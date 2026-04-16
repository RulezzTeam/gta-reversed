# Function: `CTaskSimpleGoTo`

> **Qualified Name:** `CTaskSimpleGoTo::CTaskSimpleGoTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731664` |
| **Signature** | `void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector * vTarget, float fTargetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x731664` .. `0x7316d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:79
DWARF DIE: fb2cad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector * vTarget, float fTargetRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731664
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector * vTarget, float fTargetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 * TYPE: byte | byte
 */

/* TaskGoTo.cpp:79
   DWARF DIE: fb2cad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector *
   vTarget, float fTargetRadius) */

void __thiscall
CTaskSimpleGoTo::CTaskSimpleGoTo
          (CTaskSimpleGoTo *this,int iMoveState,CVector *vTarget,float fTargetRadius)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_iMoveState = iMoveState;
  bVar1 = this->field_0x24;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
  this->m_fTargetRadius = fTargetRadius;
  this->field_0x24 = bVar1 & 0xc0;
  (this->m_vTarget).super_RwV3d.x = RVar2;
  (this->m_vTarget).super_RwV3d.y = RVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731688` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000101, 8)` | Direct function call |
| 1 | `0x731688` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x731694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x731694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x731698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x731698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7316a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000109, 8)` | Store value to memory address |
| 7 | `0x7316a0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7316a0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7316a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7316a0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7316a0` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 12 | `0x7316a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7316a4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7316a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7316a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 16 | `0x7316ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x7316ac` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7316ac` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7316ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7316b0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7316b0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7316b0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7316b0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7316b0` | **LOAD** | `(unique, 0x100000c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 25 | `0x7316b0` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 26 | `0x7316b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x7316b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7316b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 29 | `0x7316b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7316bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c9, 4)` | Store value to memory address |
| 31 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7316bc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7316bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x100000cd, 4)` | Store value to memory address |
| 38 | `0x7316d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100000cd, 4) | ? | — | 156 | 163 | 7 |
| RVar2 | (unique, 0x100000c9, 4) | ? | — | 64 | 155 | 91 |
| vTarget | (register, 0x4010, 8) | ? | — | 136 | 153 | 17 |
| iMoveState | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| this | (register, 0x4000, 8) | ? | — | 133 | 164 | 31 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 120 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| this | CTaskSimpleGoTo * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731664 | — |
| stmt_0 | StmtNode | call | 0x731688 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000101, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x731688 | 1 |
| expr_3 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x731694 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x731694 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x731698 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x731698 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7316a0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000109, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7316a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7316a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7316a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7316a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7316a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000011, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7316a4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7316a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7316a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7316a8 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x7316ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7316ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7316ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7316ac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7316b0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7316b0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7316b0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7316b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7316b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c9, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7316b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7316b4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7316b4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7316b8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7316b8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7316bc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c9, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7316bc | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7316bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7316bc | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7316bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7316bc | 35 |
| expr_71 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7316bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7316bc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x100000cd, 4) | — | — |
| stmt_76 | StmtNode | return | 0x7316d0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731688 | (ram, 0x32b7f0, 8)((unique, 0x10000101, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000101, 8) | inferred |
| 1 | 0x731688 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x731694 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x731694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x731698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x731698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x7316a0 | *((unique, 0x10000099, 8)) = (unique, 0x10000109, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000109, 8) | exact |
| 7 | 0x7316a0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 8 | 0x7316a0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7316a0 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7316a0 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7316a0 | (unique, 0x10000109, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000011, 8) | inferred |
| 12 | 0x7316a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7316a4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7316a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7316a8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 16 | 0x7316ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x7316ac | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7316ac | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7316ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7316b0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7316b0 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7316b0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7316b0 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7316b0 | (unique, 0x100000c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c9, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 25 | 0x7316b0 | (unique, 0x100000cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cd, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 26 | 0x7316b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x7316b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x7316b8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 29 | 0x7316b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 30 | 0x7316bc | *((unique, 0x100000e1, 8)) = (unique, 0x100000c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c9, 4) | exact |
| 31 | 0x7316bc | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x7316bc | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7316bc | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7316bc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x7316bc | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7316bc | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7316bc | *((unique, 0x100000f9, 8)) = (unique, 0x100000cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x100000cd, 4) | exact |
| 38 | 0x7316d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731664\n0x7316d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731664 | 0x7316d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731664\n0x7316d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731664 | 0x7316d3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | this | CTaskSimpleGoTo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoTo["CTaskSimpleGoTo"]
    CTaskSimpleGoTo_caller["CTaskSimpleGoTo"]
    CTaskSimpleGoTo_caller --> CTaskSimpleGoTo
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleGoTo -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x324860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x731688` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434e0` | — | — | DATA | No | Yes |
| `0x32486c` | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | COMPUTED_CALL | Yes | Yes |
| `0x8827f8` | — | — | INDIRECTION | No | Yes |
| `0x8f9c48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
