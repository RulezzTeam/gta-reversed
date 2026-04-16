# Function: `CTaskSimpleBeHit`

> **Qualified Name:** `CTaskSimpleBeHit::CTaskSimpleBeHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e25d8` |
| **Signature** | `void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6e25d8` .. `0x6e2663` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4703
DWARF DIE: eacbe9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e25d8
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: CPed * | CPed
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4703
   DWARF DIE: eacbe9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker,
   ePedPieceTypes eHitZone, int nDir, int nHitPower) */

void __thiscall
CTaskSimpleBeHit::CTaskSimpleBeHit
          (CTaskSimpleBeHit *this,CPed *pAttacker,ePedPieceTypes eHitZone,int nDir,int nHitPower)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleBeHit_00933bb0;
  this->m_pAttacker = pAttacker;
  this->m_bIsFinished = false;
  this->m_bAnimAdded = false;
  this->m_nAnimId = ANIM_STD_NUM;
  this->m_nAnimGroup = ANIM_STD_PED;
  this->m_eHitZone = eHitZone;
  this->m_nHitPower = nHitPower;
  this->m_nDirn = nDir;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  if (pAttacker != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAttacker,(CEntity **)&this->m_pAttacker);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2600` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 1 | `0x6e2600` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000093, 8)` | Store value to memory address |
| 3 | `0x6e2618` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933bb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e2618` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e2618` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e2618` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e2618` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x6e261c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6e261c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6e2620` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e2620` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6e2624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xbf, 4)` | Store value to memory address |
| 15 | `0x6e2624` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e2624` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e2624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6e2628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 19 | `0x6e2628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 20 | `0x6e2628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2628` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e262c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 23 | `0x6e262c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e2630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x6e2630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e2634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6e2634` | **CBRANCH** | `` | `(ram, 0x6e2650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e264c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000009b, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 29 | `0x6e264c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x6e264c` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x6e264c` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x6e2660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nHitPower | (register, 0x4020, 4) | ? | — | 64 | 64 | 0 |
| this | (register, 0x4000, 8) | ? | — | 179 | 195 | 16 |
| pAttacker | (register, 0x4008, 8) | ? | — | 51 | 197 | 146 |
| nDir | (register, 0x4018, 4) | ? | — | 66 | 66 | 0 |
| eHitZone | (register, 0x4010, 4) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nHitPower | int | 1 |
| this | CTaskSimpleBeHit * | 1 |
| pAttacker | CPed * | 1 |
| nDir | int | 1 |
| eHitZone | ePedPieceTypes | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e25d8 | — |
| block_1 | BlockNode | B1 | 0x6e2650 | — |
| block_2 | BlockNode | B2 | 0x6e2638 | — |
| stmt_0 | StmtNode | call | 0x6e2600 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2600 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e2618 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000093, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e2618 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933bb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e2618 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e2618 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2618 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2618 | 7 |
| expr_15 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e261c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e261c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e2620 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2620 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2620 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6e2620 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6e2624 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xbf, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2624 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e2624 | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6e2624 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6e2628 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6e2628 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2628 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2628 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6e262c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e262c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e2630 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2630 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e2634 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6e2634 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e2650, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6e264c | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6e264c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e264c | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e264c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6e2660 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2600 | (ram, 0x32b7f0, 8)((unique, 0x1000008b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000008b, 8) | inferred |
| 1 | 0x6e2600 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e2618 | *((unique, 0x10000063, 8)) = (unique, 0x10000093, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000093, 8) | exact |
| 3 | 0x6e2618 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933bb0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933bb0, 8) | inferred |
| 4 | 0x6e2618 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e2618 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e2618 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e2618 | (unique, 0x10000093, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x6e261c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6e261c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6e2620 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 11 | 0x6e2620 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6e2620 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 13 | 0x6e2620 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 14 | 0x6e2624 | *((unique, 0x1000007b, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xbf, 4) | exact |
| 15 | 0x6e2624 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6e2624 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x6e2624 | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 18 | 0x6e2628 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 19 | 0x6e2628 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 20 | 0x6e2628 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x6e2628 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6e262c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 23 | 0x6e262c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x6e2630 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x6e2630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6e2634 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e2634 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2650, 1) |  | (ram, 0x6e2650, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6e264c | (ram, 0x325aa0, 8)((unique, 0x1000009b, 8), (unique, 0x100000a3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | inferred |
| 29 | 0x6e264c | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x6e264c | (unique, 0x1000009b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x6e264c | (unique, 0x100000a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x6e2660 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e25d8\n0x6e2634"]
    BB1["Block 1\n0x6e2650\n0x6e2660"]
    BB2["Block 2\n0x6e2638\n0x6e264c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e25d8 | 0x6e2634 | 0 | 2 |
| 1 | 0x6e2650 | 0x6e2660 | 1 | 0 |
| 2 | 0x6e2638 | 0x6e264c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e25d8\n0x6e2637"]
    BB1["Block 1\n0x6e2638\n0x6e264f"]
    BB2["Block 2\n0x6e2650\n0x6e2663"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e25d8 | 0x6e2637 | 24 |
| 1 | 0x6e2638 | 0x6e264f | 6 |
| 2 | 0x6e2650 | 0x6e2663 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nHitPower | int |
| parameter | this | CTaskSimpleBeHit * |
| parameter | pAttacker | CPed * |
| parameter | nDir | int |
| parameter | eHitZone | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleBeHit["CTaskSimpleBeHit"]
    CTaskSimpleBeHit_caller["CTaskSimpleBeHit"]
    CTaskSimpleBeHit_caller --> CTaskSimpleBeHit
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleBeHit -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleBeHit -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x31c6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2600` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e264c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f400` | — | — | DATA | No | Yes |
| `0x31c6ac` | CTaskSimpleBeHit::CTaskSimpleBeHit | CTaskSimpleBeHit | COMPUTED_CALL | Yes | Yes |
| `0x87eee8` | — | — | INDIRECTION | No | Yes |
| `0x8eb5f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleBeHit::CTaskSimpleBeHit | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
