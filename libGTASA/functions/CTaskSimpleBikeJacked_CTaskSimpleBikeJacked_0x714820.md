# Function: `CTaskSimpleBikeJacked`

> **Qualified Name:** `CTaskSimpleBikeJacked::CTaskSimpleBikeJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714820` |
| **Signature** | `void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x714820` .. `0x7148db` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5406
DWARF DIE: f2bddb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714820
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5406
   DWARF DIE: f2bddb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle *
   pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver) */

void __thiscall
CTaskSimpleBikeJacked::CTaskSimpleBikeJacked
          (CTaskSimpleBikeJacked *this,CVehicle *pTargetVehicle,int iTargetDoor,int iDownTime,
          CPed *pDraggingPed,bool bWasDriver)

{
  CPed **ppAddress;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_nFinishAnim = ANIM_STD_NUM;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBikeJacked_009375a8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_iDownTime = iDownTime;
  ppAddress = &this->m_pDraggingPed;
  *ppAddress = pDraggingPed;
  this->m_bWasDriver = bWasDriver;
  this->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    pDraggingPed = *ppAddress;
  }
  if (pDraggingPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDraggingPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x714850` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000085, 8)` | Direct function call |
| 1 | `0x714850` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x71486c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x714870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x714870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x714874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4)` | Store value to memory address |
| 7 | `0x714874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x714878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8)` | Store value to memory address |
| 9 | `0x714878` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9375a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x714878` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x714878` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x714878` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x714878` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 14 | `0x71487c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x71487c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x714880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 17 | `0x714880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 18 | `0x714880` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x714880` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x714884` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4020, 8)` | Store value to memory address |
| 21 | `0x714884` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x714888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 23 | `0x714888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71488c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x71488c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x714890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x714890` | **CBRANCH** | `` | `(ram, 0x7148a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x714898` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 29 | `0x714898` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x714898` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x71489c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 32 | `0x7148a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x7148a0` | **CBRANCH** | `` | `(ram, 0x7148c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7148a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4020, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7148c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 36 | `0x7148c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x7148c0` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 38 | `0x7148c0` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x7148d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 78 | 295 | 217 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 73 | 73 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 69 | 292 | 223 |
| pDraggingPed | (register, 0x4020, 8) | ? | — | 78 | 225 | 147 |
| pDraggingPed | (register, 0x4098, 8) | ? | — | 92 | 294 | 202 |
| pDraggingPed | (register, 0x4098, 8) | ? | — | 91 | 225 | 134 |
| iDownTime | (register, 0x4018, 4) | ? | — | 75 | 75 | 0 |
| this | (register, 0x4000, 8) | ? | — | 278 | 290 | 12 |
| bWasDriver | (register, 0x4028, 1) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pDraggingPed | CPed * | 3 |
| iDownTime | int | 1 |
| this | CTaskSimpleBikeJacked * | 1 |
| bWasDriver | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDraggingPed | (register, 0x4098, 8) | 0x7148a0 | INT_NOTEQUAL@0x7148a0, CAST@0x7148c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714820 | — |
| block_1 | BlockNode | B1 | 0x714894 | — |
| block_2 | BlockNode | B2 | 0x7148a0 | — |
| block_3 | BlockNode | B3 | 0x7148c4 | — |
| block_4 | BlockNode | B4 | 0x7148a4 | — |
| stmt_0 | StmtNode | call | 0x714850 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000085, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x714850 | 1 |
| expr_3 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71486c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x71486c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x714870 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x714870 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x714874 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x714874 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | store | 0x714878 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x714878 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9375a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x714878 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x714878 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x714878 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x714878 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_28 | StmtNode | store | 0x71487c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71487c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x714880 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | store | 0x714880 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x714880 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x714880 | 19 |
| expr_39 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_40 | StmtNode | store | 0x714884 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x714884 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | store | 0x714888 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x714888 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | store | 0x71488c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71488c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x714890 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x714890 | 27 |
| expr_55 | ExprNode | None (ram, 0x7148a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x714898 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x714898 | 29 |
| expr_59 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x714898 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | load | 0x71489c | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7148a0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7148a0 | 33 |
| expr_67 | ExprNode | None (ram, 0x7148c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7148a0 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (register, 0x4020, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7148c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7148c0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7148c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7148c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ad, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | return | 0x7148d8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714850 | (ram, 0x32b7f0, 8)((unique, 0x10000085, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000085, 8) | inferred |
| 1 | 0x714850 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71486c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x71486c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x714870 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x714870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x714874 | *((unique, 0xc000, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | exact |
| 7 | 0x714874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x714878 | *((unique, 0x1000007d, 8)) = (unique, 0x1000008d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8) | exact |
| 9 | 0x714878 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9375a8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9375a8, 8) | inferred |
| 10 | 0x714878 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x714878 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x714878 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 13 | 0x714878 | (unique, 0x1000008d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000001d, 8) | inferred |
| 14 | 0x71487c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 15 | 0x71487c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x714880 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 17 | 0x714880 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 18 | 0x714880 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x714880 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 20 | 0x714884 | *((register, 0x40a8, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4020, 8) | exact |
| 21 | 0x714884 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x714888 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 23 | 0x714888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x71488c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x71488c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 26 | 0x714890 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x714890 | if ((unique, 0x31600, 1)) goto (ram, 0x7148a0, 1) |  | (ram, 0x7148a0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x714898 | (ram, 0x325aa0, 8)((unique, 0x10000095, 8), (unique, 0x1000009d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8) | inferred |
| 29 | 0x714898 | (unique, 0x10000095, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x714898 | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x71489c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 32 | 0x7148a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7148a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7148c4, 1) |  | (ram, 0x7148c4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x7148a0 | (register, 0x4098, 8) = phi((register, 0x4020, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4020, 8), (register, 0x4098, 8) | inferred |
| 35 | 0x7148c0 | (ram, 0x325aa0, 8)((unique, 0x100000a5, 8), (unique, 0x100000ad, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad, 8) | inferred |
| 36 | 0x7148c0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x7148c0 | (unique, 0x100000a5, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000a5, 8) | (register, 0x4098, 8) | inferred |
| 38 | 0x7148c0 | (unique, 0x100000ad, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000ad, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x7148d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x714820\n0x714890"]
    BB1["Block 1\n0x714894\n0x71489c"]
    BB2["Block 2\n0x7148a0\n0x7148a0"]
    BB3["Block 3\n0x7148c4\n0x7148d8"]
    BB4["Block 4\n0x7148a4\n0x7148c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714820 | 0x714890 | 0 | 2 |
| 1 | 0x714894 | 0x71489c | 1 | 1 |
| 2 | 0x7148a0 | 0x7148a0 | 2 | 2 |
| 3 | 0x7148c4 | 0x7148d8 | 1 | 0 |
| 4 | 0x7148a4 | 0x7148c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x714820\n0x714893"]
    BB1["Block 1\n0x714894\n0x71489f"]
    BB2["Block 2\n0x7148a0\n0x7148a3"]
    BB3["Block 3\n0x7148a4\n0x7148c3"]
    BB4["Block 4\n0x7148c4\n0x7148db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714820 | 0x714893 | 29 |
| 1 | 0x714894 | 0x71489f | 3 |
| 2 | 0x7148a0 | 0x7148a3 | 1 |
| 3 | 0x7148a4 | 0x7148c3 | 8 |
| 4 | 0x7148c4 | 0x7148db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pDraggingPed | CPed * |
| parameter | iDownTime | int |
| parameter | this | CTaskSimpleBikeJacked * |
| parameter | bWasDriver | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleBikeJacked["CTaskSimpleBikeJacked"]
    CTaskSimpleBikeJacked_caller["CTaskSimpleBikeJacked"]
    CTaskSimpleBikeJacked_caller --> CTaskSimpleBikeJacked
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleBikeJacked -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleBikeJacked -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleBikeJacked -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x32cbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x714850` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x714898` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7148c0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947690` | — | — | DATA | No | Yes |
| `0x32cbcc` | CTaskSimpleBikeJacked::CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | COMPUTED_CALL | Yes | Yes |
| `0x8813c8` | — | — | INDIRECTION | No | Yes |
| `0x8f4aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleBikeJacked::CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
