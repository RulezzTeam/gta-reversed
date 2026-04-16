# Function: `~CTaskSimpleBikeJacked`

> **Qualified Name:** `CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7148dc` |
| **Signature** | `void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7148dc` .. `0x71495b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5429
DWARF DIE: f2be29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7148dc
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5429
   DWARF DIE: f2be29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this) */

void __thiscall CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked *this)

{
  CVehicle *this_00;
  CPed *this_01;
  CTaskUtilityLineUpPedWithCar *this_02;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBikeJacked_009375a8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  this_01 = this->m_pDraggingPed;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pDraggingPed);
  }
  this_02 = this->m_pUtility;
  if (this_02 != (CTaskUtilityLineUpPedWithCar *)0x0) {
    CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_02);
    operator_delete(this_02);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7148fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 1 | `0x7148fc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x9375a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7148fc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7148fc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7148fc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7148fc` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 6 | `0x714900` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x714900` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x714904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x714904` | **CBRANCH** | `` | `(ram, 0x71490c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x714908` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000008a, 8), (unique, 0x10000092, 8)` | Direct function call |
| 11 | `0x714908` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x714908` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x714910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x714910` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x714914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x714914` | **CBRANCH** | `` | `(ram, 0x71491c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x714918` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 18 | `0x714918` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x714918` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x71491c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x71491c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x714920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x714920` | **CBRANCH** | `` | `(ram, 0x714934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x714928` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 25 | `0x714930` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x714934` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x714934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x714938` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x714938` | **CBRANCH** | `` | `(ram, 0x71494c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x714948` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (...` | Direct function call |
| 31 | `0x714948` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x714958` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 33 | `0x714958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x714958` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 225 | 237 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 233 | 199 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 235 | 194 |
| this_02 | (register, 0x40a0, 8) | ? | — | 47 | 55 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBikeJacked * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7148dc | — |
| block_1 | BlockNode | B1 | 0x714908 | — |
| block_2 | BlockNode | B2 | 0x71490c | — |
| block_3 | BlockNode | B3 | 0x714918 | — |
| block_4 | BlockNode | B4 | 0x71491c | — |
| block_5 | BlockNode | B5 | 0x714924 | — |
| block_6 | BlockNode | B6 | 0x714934 | — |
| block_7 | BlockNode | B7 | 0x71493c | — |
| block_8 | BlockNode | B8 | 0x71494c | — |
| stmt_0 | StmtNode | store | 0x7148fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7148fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x9375a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7148fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7148fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7148fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7148fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8) | — | — |
| stmt_12 | StmtNode | load | 0x714900 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x714900 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x714904 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x714904 | 9 |
| expr_19 | ExprNode | None (ram, 0x71490c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x714908 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x714908 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x714908 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x714910 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x714910 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x714914 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x714914 | 16 |
| expr_33 | ExprNode | None (ram, 0x71491c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x714918 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x714918 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x714918 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x71491c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71491c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x714920 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x714920 | 23 |
| expr_47 | ExprNode | None (ram, 0x714934, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x714928 | 24 |
| expr_49 | ExprNode | None (ram, 0x32ad50, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x714930 | 25 |
| expr_51 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x714934 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x714934 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x714938 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x714938 | 29 |
| expr_59 | ExprNode | None (ram, 0x71494c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x714948 | 30 |
| expr_61 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x714948 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_64 | StmtNode | call | 0x714958 | 32 |
| expr_65 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_66 | StmtNode | return | 0x714958 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x714958 | 34 |
| expr_69 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7148fc | *((unique, 0x1000007a, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | exact |
| 1 | 0x7148fc | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x9375a8, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x9375a8, 8) | inferred |
| 2 | 0x7148fc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7148fc | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7148fc | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7148fc | (unique, 0x10000082, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8) | inferred |
| 6 | 0x714900 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x714900 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x714904 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x714904 | if ((unique, 0x31600, 1)) goto (ram, 0x71490c, 1) |  | (ram, 0x71490c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x714908 | (ram, 0x32e120, 8)((unique, 0x1000008a, 8), (unique, 0x10000092, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | inferred |
| 11 | 0x714908 | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x714908 | (unique, 0x10000092, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x714910 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x714910 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x714914 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x714914 | if ((unique, 0x31600, 1)) goto (ram, 0x71491c, 1) |  | (ram, 0x71491c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x714918 | (ram, 0x32e120, 8)((unique, 0x1000009a, 8), (unique, 0x100000a2, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | inferred |
| 18 | 0x714918 | (unique, 0x1000009a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x714918 | (unique, 0x100000a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x71491c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x71491c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 22 | 0x714920 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x714920 | if ((unique, 0x31600, 1)) goto (ram, 0x714934, 1) |  | (ram, 0x714934, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x714928 | (ram, 0x32ad50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x714930 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x714934 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x714934 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x714938 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x714938 | if ((unique, 0x31600, 1)) goto (ram, 0x71494c, 1) |  | (ram, 0x71494c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x714948 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000003a, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8),... | inferred |
| 31 | 0x714948 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 32 | 0x714958 | (ram, 0x330470, 8)((unique, 0x100000aa, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000aa, 8) | inferred |
| 33 | 0x714958 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x714958 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7148dc\n0x714904"]
    BB1["Block 1\n0x714908\n0x714908"]
    BB2["Block 2\n0x71490c\n0x714914"]
    BB3["Block 3\n0x714918\n0x714918"]
    BB4["Block 4\n0x71491c\n0x714920"]
    BB5["Block 5\n0x714924\n0x714930"]
    BB6["Block 6\n0x714934\n0x714938"]
    BB7["Block 7\n0x71493c\n0x714948"]
    BB8["Block 8\n0x71494c\n0x714958"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7148dc | 0x714904 | 0 | 2 |
| 1 | 0x714908 | 0x714908 | 1 | 1 |
| 2 | 0x71490c | 0x714914 | 2 | 2 |
| 3 | 0x714918 | 0x714918 | 1 | 1 |
| 4 | 0x71491c | 0x714920 | 2 | 2 |
| 5 | 0x714924 | 0x714930 | 1 | 1 |
| 6 | 0x714934 | 0x714938 | 2 | 2 |
| 7 | 0x71493c | 0x714948 | 1 | 1 |
| 8 | 0x71494c | 0x714958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7148dc\n0x714907"]
    BB1["Block 1\n0x714908\n0x71490b"]
    BB2["Block 2\n0x71490c\n0x714917"]
    BB3["Block 3\n0x714918\n0x71491b"]
    BB4["Block 4\n0x71491c\n0x714923"]
    BB5["Block 5\n0x714924\n0x714933"]
    BB6["Block 6\n0x714934\n0x71493b"]
    BB7["Block 7\n0x71493c\n0x71494b"]
    BB8["Block 8\n0x71494c\n0x71495b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7148dc | 0x714907 | 11 |
| 1 | 0x714908 | 0x71490b | 1 |
| 2 | 0x71490c | 0x714917 | 3 |
| 3 | 0x714918 | 0x71491b | 1 |
| 4 | 0x71491c | 0x714923 | 2 |
| 5 | 0x714924 | 0x714933 | 4 |
| 6 | 0x714934 | 0x71493b | 2 |
| 7 | 0x71493c | 0x71494b | 4 |
| 8 | 0x71494c | 0x71495b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007a, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleBikeJacked["~CTaskSimpleBikeJacked"]
    _CTaskSimpleBikeJacked_caller["~CTaskSimpleBikeJacked"]
    _CTaskSimpleBikeJacked_caller --> _CTaskSimpleBikeJacked
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleBikeJacked -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleBikeJacked -->|"call"| CleanUpOldReference_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskSimpleBikeJacked -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    _CTaskSimpleBikeJacked -->|"call"| operator_delete_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleBikeJacked -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleBikeJacked -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x71495c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x714908` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x714918` | No | Yes | CleanUpOldReference |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x714928` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x714930` | No | Yes | operator.delete |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x714948` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x714958` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813d0` | — | — | INDIRECTION | No | Yes |
| `0x8f4ac8` | — | — | DATA | No | Yes |
| `0x71496c` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9375a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | WRITE | Yes | Yes |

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
