# Function: `CTaskComplexReactToAttack`

> **Qualified Name:** `CTaskComplexReactToAttack::CTaskComplexReactToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2a60` |
| **Signature** | `void CTaskComplexReactToAttack(CTaskComplexReactToAttack * this, eWeaponType eWeaponUsed, CEntity * pInflictor, float fDamage, int iPedHitDir, ePedPieceTypes eHitZone)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexReactToAttack` |
| **Class** | `CTaskComplexReactToAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6e2a60` .. `0x6e2af3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4910
DWARF DIE: ead215
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexReactToAttack(CTaskComplexReactToAttack * this, eWeaponType eWeaponUsed, CEntity * pInflictor, float fDamage, int iPedHitDir, ePedPieceTypes eHitZone)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2a60
 * Qualified namespace: CTaskComplexReactToAttack
 * Class / struct (namespace): CTaskComplexReactToAttack
 * Signature: void CTaskComplexReactToAttack(CTaskComplexReactToAttack * this, eWeaponType eWeaponUsed, CEntity * pInflictor, float fDamage, int iPedHitDir, ePedPieceTypes eHitZone)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexReactToAttack * | CTaskComplexReactToAttack
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: int | int
 */

/* TaskAttack.cpp:4910
   DWARF DIE: ead215
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexReactToAttack(CTaskComplexReactToAttack * this,
   eWeaponType eWeaponUsed, CEntity * pInflictor, float fDamage, int iPedHitDir, ePedPieceTypes
   eHitZone) */

void __thiscall
CTaskComplexReactToAttack::CTaskComplexReactToAttack
          (CTaskComplexReactToAttack *this,eWeaponType eWeaponUsed,CEntity *pInflictor,float fDamage
          ,int iPedHitDir,ePedPieceTypes eHitZone)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bNewTarget = false;
  this->m_bHasAborted = false;
  this->m_eWeaponUsed = eWeaponUsed;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexReactToAttack_00933c18;
  this->m_pInflictor = pInflictor;
  this->m_fDamage = fDamage;
  this->m_iPedHitDir = iPedHitDir;
  this->m_eHitZone = eHitZone;
  if (pInflictor != (CEntity *)0x0) {
    CEntity::RegisterReference(pInflictor,&this->m_pInflictor);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2a90` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 1 | `0x6e2a90` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6e2aa0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e2aa0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e2aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6e2aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x6e2aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e2aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 9 | `0x6e2aac` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x933c18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e2aac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e2aac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e2aac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e2aac` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 14 | `0x6e2ab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 15 | `0x6e2ab0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e2ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x6e2ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e2ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 19 | `0x6e2ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 20 | `0x6e2ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2ab8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e2abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6e2abc` | **CBRANCH** | `` | `(ram, 0x6e2adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e2ad8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6e2ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x6e2af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 205 | 216 | 11 |
| eWeaponUsed | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| fDamage | (register, 0x5000, 4) | ? | — | 62 | 62 | 0 |
| pInflictor | (register, 0x4010, 8) | ? | — | 60 | 98 | 38 |
| eHitZone | (register, 0x4020, 4) | ? | — | 68 | 68 | 0 |
| iPedHitDir | (register, 0x4018, 4) | ? | — | 66 | 66 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToAttack * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| fDamage | float | 1 |
| pInflictor | CEntity * | 1 |
| eHitZone | ePedPieceTypes | 1 |
| iPedHitDir | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2a60 | — |
| block_1 | BlockNode | B1 | 0x6e2adc | — |
| block_2 | BlockNode | B2 | 0x6e2ac0 | — |
| stmt_0 | StmtNode | call | 0x6e2a90 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2a90 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e2aa0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e2aa0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e2aa0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6e2aa0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6e2aa4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2aa4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e2aac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e2aac | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x933c18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e2aac | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2aac | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2aac | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e2aac | 13 |
| expr_27 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e2ab0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2ab0 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e2ab4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2ab4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6e2ab8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6e2ab8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2ab8 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2ab8 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e2abc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6e2abc | 23 |
| expr_47 | ExprNode | None (ram, 0x6e2adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6e2ad8 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6e2ad8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6e2af0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2a90 | (ram, 0x329ba0, 8)((unique, 0x1000007b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000007b, 8) | inferred |
| 1 | 0x6e2a90 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e2aa0 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 3 | 0x6e2aa0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6e2aa0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 5 | 0x6e2aa0 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 6 | 0x6e2aa4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x6e2aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6e2aac | *((unique, 0x10000063, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | exact |
| 9 | 0x6e2aac | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x933c18, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x933c18, 8) | inferred |
| 10 | 0x6e2aac | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e2aac | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6e2aac | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e2aac | (unique, 0x10000083, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000001b, 8) | inferred |
| 14 | 0x6e2ab0 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 15 | 0x6e2ab0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e2ab4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x6e2ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x6e2ab8 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 19 | 0x6e2ab8 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 20 | 0x6e2ab8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x6e2ab8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6e2abc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e2abc | if ((unique, 0x31600, 1)) goto (ram, 0x6e2adc, 1) |  | (ram, 0x6e2adc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6e2ad8 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6e2ad8 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x6e2af0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2a60\n0x6e2abc"]
    BB1["Block 1\n0x6e2adc\n0x6e2af0"]
    BB2["Block 2\n0x6e2ac0\n0x6e2ad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2a60 | 0x6e2abc | 0 | 2 |
| 1 | 0x6e2adc | 0x6e2af0 | 1 | 0 |
| 2 | 0x6e2ac0 | 0x6e2ad8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2a60\n0x6e2abf"]
    BB1["Block 1\n0x6e2ac0\n0x6e2adb"]
    BB2["Block 2\n0x6e2adc\n0x6e2af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2a60 | 0x6e2abf | 24 |
| 1 | 0x6e2ac0 | 0x6e2adb | 7 |
| 2 | 0x6e2adc | 0x6e2af3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToAttack * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | fDamage | float |
| parameter | pInflictor | CEntity * |
| parameter | eHitZone | ePedPieceTypes |
| parameter | iPedHitDir | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexReactToAttack["CTaskComplexReactToAttack"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexReactToAttack -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexReactToAttack -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e2a90` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e2ad8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef20` | — | — | INDIRECTION | No | Yes |
| `0x8eb6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexReactToAttack::CTaskComplexReactToAttack | CTaskComplexReactToAttack | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToAttack`

```mermaid
classDiagram
    class CTaskComplexReactToAttack {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        bool m_bHasAborted
        eWeaponType m_eWeaponUsed
        CEntity * m_pInflictor
        CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c08`
