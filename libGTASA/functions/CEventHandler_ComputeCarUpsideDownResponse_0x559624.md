# Function: `ComputeCarUpsideDownResponse`

> **Qualified Name:** `CEventHandler::ComputeCarUpsideDownResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559624` |
| **Signature** | `void ComputeCarUpsideDownResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x559624` .. `0x5596c3` |

## Function Metadata

**Comment:**

EventHandler.cpp:6575
DWARF DIE: 7edbc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeCarUpsideDownResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559624
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeCarUpsideDownResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: uint | uint
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6575
   DWARF DIE: 7edbc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeCarUpsideDownResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeCarUpsideDownResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  uint uVar1;
  CTaskComplexLeaveCar *this_00;
  CVehicle *pCVar2;
  
                    /* Unresolved local var: CEventCarUpsideDown * pEventCarUpsideDown@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CVehicle * GetVehicle(CEventCarUpsideDown * this) */
  if (((((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
      (pCVar2 = this->m_pPed->m_pMyVehicle, pCVar2 != (CVehicle *)0x0)) &&
     (pCVar2 == (CVehicle *)pEvent[1]._vptr_CEvent)) {
    this_00 = CTask::operator_new(0x50);
    pCVar2 = this->m_pPed->m_pMyVehicle;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    CTaskComplexLeaveCar::CTaskComplexLeaveCar
              (this_00,pCVar2,0,(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 300.0) + 100,true,
               false);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 1 | `0x559638` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55963c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x55963c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55963c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x559640` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x559640` | **CBRANCH** | `` | `(ram, 0x5596b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x559640` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x559644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x559644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x559648` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x559648` | **CBRANCH** | `` | `(ram, 0x5596b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55964c` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 13 | `0x55964c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x55964c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55964c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 16 | `0x559650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 17 | `0x559654` | **CBRANCH** | `` | `(ram, 0x5596b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55965c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 19 | `0x559660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 20 | `0x559660` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x559668` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x559668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55966c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 24 | `0x559680` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 25 | `0x559684` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 26 | `0x559688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 27 | `0x55968c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 28 | `0x559690` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x559694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer addition |
| 30 | `0x5596ac` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 31 | `0x5596b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 32 | `0x5596b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5596b0` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x5596c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4040, 8) | ? | — | 34 | 43 | 9 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 57 | 108 | 51 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 337 | 285 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 74 | 15 |
| this | (register, 0x4000, 8) | ? | — | 326 | 330 | 4 |
| pEvent | (register, 0x4008, 8) | ? | — | 327 | 327 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559624 | — |
| block_1 | BlockNode | B1 | 0x559644 | — |
| block_2 | BlockNode | B2 | 0x55964c | — |
| block_3 | BlockNode | B3 | 0x559658 | — |
| block_4 | BlockNode | B4 | 0x5596b4 | — |
| stmt_0 | StmtNode | load | 0x559638 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559638 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55963c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55963c | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55963c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x559640 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x559640 | 6 |
| expr_13 | ExprNode | None (ram, 0x5596b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x559640 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x559644 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x559644 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x559648 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x559648 | 11 |
| expr_23 | ExprNode | None (ram, 0x5596b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x55964c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55964c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55964c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55964c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x559650 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x559654 | 17 |
| expr_35 | ExprNode | None (ram, 0x5596b4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x55965c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | load | 0x559660 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x559660 | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x559668 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x559668 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | call | 0x55966c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x559680 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x559684 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x559688 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55968c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43960000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x559690 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x559694 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | call | 0x5596ac | 30 |
| expr_61 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_62 | StmtNode | store | 0x5596b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000087, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5596b0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5596b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5596c0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 1 | 0x559638 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55963c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x55963c | (unique, 0x10000057, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 4 | 0x55963c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x1, 8) | inferred |
| 5 | 0x559640 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 6 | 0x559640 | if ((unique, 0x30c00, 1)) goto (ram, 0x5596b4, 1) |  | (ram, 0x5596b4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x559640 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x559644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x559644 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 10 | 0x559648 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x559648 | if ((unique, 0x31600, 1)) goto (ram, 0x5596b4, 1) |  | (ram, 0x5596b4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x55964c | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 13 | 0x55964c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x55964c | (unique, 0x1000003f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55964c | (register, 0x4048, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x4048, 8) | (unique, 0x1000007f, 8) | inferred |
| 16 | 0x559650 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x559654 | if ((register, 0x108, 1)) goto (ram, 0x5596b4, 1) |  | (ram, 0x5596b4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x55965c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 19 | 0x559660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 20 | 0x559660 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x559668 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x559668 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 23 | 0x55966c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 24 | 0x559680 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 25 | 0x559684 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 26 | 0x559688 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 27 | 0x55968c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43960000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 28 | 0x559690 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x559694 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x64, 4) | exact |
| 30 | 0x5596ac | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 31 | 0x5596b0 | *((unique, 0xc200, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000087, 8) | exact |
| 32 | 0x5596b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x5596b0 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x5596c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x559624\n0x559640"]
    BB1["Block 1\n0x559644\n0x559648"]
    BB2["Block 2\n0x55964c\n0x559654"]
    BB3["Block 3\n0x559658\n0x5596b0"]
    BB4["Block 4\n0x5596b4\n0x5596c0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559624 | 0x559640 | 0 | 2 |
| 1 | 0x559644 | 0x559648 | 1 | 2 |
| 2 | 0x55964c | 0x559654 | 1 | 2 |
| 3 | 0x559658 | 0x5596b0 | 1 | 1 |
| 4 | 0x5596b4 | 0x5596c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x559624\n0x559643"]
    BB1["Block 1\n0x559644\n0x55964b"]
    BB2["Block 2\n0x55964c\n0x559657"]
    BB3["Block 3\n0x559658\n0x5596b3"]
    BB4["Block 4\n0x5596b4\n0x5596c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559624 | 0x559643 | 8 |
| 1 | 0x559644 | 0x55964b | 2 |
| 2 | 0x55964c | 0x559657 | 3 |
| 3 | 0x559658 | 0x5596b3 | 23 |
| 4 | 0x5596b4 | 0x5596c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeCarUpsideDownResponse["ComputeCarUpsideDownResponse"]
    operator_new_callee["operator_new"]
    ComputeCarUpsideDownResponse -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputeCarUpsideDownResponse -->|"call"| rand_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeCarUpsideDownResponse -->|"call"| CTaskComplexLeaveCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55965c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55966c` | No | Yes | rand |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x5596ac` | No | Yes | CTaskComplexLeaveCar |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875338` | — | — | INDIRECTION | No | Yes |
| `0x8c2c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeCarUpsideDownResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

