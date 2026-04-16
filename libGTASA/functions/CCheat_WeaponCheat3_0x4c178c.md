# Function: `WeaponCheat3`

> **Qualified Name:** `CCheat::WeaponCheat3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c178c` |
| **Signature** | `void WeaponCheat3(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x4c178c` .. `0x4c199b` |

## Function Metadata

**Comment:**

cheat.cpp:1609
DWARF DIE: 5137a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c178c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponCheat3(void)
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
/* cheat.cpp:1609
   DWARF DIE: 5137a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponCheat3(void)

{
  CPlayerPed *pCVar1;
  
  CStreaming::RequestModel(0x155,2);
  CStreaming::RequestModel(0x15b,2);
  CStreaming::RequestModel(0x15f,2);
  CStreaming::RequestModel(0x161,2);
  CStreaming::RequestModel(0x164,2);
  CStreaming::RequestModel(0x168,2);
  CStreaming::RequestModel(0x16b,2);
  CStreaming::RequestModel(0x16c,2);
  CStreaming::LoadAllRequestedModels(false);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_CHAINSAW,0,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_REMOTE_SATCHEL_CHARGE,5,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_PISTOL_SILENCED,0x28,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SPAS12_SHOTGUN,0x1e,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MP5,100,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_M4,0x96,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_ROCKETLAUNCHER_HS,200,true);
  pCVar1 = FindPlayerPed(1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_CHAINSAW,0,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_REMOTE_SATCHEL_CHARGE,5,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_PISTOL_SILENCED,0x28,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_SPAS12_SHOTGUN,0x1e,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MP5,100,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_M4,0x96,true);
    pCVar1 = FindPlayerPed(1);
    CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_ROCKETLAUNCHER_HS,200,true);
  }
  CStreaming::SetModelIsDeletable(0x155);
  CStreaming::SetModelIsDeletable(0x15b);
  CStreaming::SetModelIsDeletable(0x15f);
  CStreaming::SetModelIsDeletable(0x161);
  CStreaming::SetModelIsDeletable(0x164);
  CStreaming::SetModelIsDeletable(0x168);
  CStreaming::SetModelIsDeletable(0x16b);
  CStreaming::SetModelIsDeletable(0x16c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c179c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4c17a8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4)` | Direct function call |
| 2 | `0x4c17b4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4)` | Direct function call |
| 3 | `0x4c17c0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4)` | Direct function call |
| 4 | `0x4c17cc` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4)` | Direct function call |
| 5 | `0x4c17d8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x4c17e4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4)` | Direct function call |
| 7 | `0x4c17f0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x4c17f8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 9 | `0x4c1800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x4c1810` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000019f, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 11 | `0x4c1810` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c1818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x4c1828` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001a7, 8), (const, 0x27, 4), (const...` | Direct function call |
| 14 | `0x4c1828` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c1830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 16 | `0x4c1840` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001af, 8), (const, 0x17, 4), (const...` | Direct function call |
| 17 | `0x4c1840` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c1848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c1858` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001b7, 8), (const, 0x1b, 4), (const...` | Direct function call |
| 20 | `0x4c1858` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c1860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c1870` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001bf, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 23 | `0x4c1870` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c1878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x4c1888` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001c7, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 26 | `0x4c1888` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c1890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x4c18a0` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001cf, 8), (const, 0x24, 4), (const...` | Direct function call |
| 29 | `0x4c18a0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c18a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 31 | `0x4c18ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4c18ac` | **CBRANCH** | `` | `(ram, 0x4c1958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4c18b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x4c18c4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001d7, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 35 | `0x4c18c4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c18cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x4c18dc` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001df, 8), (const, 0x27, 4), (const...` | Direct function call |
| 38 | `0x4c18dc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c18e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 40 | `0x4c18f4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001e7, 8), (const, 0x17, 4), (const...` | Direct function call |
| 41 | `0x4c18f4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c18fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 43 | `0x4c190c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001ef, 8), (const, 0x1b, 4), (const...` | Direct function call |
| 44 | `0x4c190c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c1914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x4c1924` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001f7, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 47 | `0x4c1924` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c192c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 49 | `0x4c193c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100001ff, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 50 | `0x4c193c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c1944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 52 | `0x4c1954` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000207, 8), (const, 0x24, 4), (const...` | Direct function call |
| 53 | `0x4c1954` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c195c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x155, 4)` | Direct function call |
| 55 | `0x4c1964` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15b, 4)` | Direct function call |
| 56 | `0x4c196c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15f, 4)` | Direct function call |
| 57 | `0x4c1974` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x161, 4)` | Direct function call |
| 58 | `0x4c197c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x164, 4)` | Direct function call |
| 59 | `0x4c1984` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x168, 4)` | Direct function call |
| 60 | `0x4c198c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x16b, 4)` | Direct function call |
| 61 | `0x4c1998` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x16c, 4)` | Direct function call |
| 62 | `0x4c1998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 710 | 665 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 54 | 711 | 657 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 62 | 712 | 650 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 70 | 713 | 643 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 80 | 714 | 634 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 88 | 715 | 627 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 98 | 716 | 618 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 111 | 717 | 606 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 120 | 718 | 598 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 128 | 719 | 591 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 136 | 720 | 584 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 146 | 721 | 575 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 154 | 722 | 568 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 164 | 723 | 559 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 30

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c178c | — |
| block_1 | BlockNode | B1 | 0x4c18b0 | — |
| block_2 | BlockNode | B2 | 0x4c1958 | — |
| stmt_0 | StmtNode | call | 0x4c179c | 0 |
| expr_1 | ExprNode | None (ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c17a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c17b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c17c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c17cc | 4 |
| expr_9 | ExprNode | None (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c17d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c17e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c17f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c17f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4c1800 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4c1810 | 10 |
| expr_21 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000019f, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4c1810 | 11 |
| expr_23 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c1818 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c1828 | 13 |
| expr_27 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001a7, 8), (const, 0x27, 4), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4c1828 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4c1830 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c1840 | 16 |
| expr_33 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001af, 8), (const, 0x17, 4), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4c1840 | 17 |
| expr_35 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c1848 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c1858 | 19 |
| expr_39 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001b7, 8), (const, 0x1b, 4), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4c1858 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c1860 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c1870 | 22 |
| expr_45 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001bf, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4c1870 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c1878 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c1888 | 25 |
| expr_51 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001c7, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4c1888 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c1890 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4c18a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001cf, 8), (const, 0x24, 4), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4c18a0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4c18a8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c18ac | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4c18ac | 32 |
| expr_65 | ExprNode | None (ram, 0x4c1958, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c18b4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c18c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001d7, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x4c18c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4c18cc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c18dc | 37 |
| expr_75 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001df, 8), (const, 0x27, 4), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c18dc | 38 |
| expr_77 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4c18e4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4c18f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001e7, 8), (const, 0x17, 4), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c18f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4c18fc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4c190c | 43 |
| expr_87 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001ef, 8), (const, 0x1b, 4), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c190c | 44 |
| expr_89 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4c1914 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4c1924 | 46 |
| expr_93 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001f7, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4c1924 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4c192c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4c193c | 49 |
| expr_99 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100001ff, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4c193c | 50 |
| expr_101 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c1944 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4c1954 | 52 |
| expr_105 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000207, 8), (const, 0x24, 4), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4c1954 | 53 |
| expr_107 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4c195c | 54 |
| expr_109 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x155, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4c1964 | 55 |
| expr_111 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15b, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4c196c | 56 |
| expr_113 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15f, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4c1974 | 57 |
| expr_115 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x161, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4c197c | 58 |
| expr_117 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x164, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4c1984 | 59 |
| expr_119 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x168, 4) | — | — |
| stmt_120 | StmtNode | call | 0x4c198c | 60 |
| expr_121 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x16b, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4c1998 | 61 |
| expr_123 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x16c, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4c1998 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c179c | (ram, 0x322000, 8)((const, 0x155, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4c17a8 | (ram, 0x322000, 8)((const, 0x15b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4c17b4 | (ram, 0x322000, 8)((const, 0x15f, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4) | inferred |
| 3 | 0x4c17c0 | (ram, 0x322000, 8)((const, 0x161, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4) | inferred |
| 4 | 0x4c17cc | (ram, 0x322000, 8)((const, 0x164, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | inferred |
| 5 | 0x4c17d8 | (ram, 0x322000, 8)((const, 0x168, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4) | inferred |
| 6 | 0x4c17e4 | (ram, 0x322000, 8)((const, 0x16b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4) | inferred |
| 7 | 0x4c17f0 | (ram, 0x322000, 8)((const, 0x16c, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4) | inferred |
| 8 | 0x4c17f8 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 9 | 0x4c1800 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x4c1810 | (ram, 0x324800, 8)((unique, 0x1000019f, 8), (const, 0x9, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000019f, 8), (const, 0x9, 4), (cons... | inferred |
| 11 | 0x4c1810 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4c1818 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x4c1828 | (ram, 0x324800, 8)((unique, 0x100001a7, 8), (const, 0x27, 4), (const, 0x5, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001a7, 8), (const, 0x27, 4), (con... | inferred |
| 14 | 0x4c1828 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x4c1830 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 16 | 0x4c1840 | (ram, 0x324800, 8)((unique, 0x100001af, 8), (const, 0x17, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001af, 8), (const, 0x17, 4), (con... | inferred |
| 17 | 0x4c1840 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4c1848 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c1858 | (ram, 0x324800, 8)((unique, 0x100001b7, 8), (const, 0x1b, 4), (const, 0x1e, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001b7, 8), (const, 0x1b, 4), (con... | inferred |
| 20 | 0x4c1858 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x4c1860 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c1870 | (ram, 0x324800, 8)((unique, 0x100001bf, 8), (const, 0x1d, 4), (const, 0x64, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001bf, 8), (const, 0x1d, 4), (con... | inferred |
| 23 | 0x4c1870 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4c1878 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4c1888 | (ram, 0x324800, 8)((unique, 0x100001c7, 8), (const, 0x1f, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001c7, 8), (const, 0x1f, 4), (con... | inferred |
| 26 | 0x4c1888 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x4c1890 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x4c18a0 | (ram, 0x324800, 8)((unique, 0x100001cf, 8), (const, 0x24, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001cf, 8), (const, 0x24, 4), (con... | inferred |
| 29 | 0x4c18a0 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4c18a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 31 | 0x4c18ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4c18ac | if ((unique, 0x31600, 1)) goto (ram, 0x4c1958, 1) |  | (ram, 0x4c1958, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4c18b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 34 | 0x4c18c4 | (ram, 0x324800, 8)((unique, 0x100001d7, 8), (const, 0x9, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001d7, 8), (const, 0x9, 4), (cons... | inferred |
| 35 | 0x4c18c4 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x4c18cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 37 | 0x4c18dc | (ram, 0x324800, 8)((unique, 0x100001df, 8), (const, 0x27, 4), (const, 0x5, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001df, 8), (const, 0x27, 4), (con... | inferred |
| 38 | 0x4c18dc | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x4c18e4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 40 | 0x4c18f4 | (ram, 0x324800, 8)((unique, 0x100001e7, 8), (const, 0x17, 4), (const, 0x28, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001e7, 8), (const, 0x17, 4), (con... | inferred |
| 41 | 0x4c18f4 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4c18fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 43 | 0x4c190c | (ram, 0x324800, 8)((unique, 0x100001ef, 8), (const, 0x1b, 4), (const, 0x1e, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001ef, 8), (const, 0x1b, 4), (con... | inferred |
| 44 | 0x4c190c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x4c1914 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 46 | 0x4c1924 | (ram, 0x324800, 8)((unique, 0x100001f7, 8), (const, 0x1d, 4), (const, 0x64, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001f7, 8), (const, 0x1d, 4), (con... | inferred |
| 47 | 0x4c1924 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4c192c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 49 | 0x4c193c | (ram, 0x324800, 8)((unique, 0x100001ff, 8), (const, 0x1f, 4), (const, 0x96, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100001ff, 8), (const, 0x1f, 4), (con... | inferred |
| 50 | 0x4c193c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x4c1944 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 52 | 0x4c1954 | (ram, 0x324800, 8)((unique, 0x10000207, 8), (const, 0x24, 4), (const, 0xc8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000207, 8), (const, 0x24, 4), (con... | inferred |
| 53 | 0x4c1954 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4c195c | (ram, 0x32bac0, 8)((const, 0x155, 4)) |  | (ram, 0x32bac0, 8), (const, 0x155, 4) | inferred |
| 55 | 0x4c1964 | (ram, 0x32bac0, 8)((const, 0x15b, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15b, 4) | inferred |
| 56 | 0x4c196c | (ram, 0x32bac0, 8)((const, 0x15f, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15f, 4) | inferred |
| 57 | 0x4c1974 | (ram, 0x32bac0, 8)((const, 0x161, 4)) |  | (ram, 0x32bac0, 8), (const, 0x161, 4) | inferred |
| 58 | 0x4c197c | (ram, 0x32bac0, 8)((const, 0x164, 4)) |  | (ram, 0x32bac0, 8), (const, 0x164, 4) | inferred |
| 59 | 0x4c1984 | (ram, 0x32bac0, 8)((const, 0x168, 4)) |  | (ram, 0x32bac0, 8), (const, 0x168, 4) | inferred |
| 60 | 0x4c198c | (ram, 0x32bac0, 8)((const, 0x16b, 4)) |  | (ram, 0x32bac0, 8), (const, 0x16b, 4) | inferred |
| 61 | 0x4c1998 | (ram, 0x32bac0, 8)((const, 0x16c, 4)) |  | (ram, 0x32bac0, 8), (const, 0x16c, 4) | inferred |
| 62 | 0x4c1998 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c178c\n0x4c18ac"]
    BB1["Block 1\n0x4c18b0\n0x4c1954"]
    BB2["Block 2\n0x4c1958\n0x4c1998"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c178c | 0x4c18ac | 0 | 2 |
| 1 | 0x4c18b0 | 0x4c1954 | 1 | 1 |
| 2 | 0x4c1958 | 0x4c1998 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c178c\n0x4c18af"]
    BB1["Block 1\n0x4c18b0\n0x4c1957"]
    BB2["Block 2\n0x4c1958\n0x4c199b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c178c | 0x4c18af | 73 |
| 1 | 0x4c18b0 | 0x4c1957 | 42 |
| 2 | 0x4c1958 | 0x4c199b | 17 |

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
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaponCheat3["WeaponCheat3"]
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat3 -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    WeaponCheat3 -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat3 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat3 -->|"call"| GiveWeapon_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    WeaponCheat3 -->|"call"| SetModelIsDeletable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c179c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17a8` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17b4` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17c0` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17cc` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17d8` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17e4` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c17f0` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c17f8` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1800` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1810` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1818` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1828` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1830` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1840` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1848` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1858` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1860` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1870` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1878` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1888` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1890` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c18a0` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c18a8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c18b4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c18c4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c18cc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c18dc` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c18e4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c18f4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c18fc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c190c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1914` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1924` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c192c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c193c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1944` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1954` | No | Yes | GiveWeapon |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c195c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1964` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c196c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1974` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c197c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1984` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c198c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c1998` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95ef88` | — | — | DATA | No | Yes |
| `0x8716b0` | — | — | INDIRECTION | No | Yes |
| `0x8b3980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::WeaponCheat3 | CCheat | WRITE | Yes | Yes |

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

