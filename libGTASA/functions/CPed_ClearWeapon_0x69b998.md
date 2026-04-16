# Function: `ClearWeapon`

> **Qualified Name:** `CPed::ClearWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b998` |
| **Signature** | `void ClearWeapon(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x69b998` .. `0x69ba37` |

## Function Metadata

**Comment:**

Ped.cpp:6660
DWARF DIE: d5695f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearWeapon(CPed * this, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b998
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearWeapon(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * CALLEE: Shutdown @ 0x31e2b0 | CWeapon
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6660
   DWARF DIE: d5695f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearWeapon(CPed * this, eWeaponType weaponType) */

void __thiscall CPed::ClearWeapon(CPed *this,eWeaponType weaponType)

{
  int iVar1;
  CWeaponInfo *pCVar2;
  
                    /* Unresolved local var: int32 slot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
  iVar1 = pCVar2->m_nWeaponSlot;
  if ((iVar1 != -1) && (this->m_WeaponSlots[iVar1].m_eWeaponType == weaponType)) {
    if (iVar1 == this->m_nCurrentWeapon) {
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
      pCVar2 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_UNARMED,'\x01');
      SetCurrentWeapon(this,pCVar2->m_nWeaponSlot);
    }
    CWeapon::Shutdown(this->m_WeaponSlots + iVar1);
    if ((weaponType | WEAPONTYPE_BRASSKNUCKLE) == WEAPONTYPE_INFRARED) {
      RemoveGogglesModel(this);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b9bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b9bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x69b9bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x69b9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x69b9c4` | **CBRANCH** | `` | `(ram, 0x69ba28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69b9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 8 | `0x69b9cc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69b9cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x69b9cc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69b9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 12 | `0x69b9d4` | **CBRANCH** | `` | `(ram, 0x69ba28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69b9d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x69b9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69b9dc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b9dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x69b9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 18 | `0x69b9e0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x69b9e4` | **CBRANCH** | `` | `(ram, 0x69ba00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69b9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1)` | Direct function call |
| 21 | `0x69b9f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x69b9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69b9fc` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 24 | `0x69ba04` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x69ba08` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 26 | `0x69ba0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 27 | `0x69ba10` | **CBRANCH** | `` | `(ram, 0x69ba28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69ba24` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x69ba24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x69ba34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 95 | 362 | 267 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 29 | 356 | 327 |
| weaponType | (register, 0x4008, 4) | ? | — | 27 | 99 | 72 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 350 | 323 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 364 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b998 | — |
| block_1 | BlockNode | B1 | 0x69b9c8 | — |
| block_2 | BlockNode | B2 | 0x69b9d8 | — |
| block_3 | BlockNode | B3 | 0x69b9e8 | — |
| block_4 | BlockNode | B4 | 0x69ba00 | — |
| block_5 | BlockNode | B5 | 0x69ba28 | — |
| block_6 | BlockNode | B6 | 0x69ba14 | — |
| stmt_0 | StmtNode | call | 0x69b9b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b9bc | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b9bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b9bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b9bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b9c0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69b9c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x69ba28, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x69b9cc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b9cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b9cc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x69b9cc | 10 |
| expr_21 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b9d0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x69b9d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x69ba28, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x69b9d8 | 13 |
| expr_27 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b9d8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b9dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b9dc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x69b9e0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b9e0 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x69b9e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x69ba00, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x69b9f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x69b9f4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b9f4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | call | 0x69b9fc | 23 |
| expr_47 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | call | 0x69ba04 | 24 |
| expr_49 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69ba08 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69ba0c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x69ba10 | 27 |
| expr_55 | ExprNode | None (ram, 0x69ba28, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x69ba24 | 28 |
| expr_57 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x69ba24 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x69ba34 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b9b8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b9bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x69b9bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x69b9bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x69b9c0 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x69b9c4 | if ((register, 0x108, 1)) goto (ram, 0x69ba28, 1) |  | (ram, 0x69ba28, 1), (register, 0x108, 1) | inferred |
| 7 | 0x69b9cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 8 | 0x69b9cc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 9 | 0x69b9cc | (unique, 0xc000, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x69b9cc | (unique, 0x100000b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69b9d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x69b9d4 | if ((register, 0x108, 1)) goto (ram, 0x69ba28, 1) |  | (ram, 0x69ba28, 1), (register, 0x108, 1) | inferred |
| 13 | 0x69b9d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x69b9d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 15 | 0x69b9dc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 16 | 0x69b9dc | (unique, 0x23700, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x69b9e0 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (register, 0x4050, 4) | inferred |
| 18 | 0x69b9e0 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x69b9e4 | if ((register, 0x108, 1)) goto (ram, 0x69ba00, 1) |  | (ram, 0x69ba00, 1), (register, 0x108, 1) | inferred |
| 20 | 0x69b9f0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x0, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | inferred |
| 21 | 0x69b9f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x69b9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x69b9fc | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 24 | 0x69ba04 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x69ba08 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 26 | 0x69ba0c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2d, 4) | inferred |
| 27 | 0x69ba10 | if ((register, 0x108, 1)) goto (ram, 0x69ba28, 1) |  | (ram, 0x69ba28, 1), (register, 0x108, 1) | inferred |
| 28 | 0x69ba24 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x69ba24 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x69ba34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69b998\n0x69b9c4"]
    BB1["Block 1\n0x69b9c8\n0x69b9d4"]
    BB2["Block 2\n0x69b9d8\n0x69b9e4"]
    BB3["Block 3\n0x69b9e8\n0x69b9fc"]
    BB4["Block 4\n0x69ba00\n0x69ba10"]
    BB5["Block 5\n0x69ba28\n0x69ba34"]
    BB6["Block 6\n0x69ba14\n0x69ba24"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b998 | 0x69b9c4 | 0 | 2 |
| 1 | 0x69b9c8 | 0x69b9d4 | 1 | 2 |
| 2 | 0x69b9d8 | 0x69b9e4 | 1 | 2 |
| 3 | 0x69b9e8 | 0x69b9fc | 1 | 1 |
| 4 | 0x69ba00 | 0x69ba10 | 2 | 2 |
| 5 | 0x69ba28 | 0x69ba34 | 3 | 0 |
| 6 | 0x69ba14 | 0x69ba24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69b998\n0x69b9c7"]
    BB1["Block 1\n0x69b9c8\n0x69b9d7"]
    BB2["Block 2\n0x69b9d8\n0x69b9e7"]
    BB3["Block 3\n0x69b9e8\n0x69b9ff"]
    BB4["Block 4\n0x69ba00\n0x69ba13"]
    BB5["Block 5\n0x69ba14\n0x69ba27"]
    BB6["Block 6\n0x69ba28\n0x69ba37"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b998 | 0x69b9c7 | 12 |
| 1 | 0x69b9c8 | 0x69b9d7 | 4 |
| 2 | 0x69b9d8 | 0x69b9e7 | 4 |
| 3 | 0x69b9e8 | 0x69b9ff | 6 |
| 4 | 0x69ba00 | 0x69ba13 | 5 |
| 5 | 0x69ba14 | 0x69ba27 | 5 |
| 6 | 0x69ba28 | 0x69ba37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWeapon["ClearWeapon"]
    ClearWeapon_caller["ClearWeapon"]
    ClearWeapon_caller --> ClearWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    ClearWeapon -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ClearWeapon -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ClearWeapon -->|"call"| SetCurrentWeapon_callee
    Shutdown_callee["Shutdown"]
    ClearWeapon -->|"call"| Shutdown_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    ClearWeapon -->|"call"| RemoveGogglesModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeapon` | `CPed` | `0x31e740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b9b8` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b9f0` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69b9fc` | No | No |  |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x69ba04` | No | Yes | Shutdown |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x69ba24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940450` | — | — | DATA | No | Yes |
| `0x31e74c` | CPed::ClearWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cce8` | — | — | INDIRECTION | No | Yes |
| `0x8e2918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::ClearWeapon | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
