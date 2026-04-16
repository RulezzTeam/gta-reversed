# Function: `TakeOffGoggles`

> **Qualified Name:** `CPed::TakeOffGoggles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b5a8` |
| **Signature** | `void TakeOffGoggles(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x69b5a8` .. `0x69b62b` |

## Function Metadata

**Comment:**

Ped.cpp:6419
DWARF DIE: d5635c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TakeOffGoggles(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b5a8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void TakeOffGoggles(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * CALLEE: AddWeaponModel @ 0x69b174 | CPed
 * TYPE: long | long
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6419
   DWARF DIE: d5635c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TakeOffGoggles(CPed * this) */

void __thiscall CPed::TakeOffGoggles(CPed *this)

{
  eWeaponType WeaponType;
  int32 weaponId;
  CWeaponInfo *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: CWeaponInfo * pWepInfo@[???]
                       Unresolved local var: int32 modelId@[???]
                       Unresolved local var: CWeapon * pWeapon@[???] */
  pCVar1 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_INFRARED,'\x01');
  lVar2 = (long)pCVar1->m_nWeaponSlot;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = this->m_WeaponSlots[lVar2].m_eWeaponType;
  if ((WeaponType & ~WEAPONTYPE_BRASSKNUCKLE) == WEAPONTYPE_NIGHTVISION) {
    pCVar1 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
    weaponId = pCVar1->m_modelId;
    RemoveGogglesModel(this);
    this->m_WeaponSlots[lVar2].m_bDontPlaceInHand = false;
    if (lVar2 == this->m_nCurrentWeapon) {
      AddWeaponModel(this,weaponId);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b5c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b5c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x69b5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69b5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 5 | `0x69b5d0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69b5d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x69b5d0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69b5d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x69b5d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 10 | `0x69b5dc` | **CBRANCH** | `` | `(ram, 0x69b61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69b5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 12 | `0x69b5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x69b5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b5f0` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x69b5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x69b5f4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69b5f4` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000082, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69b5f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69b5f8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x69b5f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x69b5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69b5fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 23 | `0x69b600` | **CBRANCH** | `` | `(ram, 0x69b61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x69b618` | **CALL** | `` | `(ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 25 | `0x69b618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x69b628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | ? | — | 32 | 267 | 235 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 253 | 224 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 60 | 261 | 201 |
| weaponId | (unique, 0x48f00, 4) | ? | — | 62 | 106 | 44 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 42 | 60 | 18 |
| this | (register, 0x4000, 8) | ? | — | 66 | 265 | 199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b5a8 | — |
| block_1 | BlockNode | B1 | 0x69b5e0 | — |
| block_2 | BlockNode | B2 | 0x69b61c | — |
| block_3 | BlockNode | B3 | 0x69b604 | — |
| stmt_0 | StmtNode | call | 0x69b5c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b5c8 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b5c8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b5c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69b5d0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b5d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b5d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x69b5d0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b5d4 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b5d8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x69b5dc | 10 |
| expr_21 | ExprNode | None (ram, 0x69b61c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x69b5e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69b5e8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b5e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x69b5f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x69b5f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b5f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b5f4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000082, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x69b5f4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x15, 8) | — | — |
| stmt_38 | StmtNode | load | 0x69b5f8 | 19 |
| expr_39 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69b5f8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b5f8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b5fc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x69b600 | 23 |
| expr_47 | ExprNode | None (ram, 0x69b61c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x69b618 | 24 |
| expr_49 | ExprNode | None (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x69b618 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x69b628 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b5c4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x2d, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x2d, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b5c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b5c8 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x69b5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x69b5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 5 | 0x69b5d0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 6 | 0x69b5d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 7 | 0x69b5d0 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69b5d4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x69b5d8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x69b5dc | if ((register, 0x108, 1)) goto (ram, 0x69b61c, 1) |  | (ram, 0x69b61c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x69b5e4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 12 | 0x69b5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x69b5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x69b5f0 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x69b5f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x69b5f4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 17 | 0x69b5f4 | (unique, 0x100000a2, 8) = ptradd((unique, 0x10000082, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000082, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 18 | 0x69b5f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x15, 8) | inferred |
| 19 | 0x69b5f8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x69b5f8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 21 | 0x69b5f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 22 | 0x69b5fc | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x69b600 | if ((register, 0x108, 1)) goto (ram, 0x69b61c, 1) |  | (ram, 0x69b61c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x69b618 | (ram, 0x69b174, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 25 | 0x69b618 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x69b628 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69b5a8\n0x69b5dc"]
    BB1["Block 1\n0x69b5e0\n0x69b600"]
    BB2["Block 2\n0x69b61c\n0x69b628"]
    BB3["Block 3\n0x69b604\n0x69b618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b5a8 | 0x69b5dc | 0 | 2 |
| 1 | 0x69b5e0 | 0x69b600 | 1 | 2 |
| 2 | 0x69b61c | 0x69b628 | 2 | 0 |
| 3 | 0x69b604 | 0x69b618 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69b5a8\n0x69b5df"]
    BB1["Block 1\n0x69b5e0\n0x69b603"]
    BB2["Block 2\n0x69b604\n0x69b61b"]
    BB3["Block 3\n0x69b61c\n0x69b62b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b5a8 | 0x69b5df | 14 |
| 1 | 0x69b5e0 | 0x69b603 | 9 |
| 2 | 0x69b604 | 0x69b61b | 6 |
| 3 | 0x69b61c | 0x69b62b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x69b174, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeOffGoggles["TakeOffGoggles"]
    TakeOffGoggles_caller["TakeOffGoggles"]
    TakeOffGoggles_caller --> TakeOffGoggles
    GetWeaponInfo_callee["GetWeaponInfo"]
    TakeOffGoggles -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    TakeOffGoggles -->|"call"| GetWeaponInfo_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    TakeOffGoggles -->|"call"| RemoveGogglesModel_callee
    AddWeaponModel_callee["AddWeaponModel"]
    TakeOffGoggles -->|"call"| AddWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeOffGoggles` | `CPed` | `0x32d400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b5c4` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b5e4` | No | Yes | GetWeaponInfo |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x69b5f0` | No | No |  |
| `AddWeaponModel` | `CPed` | `0x69b174` | `0x69b618` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ab0` | — | — | DATA | No | Yes |
| `0x32d40c` | CPed::TakeOffGoggles | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cca8` | — | — | INDIRECTION | No | Yes |
| `0x8e2810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::TakeOffGoggles | CPed | WRITE | Yes | Yes |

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
