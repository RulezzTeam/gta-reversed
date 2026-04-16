# Function: `WeaponCheat2`

> **Qualified Name:** `CCheat::WeaponCheat2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1508` |
| **Signature** | `void WeaponCheat2(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x4c1508` .. `0x4c178b` |

## Function Metadata

**Comment:**

cheat.cpp:1557
DWARF DIE: 513791
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1508
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponCheat2(void)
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
/* cheat.cpp:1557
   DWARF DIE: 513791
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponCheat2(void)

{
  CPlayerPed *pCVar1;
  
  CStreaming::RequestModel(0x14f,2);
  CStreaming::RequestModel(0x156,2);
  CStreaming::RequestModel(0x15c,2);
  CStreaming::RequestModel(0x15e,2);
  CStreaming::RequestModel(0x174,2);
  CStreaming::RequestModel(0x164,2);
  CStreaming::RequestModel(0x166,2);
  CStreaming::RequestModel(0x169,2);
  CStreaming::RequestModel(0x16e,2);
  CStreaming::LoadAllRequestedModels(false);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_KNIFE,0,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_GRENADE,10,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_DESERT_EAGLE,0x28,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SAWNOFF_SHOTGUN,0x28,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_TEC9,0x96,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_M4,0x96,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SNIPERRIFLE,0x15,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_FLAMETHROWER,500,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_EXTINGUISHER,200,true);
  pCVar1 = FindPlayerPed(1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_KNIFE,0,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_GRENADE,10,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_DESERT_EAGLE,0x28,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SAWNOFF_SHOTGUN,0x28,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_TEC9,0x96,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_M4,0x96,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SNIPERRIFLE,0x15,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_FLAMETHROWER,500,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_EXTINGUISHER,200,true);
  }
  CStreaming::SetModelIsDeletable(0x14f);
  CStreaming::SetModelIsDeletable(0x156);
  CStreaming::SetModelIsDeletable(0x15c);
  CStreaming::SetModelIsDeletable(0x15e);
  CStreaming::SetModelIsDeletable(0x174);
  CStreaming::SetModelIsDeletable(0x164);
  CStreaming::SetModelIsDeletable(0x166);
  CStreaming::SetModelIsDeletable(0x169);
  CStreaming::SetModelIsDeletable(0x16e);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1518` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4c1524` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4)` | Direct function call |
| 2 | `0x4c1530` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4)` | Direct function call |
| 3 | `0x4c153c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4)` | Direct function call |
| 4 | `0x4c1548` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4)` | Direct function call |
| 5 | `0x4c1554` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x4c1560` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4)` | Direct function call |
| 7 | `0x4c156c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x4c1578` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4)` | Direct function call |
| 9 | `0x4c1580` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x4c1588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x4c1598` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001f9, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 12 | `0x4c1598` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c15a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c15b0` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000201, 8), (const, 0x10, 4), (const...` | Direct function call |
| 15 | `0x4c15b0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c15b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x4c15c8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000209, 8), (const, 0x18, 4), (const...` | Direct function call |
| 18 | `0x4c15c8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c15d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 20 | `0x4c15e0` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000211, 8), (const, 0x1a, 4), (const...` | Direct function call |
| 21 | `0x4c15e0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c15e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 23 | `0x4c15f8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000219, 8), (const, 0x20, 4), (const...` | Direct function call |
| 24 | `0x4c15f8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c1600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x4c1610` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000221, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 27 | `0x4c1610` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c1618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x4c1628` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000229, 8), (const, 0x22, 4), (const...` | Direct function call |
| 30 | `0x4c1628` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c1630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 32 | `0x4c1640` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000231, 8), (const, 0x25, 4), (const...` | Direct function call |
| 33 | `0x4c1640` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c1648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x4c1658` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000239, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 36 | `0x4c1658` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c1660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 38 | `0x4c1664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4c1664` | **CBRANCH** | `` | `(ram, 0x4c1740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4c166c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 41 | `0x4c167c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000241, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 42 | `0x4c167c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c1684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 44 | `0x4c1694` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000249, 8), (const, 0x10, 4), (const...` | Direct function call |
| 45 | `0x4c1694` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c169c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x4c16ac` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000251, 8), (const, 0x18, 4), (const...` | Direct function call |
| 48 | `0x4c16ac` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c16b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 50 | `0x4c16c4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000259, 8), (const, 0x1a, 4), (const...` | Direct function call |
| 51 | `0x4c16c4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c16cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x4c16dc` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000261, 8), (const, 0x20, 4), (const...` | Direct function call |
| 54 | `0x4c16dc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c16e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 56 | `0x4c16f4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000269, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 57 | `0x4c16f4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c16fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 59 | `0x4c170c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000271, 8), (const, 0x22, 4), (const...` | Direct function call |
| 60 | `0x4c170c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c1714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 62 | `0x4c1724` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000279, 8), (const, 0x25, 4), (const...` | Direct function call |
| 63 | `0x4c1724` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c172c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 65 | `0x4c173c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000281, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 66 | `0x4c173c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x4c1744` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x14f, 4)` | Direct function call |
| 68 | `0x4c174c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x156, 4)` | Direct function call |
| 69 | `0x4c1754` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15c, 4)` | Direct function call |
| 70 | `0x4c175c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15e, 4)` | Direct function call |
| 71 | `0x4c1764` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x174, 4)` | Direct function call |
| 72 | `0x4c176c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x164, 4)` | Direct function call |
| 73 | `0x4c1774` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x166, 4)` | Direct function call |
| 74 | `0x4c177c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x169, 4)` | Direct function call |
| 75 | `0x4c1788` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x16e, 4)` | Direct function call |
| 76 | `0x4c1788` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 49 | 860 | 811 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 58 | 861 | 803 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 66 | 862 | 796 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 76 | 863 | 787 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 84 | 864 | 780 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 92 | 865 | 773 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 102 | 866 | 764 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 110 | 867 | 757 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 118 | 868 | 750 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 126 | 127 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 131 | 869 | 738 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 140 | 870 | 730 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 148 | 871 | 723 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 158 | 872 | 714 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 166 | 873 | 707 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 174 | 874 | 700 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 184 | 875 | 691 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 192 | 876 | 684 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 200 | 877 | 677 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 38

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1508 | — |
| block_1 | BlockNode | B1 | 0x4c1668 | — |
| block_2 | BlockNode | B2 | 0x4c1740 | — |
| stmt_0 | StmtNode | call | 0x4c1518 | 0 |
| expr_1 | ExprNode | None (ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c1524 | 1 |
| expr_3 | ExprNode | None (ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c1530 | 2 |
| expr_5 | ExprNode | None (ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c153c | 3 |
| expr_7 | ExprNode | None (ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c1548 | 4 |
| expr_9 | ExprNode | None (ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c1554 | 5 |
| expr_11 | ExprNode | None (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c1560 | 6 |
| expr_13 | ExprNode | None (ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c156c | 7 |
| expr_15 | ExprNode | None (ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c1578 | 8 |
| expr_17 | ExprNode | None (ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c1580 | 9 |
| expr_19 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4c1588 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c1598 | 11 |
| expr_23 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001f9, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c1598 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c15a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4c15b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000201, 8), (const, 0x10, 4), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c15b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c15b8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4c15c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000209, 8), (const, 0x18, 4), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c15c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c15d0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c15e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000211, 8), (const, 0x1a, 4), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4c15e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c15e8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c15f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000219, 8), (const, 0x20, 4), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c15f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c1600 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c1610 | 26 |
| expr_53 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000221, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x4c1610 | 27 |
| expr_55 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4c1618 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c1628 | 29 |
| expr_59 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000229, 8), (const, 0x22, 4), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4c1628 | 30 |
| expr_61 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4c1630 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c1640 | 32 |
| expr_65 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000231, 8), (const, 0x25, 4), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4c1640 | 33 |
| expr_67 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c1648 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c1658 | 35 |
| expr_71 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000239, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x4c1658 | 36 |
| expr_73 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c1660 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c1664 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c1664 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c1740, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4c166c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4c167c | 41 |
| expr_83 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000241, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c167c | 42 |
| expr_85 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4c1684 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4c1694 | 44 |
| expr_89 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000249, 8), (const, 0x10, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4c1694 | 45 |
| expr_91 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4c169c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4c16ac | 47 |
| expr_95 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000251, 8), (const, 0x18, 4), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c16ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4c16b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4c16c4 | 50 |
| expr_101 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000259, 8), (const, 0x1a, 4), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4c16c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4c16cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4c16dc | 53 |
| expr_107 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000261, 8), (const, 0x20, 4), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x4c16dc | 54 |
| expr_109 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4c16e4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4c16f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000269, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x4c16f4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4c16fc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4c170c | 59 |
| expr_119 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000271, 8), (const, 0x22, 4), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x4c170c | 60 |
| expr_121 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4c1714 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4c1724 | 62 |
| expr_125 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000279, 8), (const, 0x25, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4c1724 | 63 |
| expr_127 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4c172c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4c173c | 65 |
| expr_131 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000281, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x4c173c | 66 |
| expr_133 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4c1744 | 67 |
| expr_135 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x14f, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4c174c | 68 |
| expr_137 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x156, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4c1754 | 69 |
| expr_139 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15c, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4c175c | 70 |
| expr_141 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15e, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4c1764 | 71 |
| expr_143 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x174, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4c176c | 72 |
| expr_145 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x164, 4) | — | — |
| stmt_146 | StmtNode | call | 0x4c1774 | 73 |
| expr_147 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x166, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4c177c | 74 |
| expr_149 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x169, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4c1788 | 75 |
| expr_151 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x16e, 4) | — | — |
| stmt_152 | StmtNode | return | 0x4c1788 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1518 | (ram, 0x322000, 8)((const, 0x14f, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4c1524 | (ram, 0x322000, 8)((const, 0x156, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4c1530 | (ram, 0x322000, 8)((const, 0x15c, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4) | inferred |
| 3 | 0x4c153c | (ram, 0x322000, 8)((const, 0x15e, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4) | inferred |
| 4 | 0x4c1548 | (ram, 0x322000, 8)((const, 0x174, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4) | inferred |
| 5 | 0x4c1554 | (ram, 0x322000, 8)((const, 0x164, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | inferred |
| 6 | 0x4c1560 | (ram, 0x322000, 8)((const, 0x166, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4) | inferred |
| 7 | 0x4c156c | (ram, 0x322000, 8)((const, 0x169, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4) | inferred |
| 8 | 0x4c1578 | (ram, 0x322000, 8)((const, 0x16e, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4c1580 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 10 | 0x4c1588 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x4c1598 | (ram, 0x324800, 8)((unique, 0x100001f9, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001f9, 8), (const, 0x4, 4), (cons... | inferred |
| 12 | 0x4c1598 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4c15a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c15b0 | (ram, 0x324800, 8)((unique, 0x10000201, 8), (const, 0x10, 4), (const, 0xa, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000201, 8), (const, 0x10, 4), (con... | inferred |
| 15 | 0x4c15b0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4c15b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4c15c8 | (ram, 0x324800, 8)((unique, 0x10000209, 8), (const, 0x18, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000209, 8), (const, 0x18, 4), (con... | inferred |
| 18 | 0x4c15c8 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4c15d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 20 | 0x4c15e0 | (ram, 0x324800, 8)((unique, 0x10000211, 8), (const, 0x1a, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000211, 8), (const, 0x1a, 4), (con... | inferred |
| 21 | 0x4c15e0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x4c15e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 23 | 0x4c15f8 | (ram, 0x324800, 8)((unique, 0x10000219, 8), (const, 0x20, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000219, 8), (const, 0x20, 4), (con... | inferred |
| 24 | 0x4c15f8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x4c1600 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x4c1610 | (ram, 0x324800, 8)((unique, 0x10000221, 8), (const, 0x1f, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000221, 8), (const, 0x1f, 4), (con... | inferred |
| 27 | 0x4c1610 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4c1618 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x4c1628 | (ram, 0x324800, 8)((unique, 0x10000229, 8), (const, 0x22, 4), (const, 0x15, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000229, 8), (const, 0x22, 4), (con... | inferred |
| 30 | 0x4c1628 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x4c1630 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 32 | 0x4c1640 | (ram, 0x324800, 8)((unique, 0x10000231, 8), (const, 0x25, 4), (const, 0x1f4, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000231, 8), (const, 0x25, 4), (con... | inferred |
| 33 | 0x4c1640 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4c1648 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4c1658 | (ram, 0x324800, 8)((unique, 0x10000239, 8), (const, 0x2a, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000239, 8), (const, 0x2a, 4), (con... | inferred |
| 36 | 0x4c1658 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4c1660 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 38 | 0x4c1664 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4c1664 | if ((unique, 0x31600, 1)) goto (ram, 0x4c1740, 1) |  | (ram, 0x4c1740, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4c166c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 41 | 0x4c167c | (ram, 0x324800, 8)((unique, 0x10000241, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000241, 8), (const, 0x4, 4), (cons... | inferred |
| 42 | 0x4c167c | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4c1684 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 44 | 0x4c1694 | (ram, 0x324800, 8)((unique, 0x10000249, 8), (const, 0x10, 4), (const, 0xa, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000249, 8), (const, 0x10, 4), (con... | inferred |
| 45 | 0x4c1694 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4c169c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 47 | 0x4c16ac | (ram, 0x324800, 8)((unique, 0x10000251, 8), (const, 0x18, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000251, 8), (const, 0x18, 4), (con... | inferred |
| 48 | 0x4c16ac | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4c16b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 50 | 0x4c16c4 | (ram, 0x324800, 8)((unique, 0x10000259, 8), (const, 0x1a, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000259, 8), (const, 0x1a, 4), (con... | inferred |
| 51 | 0x4c16c4 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x4c16cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 53 | 0x4c16dc | (ram, 0x324800, 8)((unique, 0x10000261, 8), (const, 0x20, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000261, 8), (const, 0x20, 4), (con... | inferred |
| 54 | 0x4c16dc | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4c16e4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 56 | 0x4c16f4 | (ram, 0x324800, 8)((unique, 0x10000269, 8), (const, 0x1f, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000269, 8), (const, 0x1f, 4), (con... | inferred |
| 57 | 0x4c16f4 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x4c16fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 59 | 0x4c170c | (ram, 0x324800, 8)((unique, 0x10000271, 8), (const, 0x22, 4), (const, 0x15, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000271, 8), (const, 0x22, 4), (con... | inferred |
| 60 | 0x4c170c | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4c1714 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 62 | 0x4c1724 | (ram, 0x324800, 8)((unique, 0x10000279, 8), (const, 0x25, 4), (const, 0x1f4, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000279, 8), (const, 0x25, 4), (con... | inferred |
| 63 | 0x4c1724 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4c172c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 65 | 0x4c173c | (ram, 0x324800, 8)((unique, 0x10000281, 8), (const, 0x2a, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000281, 8), (const, 0x2a, 4), (con... | inferred |
| 66 | 0x4c173c | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x4c1744 | (ram, 0x32bac0, 8)((const, 0x14f, 4)) |  | (ram, 0x32bac0, 8), (const, 0x14f, 4) | inferred |
| 68 | 0x4c174c | (ram, 0x32bac0, 8)((const, 0x156, 4)) |  | (ram, 0x32bac0, 8), (const, 0x156, 4) | inferred |
| 69 | 0x4c1754 | (ram, 0x32bac0, 8)((const, 0x15c, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15c, 4) | inferred |
| 70 | 0x4c175c | (ram, 0x32bac0, 8)((const, 0x15e, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15e, 4) | inferred |
| 71 | 0x4c1764 | (ram, 0x32bac0, 8)((const, 0x174, 4)) |  | (ram, 0x32bac0, 8), (const, 0x174, 4) | inferred |
| 72 | 0x4c176c | (ram, 0x32bac0, 8)((const, 0x164, 4)) |  | (ram, 0x32bac0, 8), (const, 0x164, 4) | inferred |
| 73 | 0x4c1774 | (ram, 0x32bac0, 8)((const, 0x166, 4)) |  | (ram, 0x32bac0, 8), (const, 0x166, 4) | inferred |
| 74 | 0x4c177c | (ram, 0x32bac0, 8)((const, 0x169, 4)) |  | (ram, 0x32bac0, 8), (const, 0x169, 4) | inferred |
| 75 | 0x4c1788 | (ram, 0x32bac0, 8)((const, 0x16e, 4)) |  | (ram, 0x32bac0, 8), (const, 0x16e, 4) | inferred |
| 76 | 0x4c1788 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1508\n0x4c1664"]
    BB1["Block 1\n0x4c1668\n0x4c173c"]
    BB2["Block 2\n0x4c1740\n0x4c1788"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1508 | 0x4c1664 | 0 | 2 |
| 1 | 0x4c1668 | 0x4c173c | 1 | 1 |
| 2 | 0x4c1740 | 0x4c1788 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1508\n0x4c1667"]
    BB1["Block 1\n0x4c1668\n0x4c173f"]
    BB2["Block 2\n0x4c1740\n0x4c178b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1508 | 0x4c1667 | 88 |
| 1 | 0x4c1668 | 0x4c173f | 54 |
| 2 | 0x4c1740 | 0x4c178b | 19 |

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
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaponCheat2["WeaponCheat2"]
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> WeaponCheat2
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat2 -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    WeaponCheat2 -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat2 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat2 -->|"call"| GiveWeapon_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat2 -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1518` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1524` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1530` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c153c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1548` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1554` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1560` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c156c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c1578` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c1580` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1588` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1598` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c15a0` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c15b0` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c15b8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c15c8` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c15d0` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c15e0` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c15e8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c15f8` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1600` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1610` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1618` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1628` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1630` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1640` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1648` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1658` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1660` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c166c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c167c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1684` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1694` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c169c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c16ac` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c16b4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c16c4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c16cc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c16dc` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c16e4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c16f4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c16fc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c170c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1714` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1724` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c172c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c173c` | No | Yes | GiveWeapon |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1744` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c174c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1754` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c175c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1764` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c176c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1774` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c177c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1788` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95ef80` | — | — | DATA | No | Yes |
| `0x8716a8` | — | — | INDIRECTION | No | Yes |
| `0x8b3960` | — | — | DATA | No | Yes |
| `0x4c3678` | CCheat::AddToCheatString | CCheat | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::WeaponCheat2 | CCheat | WRITE | Yes | Yes |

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

