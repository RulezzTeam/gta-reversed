# Function: `GivePlayerDetonator`

> **Qualified Name:** `CGarages::GivePlayerDetonator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7d1c` |
| **Signature** | `void GivePlayerDetonator(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4d7d1c` .. `0x4d7d8f` |

## Function Metadata

**Comment:**

garages.cpp:4833
DWARF DIE: 587dd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7d1c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void GivePlayerDetonator(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4833
   DWARF DIE: 587dd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::GivePlayerDetonator(void)

{
  int iVar1;
  CPlayerPed *this;
  CWeaponInfo *pCVar2;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: int32 slot@[???] */
  this = FindPlayerPed(-1);
  pCVar2 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_DETONATOR,'\x01');
  iVar1 = pCVar2->m_nWeaponSlot;
  CPed::GiveWeapon(&this->super_CPed,WEAPONTYPE_DETONATOR,1,true);
  (this->super_CPed).m_WeaponSlots[iVar1].m_eState = WEAPONSTATE_READY;
  ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon = (int8)iVar1;
  if ((this->super_CPed).m_eStoredWeapon != WEAPONTYPE_UNIDENTIFIED) {
    (this->super_CPed).m_eStoredWeapon = WEAPONTYPE_DETONATOR;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4d7d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x28, 4), (const, 0x1, 1)` | Direct function call |
| 2 | `0x4d7d48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4d7d48` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4d7d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d7d5c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100000b8, 8), (const, 0x28, 4), (const...` | Direct function call |
| 6 | `0x4d7d5c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4d7d64` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d7d64` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000030, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d7d64` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000080, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d7d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d7d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4d7d68` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d7d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d7d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 16 | `0x4d7d6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4d7d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d7d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4d7d70` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d7d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d7d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4d7d78` | **CBRANCH** | `` | `(ram, 0x4d7d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d7d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 24 | `0x4d7d7c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d7d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d7d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 32 | 97 | 65 |
| this | (register, 0x4000, 8) | ? | — | 24 | 189 | 165 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 170 | 140 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7d1c | — |
| block_1 | BlockNode | B1 | 0x4d7d7c | — |
| block_2 | BlockNode | B2 | 0x4d7d80 | — |
| stmt_0 | StmtNode | call | 0x4d7d30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4d7d44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x28, 4), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4d7d48 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7d48 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7d48 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4d7d5c | 5 |
| expr_11 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100000b8, 8), (const, 0x28, 4), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7d5c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x4d7d64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7d64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7d64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000030, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d7d64 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000080, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7d64 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4d7d68 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7d68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7d68 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x540, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4d7d6c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7d6c | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d7d6c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4d7d70 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7d70 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7d70 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7d74 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4d7d78 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d7d80, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4d7d7c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7d7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7d7c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8d0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4d7d8c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7d30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4d7d44 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x28, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x28, 4), (const, 0x1, 1) | inferred |
| 2 | 0x4d7d48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4d7d48 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4d7d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 5 | 0x4d7d5c | (ram, 0x324800, 8)((unique, 0x100000b8, 8), (const, 0x28, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100000b8, 8), (const, 0x28, 4), (con... | inferred |
| 6 | 0x4d7d5c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x4d7d64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x4d7d64 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4d7d64 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x730, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000030, 8), (const, 0x730, 8) | inferred |
| 10 | 0x4d7d64 | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000080, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000080, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4d7d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4d7d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4d7d68 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4d7d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x540, 8) | inferred |
| 15 | 0x4d7d6c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 16 | 0x4d7d6c | (unique, 0x74700, 1) = subpiece((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4d7d6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x4d7d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4d7d70 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d7d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8d0, 8) | inferred |
| 21 | 0x4d7d74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 22 | 0x4d7d78 | if ((register, 0x108, 1)) goto (ram, 0x4d7d80, 1) |  | (ram, 0x4d7d80, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4d7d7c | *((unique, 0xc000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | exact |
| 24 | 0x4d7d7c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d7d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8d0, 8) | inferred |
| 26 | 0x4d7d8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7d1c\n0x4d7d78"]
    BB1["Block 1\n0x4d7d7c\n0x4d7d7c"]
    BB2["Block 2\n0x4d7d80\n0x4d7d8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7d1c | 0x4d7d78 | 0 | 2 |
| 1 | 0x4d7d7c | 0x4d7d7c | 1 | 1 |
| 2 | 0x4d7d80 | 0x4d7d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7d1c\n0x4d7d7b"]
    BB1["Block 1\n0x4d7d7c\n0x4d7d7f"]
    BB2["Block 2\n0x4d7d80\n0x4d7d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7d1c | 0x4d7d7b | 24 |
| 1 | 0x4d7d7c | 0x4d7d7f | 1 |
| 2 | 0x4d7d80 | 0x4d7d8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GivePlayerDetonator["GivePlayerDetonator"]
    FindPlayerPed_callee["FindPlayerPed"]
    GivePlayerDetonator -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GivePlayerDetonator -->|"call"| GetWeaponInfo_callee
    GiveWeapon_callee["GiveWeapon"]
    GivePlayerDetonator -->|"call"| GiveWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d7d30` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4d7d44` | No | Yes | GetWeaponInfo |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4d7d5c` | No | Yes | GiveWeapon |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f90` | — | — | INDIRECTION | No | Yes |
| `0x8b5ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGarages::GivePlayerDetonator | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

