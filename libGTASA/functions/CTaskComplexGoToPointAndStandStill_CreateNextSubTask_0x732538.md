# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732538` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x732538` .. `0x7325d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:657
DWARF DIE: fb9925
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732538
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x7325d4 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:657
   DWARF DIE: fb9925
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStill * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStill::CreateNextSubTask
          (CTaskComplexGoToPointAndStandStill *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0xcb) {
    iVar1 = 0x516;
  }
  else if (iVar1 == 900) {
    iVar1 = 0xcb;
                    /* Begin: inline bool WasTaskSuccessful(CTaskSimpleGoToPoint * this) */
    this->field_0x30 =
         this->field_0x30 & 0xe0 |
         this->field_0x30 & 0xf |
         (*(byte *)((long)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask + 5) >> 2 & 1) << 4;
  }
  else {
    if (iVar1 != 0x2c0) {
      return (CTask *)0x0;
    }
    iVar1 = 900;
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      iVar1 = 0x516;
    }
  }
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x732548` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x732548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 4 | `0x732550` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x732554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x732554` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x732558` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73255c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x732560` | **CBRANCH** | `` | `(ram, 0x73258c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x732564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 11 | `0x732568` | **CBRANCH** | `` | `(ram, 0x732594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73256c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x732570` | **CBRANCH** | `` | `(ram, 0x7325c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x732574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x732574` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x732574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73257c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x73257c` | **INT_AND** | `(unique, 0x1000003a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x732584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x732584` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 21 | `0x732584` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 22 | `0x73258c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 23 | `0x732590` | **BRANCH** | `` | `(ram, 0x7325b0, 1)` | Unconditional jump to target address |
| 24 | `0x732594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x732594` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x732594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x732598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x732598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73259c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 30 | `0x7325a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x7325a0` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7325a0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7325a0` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x5, 8)` | Integer addition |
| 34 | `0x7325a0` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 35 | `0x7325a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 36 | `0x7325a4` | **INT_RIGHT** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7325a8` | **INT_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 38 | `0x7325a8` | **INT_OR** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000050, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 39 | `0x7325a8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000004c, 1), (unique, 0x1000004d, 1)` | Bitwise OR |
| 40 | `0x7325a8` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 41 | `0x7325a8` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000048, 1), (const, 0x4, 1)` | Left bit shift |
| 42 | `0x7325a8` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x7325ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x7325ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7325b0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7325c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7325d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 47 | `0x7325c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x7325c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x7325d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 289 | 193 |
| pPed | (register, 0x4008, 8) | ? | — | 96 | 281 | 185 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 57 | 28 |
| iVar1 | (register, 0x4008, 4) | ? | — | 96 | 245 | 149 |
| iVar1 | (register, 0x4008, 4) | ? | — | 245 | 247 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 245 | 246 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 226 | 245 | 19 |
| iVar1 | (register, 0x4048, 4) | ? | — | 232 | 245 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x7325b0 | CALL@0x7325c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732538 | — |
| block_1 | BlockNode | B1 | 0x73258c | — |
| block_2 | BlockNode | B2 | 0x732564 | — |
| block_3 | BlockNode | B3 | 0x732594 | — |
| block_4 | BlockNode | B4 | 0x73256c | — |
| block_5 | BlockNode | B5 | 0x7325c4 | — |
| block_6 | BlockNode | B6 | 0x732574 | — |
| block_7 | BlockNode | B7 | 0x732584 | — |
| block_8 | BlockNode | B8 | 0x7325b0 | — |
| stmt_0 | StmtNode | load | 0x732548 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732548 | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x732548 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x732550 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x732550 | 4 |
| expr_9 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x732554 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x732554 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x732558 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73255c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x732560 | 9 |
| expr_19 | ExprNode | None (ram, 0x73258c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x732564 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x732568 | 11 |
| expr_23 | ExprNode | None (ram, 0x732594, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73256c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x732570 | 13 |
| expr_27 | ExprNode | None (ram, 0x7325c4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x732574 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732574 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x732574 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73257c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x1000003a, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x73257c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x732584 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x732584 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x384, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x732584 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73258c | 22 |
| expr_45 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x732590 | 23 |
| expr_47 | ExprNode | None (ram, 0x7325b0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x732594 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732594 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x732594 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x732598 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x732598 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73259c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (const, 0xcb, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7325a0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7325a0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7325a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7325a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7325a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7325a0 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7325a4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7325a8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7325a8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x10000050, 1), (unique, 0x28200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7325a8 | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004c, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7325a8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7325a8 | 41 |
| expr_83 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000048, 1), (const, 0x4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7325a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000048, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | store | 0x7325ac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7325ac | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7325b0 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_92 | StmtNode | call | 0x7325c0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x7325d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | return | 0x7325c0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7325c8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x7325d0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x732548 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x732548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x10, 8) | inferred |
| 3 | 0x732550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 4 | 0x732550 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x732554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x732554 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x732558 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73255c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x732560 | if ((register, 0x108, 1)) goto (ram, 0x73258c, 1) |  | (ram, 0x73258c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x732564 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 11 | 0x732568 | if ((register, 0x108, 1)) goto (ram, 0x732594, 1) |  | (ram, 0x732594, 1), (register, 0x108, 1) | inferred |
| 12 | 0x73256c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x732570 | if ((register, 0x108, 1)) goto (ram, 0x7325c4, 1) |  | (ram, 0x7325c4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x732574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x732574 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x732574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x1, 8) | inferred |
| 17 | 0x73257c | (register, 0x108, 1) = int_notequal((unique, 0x1000003a, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000003a, 1), (const, 0x0, 1) | inferred |
| 18 | 0x73257c | (unique, 0x1000003a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x732584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x732584 | (register, 0x4040, 4) = copy((const, 0x384, 4)) | (register, 0x4040, 4) | (const, 0x384, 4) | inferred |
| 21 | 0x732584 | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 22 | 0x73258c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 23 | 0x732590 | branch((ram, 0x7325b0, 1)) |  | (ram, 0x7325b0, 1) | inferred |
| 24 | 0x732594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x732594 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x732594 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x10, 8) | inferred |
| 27 | 0x732598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x732598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x73259c | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 30 | 0x7325a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x7325a0 | (unique, 0x10000095, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7325a0 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7325a0 | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x5, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x5, 8) | exact |
| 34 | 0x7325a0 | (unique, 0x100000d5, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000009d, 8) | inferred |
| 35 | 0x7325a0 | (unique, 0xbc00, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8) | inferred |
| 36 | 0x7325a4 | (unique, 0x1000003b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 37 | 0x7325a8 | (unique, 0x1000004c, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x1000004c, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 38 | 0x7325a8 | (unique, 0x1000004d, 1) = int_or((unique, 0x10000050, 1), (unique, 0x28200, 1)) | (unique, 0x1000004d, 1) | (unique, 0x10000050, 1), (unique, 0x28200, 1) | inferred |
| 39 | 0x7325a8 | (unique, 0x74700, 1) = int_or((unique, 0x1000004c, 1), (unique, 0x1000004d, 1)) | (unique, 0x74700, 1) | (unique, 0x1000004c, 1), (unique, 0x1000004d, 1) | inferred |
| 40 | 0x7325a8 | (unique, 0x10000050, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 41 | 0x7325a8 | (unique, 0x28200, 1) = int_left((unique, 0x10000048, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x10000048, 1), (const, 0x4, 1) | inferred |
| 42 | 0x7325a8 | (unique, 0x10000048, 1) = int_and((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 43 | 0x7325ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x7325ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7325b0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 46 | 0x7325c0 | (register, 0x4000, 8) = (ram, 0x7325d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7325d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 47 | 0x7325c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x7325c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x7325d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x732538\n0x732560"]
    BB1["Block 1\n0x73258c\n0x732590"]
    BB2["Block 2\n0x732564\n0x732568"]
    BB3["Block 3\n0x732594\n0x7325ac"]
    BB4["Block 4\n0x73256c\n0x732570"]
    BB5["Block 5\n0x7325c4\n0x7325d0"]
    BB6["Block 6\n0x732574\n0x732584"]
    BB7["Block 7\n0x732584\n0x732584"]
    BB8["Block 8\n0x7325b0\n0x7325c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732538 | 0x732560 | 0 | 2 |
| 1 | 0x73258c | 0x732590 | 1 | 1 |
| 2 | 0x732564 | 0x732568 | 1 | 2 |
| 3 | 0x732594 | 0x7325ac | 1 | 1 |
| 4 | 0x73256c | 0x732570 | 1 | 2 |
| 5 | 0x7325c4 | 0x7325d0 | 1 | 0 |
| 6 | 0x732574 | 0x732584 | 1 | 2 |
| 7 | 0x732584 | 0x732584 | 1 | 1 |
| 8 | 0x7325b0 | 0x7325c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x732538\n0x732563"]
    BB1["Block 1\n0x732564\n0x73256b"]
    BB2["Block 2\n0x73256c\n0x732573"]
    BB3["Block 3\n0x732574\n0x73258b"]
    BB4["Block 4\n0x73258c\n0x732593"]
    BB5["Block 5\n0x732594\n0x7325af"]
    BB6["Block 6\n0x7325b0\n0x7325c3"]
    BB7["Block 7\n0x7325c4\n0x7325d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732538 | 0x732563 | 11 |
| 1 | 0x732564 | 0x73256b | 2 |
| 2 | 0x73256c | 0x732573 | 2 |
| 3 | 0x732574 | 0x73258b | 6 |
| 4 | 0x73258c | 0x732593 | 2 |
| 5 | 0x732594 | 0x7325af | 7 |
| 6 | 0x7325b0 | 0x7325c3 | 5 |
| 7 | 0x7325c4 | 0x7325d3 | 4 |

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
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7325d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732558` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` | `0x7325c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882890` | — | — | INDIRECTION | No | Yes |
| `0x8f9ed8` | — | — | DATA | No | Yes |
| `0x9390a0` | — | — | DATA | No | Yes |
| `0x939118` | — | — | DATA | No | Yes |
| `0x9398c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStill::CreateNextSubTask | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
