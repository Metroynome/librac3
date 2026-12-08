#include "level.h"
#include "interop.h"

#if defined(RAC3_PAL) || defined(UYA_PAL)
#define LEVEL_CURRENT (0x001d545c)
#define LEVEL_BOOT_SWITCH (0x003931d0)
#define LEVEL_BOOT_NEW_GAME (0x0039c6e0)
#elif defined(RAC3_NTSCJ) || defined(UYA_NTSCJ)
#define LEVEL_CURRENT (0x001de75c)
#define LEVEL_BOOT_SWITCH (0x0039d358)
#define LEVEL_BOOT_NEW_GAME (0x003a6830)
#else
#define LEVEL_CURRENT (0x001d545c)
#define LEVEL_BOOT_SWITCH (0x00393110)
#define LEVEL_BOOT_NEW_GAME (0x0039c5c8)
#endif

static const VariableAddress_t switchLevel = {
#if defined(RAC3_PAL) || defined(UYA_PAL)
	.Veldin = 0x0041a3f0,
	.Florana = 0x003f3048,
	.Starship1 = 0x004078a0,
	.Marcadia = 0x0042b178,
	.Daxx = 0x004141d8,
	.Starship2 = 0x003feeb0,
	.AnniNation = 0x0041ac90,
	.Aquatos = 0x003fdc10,
	.Tyhrranosis = 0x00433840,
	.Zeldrin = 0x003fdac0,
	.ObaniMoons = 0x003f3d38,
	.Rilgar = 0x0041be88,
	.Holostar1 = 0x003fbac0,
	.Koros = 0x00404fb0,
	.Kerwan = 0x0042a090,
	.CrashSite = 0x003f5bd0,
	.Aridia = 0x0042d8c8,
	.Thran = 0x0040f848,
	.FinalBoss = 0x00438d70,
	.ObaniDraco = 0x003f2fc0,
	.Mylon = 0x0041fb90,
	.HolostarClank = 0x003fd228,
	.Museum = 0x004026b8,
	.KerwanRanger = 0x004244c0,
	.AquatosBase = 0x003f3a68,
	.AquatosSewers = 0x003e6608,
	.Ranger2 = 0x00426dc8,
	.VidComic0 = 0x003edea8,
	.VidComic1 = 0x003f2268,
	.VidComic4 = 0x003faae8,
	.VidComic2 = 0x003f2ea0,
	.VidComic3 = 0x003f4610,
	.VidComic5 = 0x003f3610,
	.VidComic6 = 0x003f9028,
#elif defined(RAC3_NTSCJ) || defined(UYA_NTSCJ)
	.Veldin = 0x00422198,
	.Florana = 0x003fa9c0,
	.Starship1 = 0x0040f418,
	.Marcadia = 0x00432ab0,
	.Daxx = 0x0041b990,
	.Starship2 = 0x00406de8,
	.AnniNation = 0x00422a68,
	.Aquatos = 0x004055e8,
	.Tyhrranosis = 0x0043aff8,
	.Zeldrin = 0x004053f8,
	.ObaniMoons = 0x003fb9b0,
	.Rilgar = 0x00423a20,
	.Holostar1 = 0x004036b8,
	.Koros = 0x0040cd68,
	.Kerwan = 0x00431b88,
	.CrashSite = 0x003fdb88,
	.Aridia = 0x00435120,
	.Thran = 0x00417090,
	.FinalBoss = 0x004405a8,
	.ObaniDraco = 0x003faef8,
	.Mylon = 0x00427848,
	.HolostarClank = 0x004050f0,
	.Museum = 0x0040a3f0,
	.KerwanRanger = 0x0042bcf8,
	.AquatosBase = 0x003fbb40,
	.AquatosSewers = 0x003edf20,
	.Ranger2 = 0x0042e820,
	.VidComic0 = 0x003f5c40,
	.VidComic1 = 0x003fa240,
	.VidComic4 = 0x00402a00,
	.VidComic2 = 0x003faeb8,
	.VidComic3 = 0x003fc5a8,
	.VidComic5 = 0x003fb568,
	.VidComic6 = 0x00400f40,
#else
	.Veldin = 0x00417da0,
	.Florana = 0x003f0508,
	.Starship1 = 0x00405020,
	.Marcadia = 0x004286b8,
	.Daxx = 0x004114d8,
	.Starship2 = 0x003fc970,
	.AnniNation = 0x004186b0,
	.Aquatos = 0x003fb0b0,
	.Tyhrranosis = 0x00430fc0,
	.Zeldrin = 0x003fae40,
	.ObaniMoons = 0x003f14b8,
	.Rilgar = 0x00419628,
	.Holostar1 = 0x003f9100,
	.Koros = 0x00402830,
	.Kerwan = 0x004277d0,
	.CrashSite = 0x003f3690,
	.Aridia = 0x0042aca8,
	.Thran = 0x0040cad8,
	.FinalBoss = 0x00436170,
	.ObaniDraco = 0x003f0a00,
	.Mylon = 0x0041d390,
	.HolostarClank = 0x003fac78,
	.Museum = 0x003ffef8,
	.KerwanRanger = 0x00421900,
	.AquatosBase = 0x003f1608,
	.AquatosSewers = 0x003e3a28,
	.Ranger2 = 0x004243a8,
	.VidComic0 = 0x003eb808,
	.VidComic1 = 0x003efe08,
	.VidComic4 = 0x003f85c8,
	.VidComic2 = 0x003f0a80,
	.VidComic3 = 0x003f20b0,
	.VidComic5 = 0x003f1130,
	.VidComic6 = 0x003f6b08,
#endif
};

/*
 * NAME : levelGetCurrent
 * DESCRIPTION : Read the campaign level ID.
 * NOTES :
 * ARGS :
 * RETURN : Level ID, or -1 at boot.
 * AUTHOR : Troy "Metroynome" Pruitt
 */
int levelGetCurrent(void)
{
	return *(volatile int*)LEVEL_CURRENT;
}

/*
 * NAME : levelGetSwitchAddress
 * DESCRIPTION : Resolve the native deferred level-change routine.
 * NOTES : Call only while the campaign overlay is ready.
 * ARGS :
 * RETURN : Verified entry point, or zero.
 * AUTHOR : Troy "Metroynome" Pruitt
 */
u32 levelGetSwitchAddress(void)
{
	u32 address = levelGetCurrent() == -1 ? LEVEL_BOOT_SWITCH : GetAddress(&switchLevel);
	const volatile u32* code = (const volatile u32*)address;
	if (!address || code[0] != 0x27bdffe0 || code[1] != 0xffb00010 ||
	    code[2] != 0xafa40000 || code[3] != 0x00a0802d || code[4] != 0xffbf0018)
		return 0;
	return address;
}

/*
 * NAME : levelSwitch
 * DESCRIPTION : Queue normal campaign travel without requesting a save.
 * NOTES : Retail may select a story-dependent sublevel.
 * ARGS : level: campaign disc level ID.
 * RETURN : Nonzero when queued.
 * AUTHOR : Troy "Metroynome" Pruitt
 */
int levelSwitch(int level)
{
	u32 address = levelGetSwitchAddress();
	if (!address || level < 1 || level > 36 || level == 15 || level == 25)
		return 0;
	((void (*)(int, int))address)(level, 0);
	return 1;
}

/*
 * NAME : levelStartNewGame
 * DESCRIPTION : Initialize a fresh campaign before boot-menu travel.
 * NOTES : Uses retail's embedded initial save, not a memory-card save.
 * ARGS : level: campaign disc level ID.
 * RETURN : Nonzero when queued.
 * AUTHOR : Troy "Metroynome" Pruitt
 */
int levelStartNewGame(int level)
{
	if (levelGetCurrent() != -1 || !levelGetSwitchAddress() ||
	    *(volatile u32*)LEVEL_BOOT_NEW_GAME != 0x27bdff10 ||
	    level < 1 || level > 36 || level == 15 || level == 25)
		return 0;
	((void (*)(void))LEVEL_BOOT_NEW_GAME)();
	/* The initializer changes the level ID before an overlay is loaded.
	 * Keep using the captured boot entry point, not the new ID's table slot. */
	((void (*)(int, int))LEVEL_BOOT_SWITCH)(level, 0);
	return 1;
}

