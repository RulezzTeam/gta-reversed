# Function: `WeaponCheat1`

> **Qualified Name:** `CCheat::WeaponCheat1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1248` |
| **Signature** | `void WeaponCheat1(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x4c1248` .. `0x4c1507` |

## Function Metadata

**Comment:**

cheat.cpp:1501
DWARF DIE: 51377b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1248
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponCheat1(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1501
   DWARF DIE: 51377b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponCheat1(void)

{
  CPlayerPed *pCVar1;
  
  CStreaming::RequestModel(0x14b,2);
  CStreaming::RequestModel(0x150,2);
  CStreaming::RequestModel(0x158,2);
  CStreaming::RequestModel(0x15a,2);
  CStreaming::RequestModel(0x15d,2);
  CStreaming::RequestModel(0x160,2);
  CStreaming::RequestModel(0x163,2);
  CStreaming::RequestModel(0x165,2);
  CStreaming::RequestModel(0x167,2);
  CStreaming::RequestModel(0x16d,2);
  CStreaming::LoadAllRequestedModels(false);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_BRASSKNUCKLE,1,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_BASEBALLBAT,1,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MOLOTOV,10,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_PISTOL,100,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SHOTGUN,0x32,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MICRO_UZI,0x96,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_AK47,0x78,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_COUNTRYRIFLE,0x19,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_ROCKETLAUNCHER,200,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SPRAYCAN,200,true);
  pCVar1 = FindPlayerPed(1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_BRASSKNUCKLE,1,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_BASEBALLBAT,1,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MOLOTOV,10,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_PISTOL,100,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SHOTGUN,0x32,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MICRO_UZI,0x96,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_AK47,0x78,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_COUNTRYRIFLE,0x19,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_ROCKETLAUNCHER,200,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SPRAYCAN,200,true);
  }
  CStreaming::SetModelIsDeletable(0x14b);
  CStreaming::SetModelIsDeletable(0x160);
  CStreaming::SetModelIsDeletable(0x150);
  CStreaming::SetModelIsDeletable(0x158);
  CStreaming::SetModelIsDeletable(0x15d);
  CStreaming::SetModelIsDeletable(0x163);
  CStreaming::SetModelIsDeletable(0x165);
  CStreaming::SetModelIsDeletable(0x167);
  CStreaming::SetModelIsDeletable(0x16d);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1258` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4c1264` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4)` | Direct function call |
| 2 | `0x4c1270` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4)` | Direct function call |
| 3 | `0x4c127c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4)` | Direct function call |
| 4 | `0x4c1288` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4)` | Direct function call |
| 5 | `0x4c1294` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x4c12a0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4)` | Direct function call |
| 7 | `0x4c12ac` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x4c12b8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4)` | Direct function call |
| 9 | `0x4c12c4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c12cc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 11 | `0x4c12d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x4c12e4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000226, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x4c12e4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c12ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x4c12fc` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000022e, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 16 | `0x4c12fc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c1304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x4c1314` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000236, 8), (const, 0x12, 4), (const...` | Direct function call |
| 19 | `0x4c1314` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c131c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x4c132c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000023e, 8), (const, 0x16, 4), (const...` | Direct function call |
| 22 | `0x4c132c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c1334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x4c1344` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000246, 8), (const, 0x19, 4), (const...` | Direct function call |
| 25 | `0x4c1344` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c134c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c135c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000024e, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 28 | `0x4c135c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c1364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c1374` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000256, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 31 | `0x4c1374` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c137c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x4c138c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000025e, 8), (const, 0x21, 4), (const...` | Direct function call |
| 34 | `0x4c138c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c1394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x4c13a4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000266, 8), (const, 0x23, 4), (const...` | Direct function call |
| 37 | `0x4c13a4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c13ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x4c13bc` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000026e, 8), (const, 0x29, 4), (const...` | Direct function call |
| 40 | `0x4c13bc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x4c13c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 42 | `0x4c13c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4c13c8` | **CBRANCH** | `` | `(ram, 0x4c14bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4c13d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 45 | `0x4c13e0` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000276, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 46 | `0x4c13e0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c13e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 48 | `0x4c13f8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000027e, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 49 | `0x4c13f8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c1400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 51 | `0x4c1410` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000286, 8), (const, 0x12, 4), (const...` | Direct function call |
| 52 | `0x4c1410` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c1418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x4c1428` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000028e, 8), (const, 0x16, 4), (const...` | Direct function call |
| 55 | `0x4c1428` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c1430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x4c1440` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000296, 8), (const, 0x19, 4), (const...` | Direct function call |
| 58 | `0x4c1440` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c1448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x4c1458` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000029e, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 61 | `0x4c1458` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c1460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 63 | `0x4c1470` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100002a6, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 64 | `0x4c1470` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4c1478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 66 | `0x4c1488` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100002ae, 8), (const, 0x21, 4), (const...` | Direct function call |
| 67 | `0x4c1488` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c1490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 69 | `0x4c14a0` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100002b6, 8), (const, 0x23, 4), (const...` | Direct function call |
| 70 | `0x4c14a0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c14a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 72 | `0x4c14b8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100002be, 8), (const, 0x29, 4), (const...` | Direct function call |
| 73 | `0x4c14b8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c14c0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x14b, 4)` | Direct function call |
| 75 | `0x4c14c8` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x160, 4)` | Direct function call |
| 76 | `0x4c14d0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x150, 4)` | Direct function call |
| 77 | `0x4c14d8` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x158, 4)` | Direct function call |
| 78 | `0x4c14e0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15d, 4)` | Direct function call |
| 79 | `0x4c14e8` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x163, 4)` | Direct function call |
| 80 | `0x4c14f0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x165, 4)` | Direct function call |
| 81 | `0x4c14f8` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x167, 4)` | Direct function call |
| 82 | `0x4c1504` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x16d, 4)` | Direct function call |
| 83 | `0x4c1504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 937 | 884 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 61 | 938 | 877 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 69 | 939 | 870 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 77 | 940 | 863 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 941 | 856 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 93 | 942 | 849 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 103 | 943 | 840 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 115 | 944 | 829 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 123 | 945 | 822 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 131 | 946 | 815 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 144 | 947 | 803 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 152 | 948 | 796 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 160 | 949 | 789 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 168 | 950 | 782 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 176 | 951 | 775 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 184 | 952 | 768 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 194 | 953 | 759 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 206 | 954 | 748 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 214 | 955 | 741 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 222 | 956 | 734 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 42

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1248 | — |
| block_1 | BlockNode | B1 | 0x4c13cc | — |
| block_2 | BlockNode | B2 | 0x4c14bc | — |
| stmt_0 | StmtNode | call | 0x4c1258 | 0 |
| expr_1 | ExprNode | None (ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c1264 | 1 |
| expr_3 | ExprNode | None (ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c1270 | 2 |
| expr_5 | ExprNode | None (ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c127c | 3 |
| expr_7 | ExprNode | None (ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c1288 | 4 |
| expr_9 | ExprNode | None (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c1294 | 5 |
| expr_11 | ExprNode | None (ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c12a0 | 6 |
| expr_13 | ExprNode | None (ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c12ac | 7 |
| expr_15 | ExprNode | None (ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c12b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c12c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4c12cc | 10 |
| expr_21 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4c12d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c12e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000226, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c12e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4c12ec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4c12fc | 15 |
| expr_31 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000022e, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x4c12fc | 16 |
| expr_33 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c1304 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c1314 | 18 |
| expr_37 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000236, 8), (const, 0x12, 4), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1314 | 19 |
| expr_39 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c131c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c132c | 21 |
| expr_43 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000023e, 8), (const, 0x16, 4), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x4c132c | 22 |
| expr_45 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c1334 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c1344 | 24 |
| expr_49 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000246, 8), (const, 0x19, 4), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x4c1344 | 25 |
| expr_51 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c134c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c135c | 27 |
| expr_55 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000024e, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x4c135c | 28 |
| expr_57 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c1364 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4c1374 | 30 |
| expr_61 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000256, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c1374 | 31 |
| expr_63 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c137c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4c138c | 33 |
| expr_67 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000025e, 8), (const, 0x21, 4), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c138c | 34 |
| expr_69 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c1394 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4c13a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000266, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4c13a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4c13ac | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4c13bc | 39 |
| expr_79 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000026e, 8), (const, 0x29, 4), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4c13bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4c13c4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c13c8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4c13c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c14bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x4c13d0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4c13e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000276, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x4c13e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4c13e8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4c13f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000027e, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x4c13f8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4c1400 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c1410 | 51 |
| expr_103 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000286, 8), (const, 0x12, 4), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x4c1410 | 52 |
| expr_105 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4c1418 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4c1428 | 54 |
| expr_109 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000028e, 8), (const, 0x16, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4c1428 | 55 |
| expr_111 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4c1430 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4c1440 | 57 |
| expr_115 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000296, 8), (const, 0x19, 4), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c1440 | 58 |
| expr_117 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4c1448 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | call | 0x4c1458 | 60 |
| expr_121 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000029e, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x4c1458 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4c1460 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4c1470 | 63 |
| expr_127 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100002a6, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x4c1470 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4c1478 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4c1488 | 66 |
| expr_133 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100002ae, 8), (const, 0x21, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4c1488 | 67 |
| expr_135 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4c1490 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4c14a0 | 69 |
| expr_139 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100002b6, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x4c14a0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4c14a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4c14b8 | 72 |
| expr_145 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100002be, 8), (const, 0x29, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x4c14b8 | 73 |
| expr_147 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4c14c0 | 74 |
| expr_149 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x14b, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4c14c8 | 75 |
| expr_151 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x160, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4c14d0 | 76 |
| expr_153 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x150, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4c14d8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x158, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4c14e0 | 78 |
| expr_157 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15d, 4) | — | — |
| stmt_158 | StmtNode | call | 0x4c14e8 | 79 |
| expr_159 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x163, 4) | — | — |
| stmt_160 | StmtNode | call | 0x4c14f0 | 80 |
| expr_161 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x165, 4) | — | — |
| stmt_162 | StmtNode | call | 0x4c14f8 | 81 |
| expr_163 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x167, 4) | — | — |
| stmt_164 | StmtNode | call | 0x4c1504 | 82 |
| expr_165 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x16d, 4) | — | — |
| stmt_166 | StmtNode | return | 0x4c1504 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1258 | (ram, 0x322000, 8)((const, 0x14b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4c1264 | (ram, 0x322000, 8)((const, 0x150, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4c1270 | (ram, 0x322000, 8)((const, 0x158, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4) | inferred |
| 3 | 0x4c127c | (ram, 0x322000, 8)((const, 0x15a, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4) | inferred |
| 4 | 0x4c1288 | (ram, 0x322000, 8)((const, 0x15d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | inferred |
| 5 | 0x4c1294 | (ram, 0x322000, 8)((const, 0x160, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4) | inferred |
| 6 | 0x4c12a0 | (ram, 0x322000, 8)((const, 0x163, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4) | inferred |
| 7 | 0x4c12ac | (ram, 0x322000, 8)((const, 0x165, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4) | inferred |
| 8 | 0x4c12b8 | (ram, 0x322000, 8)((const, 0x167, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4c12c4 | (ram, 0x322000, 8)((const, 0x16d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c12cc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 11 | 0x4c12d4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x4c12e4 | (ram, 0x324800, 8)((unique, 0x10000226, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000226, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x4c12e4 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4c12ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x4c12fc | (ram, 0x324800, 8)((unique, 0x1000022e, 8), (const, 0x5, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000022e, 8), (const, 0x5, 4), (cons... | inferred |
| 16 | 0x4c12fc | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x4c1304 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 18 | 0x4c1314 | (ram, 0x324800, 8)((unique, 0x10000236, 8), (const, 0x12, 4), (const, 0xa, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000236, 8), (const, 0x12, 4), (con... | inferred |
| 19 | 0x4c1314 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4c131c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x4c132c | (ram, 0x324800, 8)((unique, 0x1000023e, 8), (const, 0x16, 4), (const, 0x64, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000023e, 8), (const, 0x16, 4), (con... | inferred |
| 22 | 0x4c132c | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4c1334 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x4c1344 | (ram, 0x324800, 8)((unique, 0x10000246, 8), (const, 0x19, 4), (const, 0x32, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000246, 8), (const, 0x19, 4), (con... | inferred |
| 25 | 0x4c1344 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4c134c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c135c | (ram, 0x324800, 8)((unique, 0x1000024e, 8), (const, 0x1c, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000024e, 8), (const, 0x1c, 4), (con... | inferred |
| 28 | 0x4c135c | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x4c1364 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c1374 | (ram, 0x324800, 8)((unique, 0x10000256, 8), (const, 0x1e, 4), (const, 0x78, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000256, 8), (const, 0x1e, 4), (con... | inferred |
| 31 | 0x4c1374 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4c137c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 33 | 0x4c138c | (ram, 0x324800, 8)((unique, 0x1000025e, 8), (const, 0x21, 4), (const, 0x19, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000025e, 8), (const, 0x21, 4), (con... | inferred |
| 34 | 0x4c138c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x4c1394 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x4c13a4 | (ram, 0x324800, 8)((unique, 0x10000266, 8), (const, 0x23, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000266, 8), (const, 0x23, 4), (con... | inferred |
| 37 | 0x4c13a4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x4c13ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x4c13bc | (ram, 0x324800, 8)((unique, 0x1000026e, 8), (const, 0x29, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000026e, 8), (const, 0x29, 4), (con... | inferred |
| 40 | 0x4c13bc | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x4c13c4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 42 | 0x4c13c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4c13c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c14bc, 1) |  | (ram, 0x4c14bc, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x4c13d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 45 | 0x4c13e0 | (ram, 0x324800, 8)((unique, 0x10000276, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000276, 8), (const, 0x1, 4), (cons... | inferred |
| 46 | 0x4c13e0 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x4c13e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 48 | 0x4c13f8 | (ram, 0x324800, 8)((unique, 0x1000027e, 8), (const, 0x5, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000027e, 8), (const, 0x5, 4), (cons... | inferred |
| 49 | 0x4c13f8 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4c1400 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 51 | 0x4c1410 | (ram, 0x324800, 8)((unique, 0x10000286, 8), (const, 0x12, 4), (const, 0xa, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000286, 8), (const, 0x12, 4), (con... | inferred |
| 52 | 0x4c1410 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x4c1418 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 54 | 0x4c1428 | (ram, 0x324800, 8)((unique, 0x1000028e, 8), (const, 0x16, 4), (const, 0x64, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000028e, 8), (const, 0x16, 4), (con... | inferred |
| 55 | 0x4c1428 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4c1430 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 57 | 0x4c1440 | (ram, 0x324800, 8)((unique, 0x10000296, 8), (const, 0x19, 4), (const, 0x32, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000296, 8), (const, 0x19, 4), (con... | inferred |
| 58 | 0x4c1440 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x4c1448 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 60 | 0x4c1458 | (ram, 0x324800, 8)((unique, 0x1000029e, 8), (const, 0x1c, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000029e, 8), (const, 0x1c, 4), (con... | inferred |
| 61 | 0x4c1458 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4c1460 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 63 | 0x4c1470 | (ram, 0x324800, 8)((unique, 0x100002a6, 8), (const, 0x1e, 4), (const, 0x78, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100002a6, 8), (const, 0x1e, 4), (con... | inferred |
| 64 | 0x4c1470 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x4c1478 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 66 | 0x4c1488 | (ram, 0x324800, 8)((unique, 0x100002ae, 8), (const, 0x21, 4), (const, 0x19, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100002ae, 8), (const, 0x21, 4), (con... | inferred |
| 67 | 0x4c1488 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4c1490 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 69 | 0x4c14a0 | (ram, 0x324800, 8)((unique, 0x100002b6, 8), (const, 0x23, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100002b6, 8), (const, 0x23, 4), (con... | inferred |
| 70 | 0x4c14a0 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x4c14a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 72 | 0x4c14b8 | (ram, 0x324800, 8)((unique, 0x100002be, 8), (const, 0x29, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100002be, 8), (const, 0x29, 4), (con... | inferred |
| 73 | 0x4c14b8 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4c14c0 | (ram, 0x32bac0, 8)((const, 0x14b, 4)) |  | (ram, 0x32bac0, 8), (const, 0x14b, 4) | inferred |
| 75 | 0x4c14c8 | (ram, 0x32bac0, 8)((const, 0x160, 4)) |  | (ram, 0x32bac0, 8), (const, 0x160, 4) | inferred |
| 76 | 0x4c14d0 | (ram, 0x32bac0, 8)((const, 0x150, 4)) |  | (ram, 0x32bac0, 8), (const, 0x150, 4) | inferred |
| 77 | 0x4c14d8 | (ram, 0x32bac0, 8)((const, 0x158, 4)) |  | (ram, 0x32bac0, 8), (const, 0x158, 4) | inferred |
| 78 | 0x4c14e0 | (ram, 0x32bac0, 8)((const, 0x15d, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15d, 4) | inferred |
| 79 | 0x4c14e8 | (ram, 0x32bac0, 8)((const, 0x163, 4)) |  | (ram, 0x32bac0, 8), (const, 0x163, 4) | inferred |
| 80 | 0x4c14f0 | (ram, 0x32bac0, 8)((const, 0x165, 4)) |  | (ram, 0x32bac0, 8), (const, 0x165, 4) | inferred |
| 81 | 0x4c14f8 | (ram, 0x32bac0, 8)((const, 0x167, 4)) |  | (ram, 0x32bac0, 8), (const, 0x167, 4) | inferred |
| 82 | 0x4c1504 | (ram, 0x32bac0, 8)((const, 0x16d, 4)) |  | (ram, 0x32bac0, 8), (const, 0x16d, 4) | inferred |
| 83 | 0x4c1504 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1248\n0x4c13c8"]
    BB1["Block 1\n0x4c13cc\n0x4c14b8"]
    BB2["Block 2\n0x4c14bc\n0x4c1504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1248 | 0x4c13c8 | 0 | 2 |
| 1 | 0x4c13cc | 0x4c14b8 | 1 | 1 |
| 2 | 0x4c14bc | 0x4c1504 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1248\n0x4c13cb"]
    BB1["Block 1\n0x4c13cc\n0x4c14bb"]
    BB2["Block 2\n0x4c14bc\n0x4c1507"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1248 | 0x4c13cb | 97 |
| 1 | 0x4c13cc | 0x4c14bb | 60 |
| 2 | 0x4c14bc | 0x4c1507 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaponCheat1["WeaponCheat1"]
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> WeaponCheat1
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat1 -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    WeaponCheat1 -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat1 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat1 -->|"call"| GiveWeapon_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat1 -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCheats` | `CCheat` | `0x4c4728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1258` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1264` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1270` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c127c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1288` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1294` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c12a0` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c12ac` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c12b8` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c12c4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c12cc` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c12d4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c12e4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c12ec` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c12fc` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1304` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1314` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c131c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c132c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1334` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1344` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c134c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c135c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1364` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1374` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c137c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c138c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1394` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c13a4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c13ac` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c13bc` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c13c4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c13d0` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c13e0` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c13e8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c13f8` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1400` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1410` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1418` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1428` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1430` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1440` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1448` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1458` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1460` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1470` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1478` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1488` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1490` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c14a0` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c14a8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c14b8` | No | Yes | GiveWeapon |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14c0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14c8` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14d0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14d8` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14e0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14e8` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14f0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c14f8` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1504` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95ef78` | — | — | DATA | No | Yes |
| `0x8716a0` | — | — | INDIRECTION | No | Yes |
| `0x8b3940` | — | — | DATA | No | Yes |
| `0x4c47e0` | CCheat::ProcessCheats | CCheat | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::WeaponCheat1 | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

