# Function: `CTaskComplexFleeEntity`

> **Qualified Name:** `CTaskComplexFleeEntity::CTaskComplexFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725b90` |
| **Signature** | `void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x725b90` .. `0x725c33` |

## Function Metadata

**Comment:**

TaskFlee.cpp:337
DWARF DIE: f7a1d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725b90
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* TaskFlee.cpp:337
   DWARF DIE: f7a1d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity *
   pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float
   fEntityPosChangeThreshold) */

void __thiscall
CTaskComplexFleeEntity::CTaskComplexFleeEntity
          (CTaskComplexFleeEntity *this,CEntity *pFleeEntity,bool bScream,float fSafeDistance,
          int iFleeTime,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeEntity_00938528;
  this->m_pFleeEntity = pFleeEntity;
  this->m_iFleeTime = iFleeTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_fSafeDistance = fSafeDistance;
  this->m_bScream = bScream;
  this->m_iEntityPosCheckPeriod = iEntityPosCheckPeriod;
  this->m_fEntityPosChangeThreshold = fEntityPosChangeThreshold;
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
| 0 | `0x725bc4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 1 | `0x725bc4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x725bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 3 | `0x725bd8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x938528, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x725bd8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x725bd8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725bd8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x725bd8` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x725bdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x725bdc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x725be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 11 | `0x725be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x725be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x725be4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x725be4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x725be4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x725be4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x725be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x725be8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x725be8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725be8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725be8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x725be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x725bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x725bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x725bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 27 | `0x725bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x725bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 29 | `0x725bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x725bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 31 | `0x725bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x725bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x725bfc` | **CBRANCH** | `` | `(ram, 0x725c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x725c18` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x725c18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x725c30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pFleeEntity | (register, 0x4008, 8) | ? | — | 60 | 113 | 53 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |
| this | (register, 0x4000, 8) | ? | — | 249 | 272 | 23 |
| bScream | (register, 0x4010, 1) | ? | — | 74 | 74 | 0 |
| iEntityPosCheckPeriod | (register, 0x4020, 4) | ? | — | 76 | 76 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 62 | 62 | 0 |
| fEntityPosChangeThreshold | (register, 0x5020, 4) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFleeEntity | CEntity * | 1 |
| fSafeDistance | float | 1 |
| this | CTaskComplexFleeEntity * | 1 |
| bScream | bool | 1 |
| iEntityPosCheckPeriod | int | 1 |
| iFleeTime | int | 1 |
| fEntityPosChangeThreshold | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725b90 | — |
| block_1 | BlockNode | B1 | 0x725c1c | — |
| block_2 | BlockNode | B2 | 0x725c00 | — |
| stmt_0 | StmtNode | call | 0x725bc4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725bc4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x725bd8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000db, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725bd8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x938528, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x725bd8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725bd8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725bd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725bd8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x725bdc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x725bdc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x725be0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x725be0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x725be4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x725be4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x725be4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x725be4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725be4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x725be4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x725be8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x725be8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725be8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725be8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x725be8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x725be8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x725bec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x725bec | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x725bf0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x725bf0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | store | 0x725bf4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x725bf4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | store | 0x725bf8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x725bf8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x725bfc | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x725bfc | 33 |
| expr_67 | ExprNode | None (ram, 0x725c1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x725c18 | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | return | 0x725c18 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x725c30 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725bc4 | (ram, 0x329ba0, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000d3, 8) | inferred |
| 1 | 0x725bc4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x725bd8 | *((unique, 0x1000008b, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000db, 8) | exact |
| 3 | 0x725bd8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x938528, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x938528, 8) | inferred |
| 4 | 0x725bd8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x725bd8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x725bd8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x725bd8 | (unique, 0x100000db, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x725bdc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x725bdc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x725be0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 11 | 0x725be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x725be4 | *((unique, 0x1000009b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | exact |
| 13 | 0x725be4 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x725be4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 15 | 0x725be4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x725be4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x9, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x9, 8) | inferred |
| 17 | 0x725be4 | *((unique, 0x100000ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | exact |
| 18 | 0x725be8 | *((unique, 0x100000bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | exact |
| 19 | 0x725be8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x725be8 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x725be8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x725be8 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 23 | 0x725be8 | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 24 | 0x725bec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 25 | 0x725bec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x725bf0 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 27 | 0x725bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x725bf4 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 29 | 0x725bf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x725bf8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 31 | 0x725bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x725bfc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x725bfc | if ((unique, 0x31600, 1)) goto (ram, 0x725c1c, 1) |  | (ram, 0x725c1c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x725c18 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x725c18 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x725c30 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x725b90\n0x725bfc"]
    BB1["Block 1\n0x725c1c\n0x725c30"]
    BB2["Block 2\n0x725c00\n0x725c18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725b90 | 0x725bfc | 0 | 2 |
| 1 | 0x725c1c | 0x725c30 | 1 | 0 |
| 2 | 0x725c00 | 0x725c18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x725b90\n0x725bff"]
    BB1["Block 1\n0x725c00\n0x725c1b"]
    BB2["Block 2\n0x725c1c\n0x725c33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725b90 | 0x725bff | 28 |
| 1 | 0x725c00 | 0x725c1b | 7 |
| 2 | 0x725c1c | 0x725c33 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFleeEntity | CEntity * |
| parameter | fSafeDistance | float |
| parameter | this | CTaskComplexFleeEntity * |
| parameter | bScream | bool |
| parameter | iEntityPosCheckPeriod | int |
| parameter | iFleeTime | int |
| parameter | fEntityPosChangeThreshold | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleeEntity["CTaskComplexFleeEntity"]
    CTaskComplexFleeEntity_caller["CTaskComplexFleeEntity"]
    CTaskComplexFleeEntity_caller --> CTaskComplexFleeEntity
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFleeEntity -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFleeEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x725bc4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x725c18` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423a0` | — | — | DATA | No | Yes |
| `0x3225ec` | CTaskComplexFleeEntity::CTaskComplexFleeEntity | CTaskComplexFleeEntity | COMPUTED_CALL | Yes | Yes |
| `0x882138` | — | — | INDIRECTION | No | Yes |
| `0x8f8050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexFleeEntity::CTaskComplexFleeEntity | CTaskComplexFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
