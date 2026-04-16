# Function: `CTaskComplexSmartFleeEntity`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72686c` |
| **Signature** | `void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x72686c` .. `0x726917` |

## Function Metadata

**Comment:**

TaskFlee.cpp:752
DWARF DIE: f7e4d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72686c
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: float | float
 */

/* TaskFlee.cpp:752
   DWARF DIE: f7e4d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this,
   CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int
   iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */

void __thiscall
CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
          (CTaskComplexSmartFleeEntity *this,CEntity *pFleeEntity,bool bScream,float fSafeDistance,
          int iFleeTime,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  this->m_pFleeEntity = pFleeEntity;
  this->m_iFleeTime = iFleeTime;
  this->m_fSafeDistance = fSafeDistance;
  this->m_bScream = bScream;
  this->m_iEntityPosCheckPeriod = iEntityPosCheckPeriod;
  this->m_fEntityPosChangeThreshold = fEntityPosChangeThreshold;
  this->m_iMoveState = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pFleeEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pFleeEntity,&this->m_pFleeEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7268a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000db, 8)` | Direct function call |
| 1 | `0x7268a0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7268b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 3 | `0x7268b8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7268b8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7268b8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7268b8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7268b8` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x7268bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7268bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7268c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 11 | `0x7268c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7268c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x7268c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7268c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 15 | `0x7268c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7268cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 17 | `0x7268cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7268d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x7268d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7268d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 21 | `0x7268d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7268d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x7268d8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7268d8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7268d8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7268d8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7268d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x7268dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7268dc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7268dc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7268dc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7268dc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7268dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7268e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7268e0` | **CBRANCH** | `` | `(ram, 0x726900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7268fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x7268fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x726914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bScream | (register, 0x4010, 1) | ? | — | 70 | 70 | 0 |
| this | (register, 0x4000, 8) | ? | — | 259 | 283 | 24 |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 63 | 119 | 56 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 65 | 65 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 67 | 67 | 0 |
| fEntityPosChangeThreshold | (register, 0x5020, 4) | ? | — | 74 | 74 | 0 |
| iEntityPosCheckPeriod | (register, 0x4020, 4) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bScream | bool | 1 |
| this | CTaskComplexSmartFleeEntity * | 1 |
| pFleeEntity | CEntity * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| fEntityPosChangeThreshold | float | 1 |
| iEntityPosCheckPeriod | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72686c | — |
| block_1 | BlockNode | B1 | 0x726900 | — |
| block_2 | BlockNode | B2 | 0x7268e4 | — |
| stmt_0 | StmtNode | call | 0x7268a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7268a0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7268b8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7268b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7268b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7268b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7268b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7268b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7268bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7268bc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7268c0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7268c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7268c4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7268c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7268c8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7268c8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7268cc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7268cc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7268d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7268d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7268d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7268d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7268d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7268d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7268d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7268d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7268d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x9, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7268d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7268dc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7268dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7268dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7268dc | 31 |
| expr_63 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7268dc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7268dc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7268e0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7268e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x726900, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7268fc | 36 |
| expr_73 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7268fc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x726914 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7268a0 | (ram, 0x329ba0, 8)((unique, 0x100000db, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | inferred |
| 1 | 0x7268a0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7268b8 | *((unique, 0x10000093, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8) | exact |
| 3 | 0x7268b8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 4 | 0x7268b8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7268b8 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7268b8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7268b8 | (unique, 0x100000e3, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x7268bc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7268bc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7268c0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 11 | 0x7268c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x7268c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x7268c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7268c8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 15 | 0x7268c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 16 | 0x7268cc | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 17 | 0x7268cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x7268d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 19 | 0x7268d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 20 | 0x7268d4 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 21 | 0x7268d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x7268d8 | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 23 | 0x7268d8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 24 | 0x7268d8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7268d8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 26 | 0x7268d8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x9, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x9, 8) | inferred |
| 27 | 0x7268d8 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 28 | 0x7268dc | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 29 | 0x7268dc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x7268dc | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7268dc | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 32 | 0x7268dc | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7268dc | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 34 | 0x7268e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7268e0 | if ((unique, 0x31600, 1)) goto (ram, 0x726900, 1) |  | (ram, 0x726900, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7268fc | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x7268fc | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x726914 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72686c\n0x7268e0"]
    BB1["Block 1\n0x726900\n0x726914"]
    BB2["Block 2\n0x7268e4\n0x7268fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72686c | 0x7268e0 | 0 | 2 |
| 1 | 0x726900 | 0x726914 | 1 | 0 |
| 2 | 0x7268e4 | 0x7268fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72686c\n0x7268e3"]
    BB1["Block 1\n0x7268e4\n0x7268ff"]
    BB2["Block 2\n0x726900\n0x726917"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72686c | 0x7268e3 | 30 |
| 1 | 0x7268e4 | 0x7268ff | 7 |
| 2 | 0x726900 | 0x726917 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bScream | bool |
| parameter | this | CTaskComplexSmartFleeEntity * |
| parameter | pFleeEntity | CEntity * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | fEntityPosChangeThreshold | float |
| parameter | iEntityPosCheckPeriod | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSmartFleeEntity["CTaskComplexSmartFleeEntity"]
    CTaskComplexSmartFleeEntity_caller["CTaskComplexSmartFleeEntity"]
    CTaskComplexSmartFleeEntity_caller --> CTaskComplexSmartFleeEntity
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSmartFleeEntity -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexSmartFleeEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7268a0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7268fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493b0` | — | — | DATA | No | Yes |
| `0x33060c` | CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | COMPUTED_CALL | Yes | Yes |
| `0x8821c8` | — | — | INDIRECTION | No | Yes |
| `0x8f82a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
