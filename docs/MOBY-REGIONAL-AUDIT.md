# UYA regional moby audit — 2026-12-05

Audited all three locally available retail extracts. Scanned every level overlay ELF, explicit class asset, shared class reference, placed moby, indexed global model, scene WAD and PSS movie. These are static inventory results, not emulator verification or proof about unexamined releases.

| Build | Overlays | Dispatch classes | Asset/placement/cinematic classes | Placements | Global models | Populated scene records | Cinematic loads | PSS movies |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| uya_scus_973_53 | 51 | 1202 | 1463 | 23221 | 56 | 117 | 235 | 36 |
| uya_sces_524_56 | 51 | 1202 | 1463 | 23221 | 56 | 116 | 235 | 36 |
| uya_scps_150_84 | 51 | 1201 | 1461 | 23203 | 56 | 118 | 238 | 36 |

## Added class

0x1f93, MOBY_ID_HOLOSTAR_STUDIOS_PLAYER_RATCHET_BELLHOP_MODEL_CINEMATIC_NTSC_J: Ratchet in a red bellhop-style uniform, with cap, bow tie, white trousers and Japanese eyebrow design. The name describes inspected geometry; it does not assert an official costume name. Found in Japanese Holostar Studios Clank scene.wad scenes 2 and 3. No standalone class asset, placed instance or recovered overlay dispatch entry was found. The NTSC-U/PAL class 0x18b0 is absent from the Japanese inventory; its established tuxedo label remains unchanged.

All recovered regional asset, placement, scene and dispatch IDs are now represented in moby.h. The identification list contains 1505 rows. Existing unknown labels remain unresolved. No existing class IDs or identifiers were changed.

## Regional differences

PAL and NTSC-U have the same discovered class sets. Japan adds 0x1f93 and lacks 0x18b0, 0x1ccb and 0x1ee0 in its asset/placement/cinematic union. Absence in an extract does not invalidate an ID in another region.

All regions have 56 global model slots. PAL model cores and textures match NTSC-U. Twelve Japanese slots differ by model core and/or texture SHA256:

- uya_scps_150_84: uya.armor.armors.0
- uya_scps_150_84: uya.armor.armors.1
- uya_scps_150_84: uya.armor.armors.14
- uya_scps_150_84: uya.armor.armors.15
- uya_scps_150_84: uya.armor.armors.16
- uya_scps_150_84: uya.armor.armors.17
- uya_scps_150_84: uya.armor.armors.2
- uya_scps_150_84: uya.armor.armors.3
- uya_scps_150_84: uya.armor.armors.4
- uya_scps_150_84: uya.armor.multiplayer_armors.15
- uya_scps_150_84: uya.armor.multiplayer_armors.20
- uya_scps_150_84: uya.armor.multiplayer_armors.9

These are slot comparisons, not new oClass values or confirmed changes to selection menus. Slot indices were not added as moby IDs.

## Cinematics and coverage files

Each region has 63 unique cinematic class IDs. Japan has 238 model loads, compared with 235 in NTSC-U/PAL. All scene blocks were decompressed; record IDs, bounds, model/VRAM offsets and table termination were checked. All regions have 36 PSS movies; their MPEG pack headers were validated. Video characters do not imply runtime moby IDs.

- [MOBY-REGIONAL.csv](MOBY-REGIONAL.csv): regional class coverage including overlay-only entries.
- [MOBY-SKINS.csv](MOBY-SKINS.csv): every global slot and model/texture hashes.
- [MOBY-REGIONAL-CINEMATICS.csv](MOBY-REGIONAL-CINEMATICS.csv): every cinematic model load and offsets.
- [CINEMATIC-REGIONAL-CATALOG.csv](CINEMATIC-REGIONAL-CATALOG.csv): populated scene records and movies.

The identification CSV's NTSC-U-specific columns keep their original scope. The new Japanese-only row leaves NTSC-U dispatch and cinematic fields empty; regional evidence is in its Evidence and Model asset fields and these companion tables. Native dispatch scans found qualifying tables in all 51 overlays per region and no missing dispatch class IDs. Global model hashes distinguish binary variants without assigning unverified character or costume names.
