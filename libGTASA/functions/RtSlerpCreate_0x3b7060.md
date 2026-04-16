# Function: `RtSlerpCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b7060` |
| **Signature** | `RtSlerp * RtSlerpCreate(RwInt32 nMatRefMask)` |
| **Return Type** | `RtSlerp *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3b7060` .. `0x3b70ff` |

## Function Metadata

**Comment:**

rtslerp.cpp:138
DWARF DIE: 19f7de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b7060
 * Signature: RtSlerp * RtSlerpCreate(RwInt32 nMatRefMask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RtSlerp * | RtSlerp
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rtslerp.cpp:138
   DWARF DIE: 19f7de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtSlerp * RtSlerpCreate(RwInt32 nMatRefMask)

{
  RtSlerp *pRVar1;
  RwMatrix *pRVar2;
  RwError local_28;
  
                    /* Unresolved local var: RtSlerp * spSlerp@[???] */
  pRVar1 = (RtSlerp *)(**(code **)((long)RwEngineInstance + 0x248))(0x30);
  if (pRVar1 != (RtSlerp *)0x0) {
    pRVar1->matRefMask = nMatRefMask;
    if ((nMatRefMask & 1U) == 0) {
      pRVar2 = RwMatrixCreate();
      nMatRefMask = pRVar1->matRefMask;
      pRVar1->startMat = pRVar2;
    }
    else {
      pRVar1->startMat = (RwMatrix *)0x0;
    }
    if (((uint)nMatRefMask >> 1 & 1) == 0) {
      pRVar2 = RwMatrixCreate();
    }
    else {
      pRVar2 = (RwMatrix *)0x0;
    }
    pRVar1->endMat = pRVar2;
    return pRVar1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_28.pluginID = 0;
  local_28.errorCode = _rwerror(-0x7fffffed,0x30);
  RwErrorSet(&local_28);
  return (RtSlerp *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b7084` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x3b7084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b7084` | **CAST** | `(unique, 0x10000076, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3b7084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 4 | `0x3b7088` | **CALLIND** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3b7088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3b7088` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 7 | `0x3b7090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3b7090` | **CBRANCH** | `` | `(ram, 0x3b70b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (register, 0x4000, 4)` | Store value to memory address |
| 10 | `0x3b7094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b7094` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b7098` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x3b7098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3b7098` | **CBRANCH** | `` | `(ram, 0x3b70d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b709c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 16 | `0x3b709c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b70a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 18 | `0x3b70a0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b70a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x3b70a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3b70a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b70ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b70b0` | **BRANCH** | `` | `(ram, 0x3b70e8, 1)` | Unconditional jump to target address |
| 24 | `0x3b70c0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3b70c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x30, 8)` | Direct function call |
| 26 | `0x3b70c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3b70c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b70cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b70d0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x3b70d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3b70d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3b70d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b70dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3b70dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b70dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b70e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000008e, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x3b70e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x3b70e0` | **INT_EQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x3b70e0` | **CBRANCH** | `` | `(ram, 0x3b70ac, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3b70e0` | **MULTIEQUAL** | `(unique, 0x10000069, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b70e0` | **MULTIEQUAL** | `(unique, 0x10000071, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3b70e0` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| 43 | `0x3b70e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 44 | `0x3b70e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000069, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b70e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x3b70e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3b70e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b70e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000069, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3b70e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b70ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x3b70ec` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 52 | `0x3b70ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3b70fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x3b70fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 55 | `0x3b70fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 56 | `0x3b70fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 35 | 347 | 312 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 45 | 50 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 59 | 218 | 159 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 56 | 218 | 162 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 83 | 218 | 135 |
| local_28 | (register, 0x4000, 4) | ? | — | 103 | 269 | 166 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 269 | 269 | 0 |
| nMatRefMask | (unique, 0x48f00, 4) | ? | — | 47 | 343 | 296 |
| nMatRefMask | (unique, 0x10000071, 4) | ? | — | 343 | 348 | 5 |
| nMatRefMask | (register, 0x4000, 4) | ? | — | 38 | 343 | 305 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nMatRefMask | typedef RwInt32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtSlerp * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3b70e8 | STORE@0x3b70e8 |
| nMatRefMask | (unique, 0x10000071, 4) | 0x3b70e0 | CAST@0x3b70e0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b7060 | — |
| block_1 | BlockNode | B1 | 0x3b70b4 | — |
| block_2 | BlockNode | B2 | 0x3b7094 | — |
| block_3 | BlockNode | B3 | 0x3b70d8 | — |
| block_4 | BlockNode | B4 | 0x3b709c | — |
| block_5 | BlockNode | B5 | 0x3b70e0 | — |
| block_6 | BlockNode | B6 | 0x3b70ac | — |
| block_7 | BlockNode | B7 | 0x3b70e4 | — |
| block_8 | BlockNode | B8 | 0x3b70e8 | — |
| stmt_0 | StmtNode | assignment | 0x3b7084 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b7084 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7084 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b7084 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3b7088 | 4 |
| expr_9 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b7088 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b7088 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000086, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b7090 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3b7090 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b70b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x3b7094 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b7094 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b7094 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b7098 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b7098 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b7098 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b70d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3b709c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b709c | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3b70a0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b70a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3b70a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b70a4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b70a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b70ac | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3b70b0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3b70e8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b70c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3b70c4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x3... | — | — |
| stmt_52 | StmtNode | assignment | 0x3b70c4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b70c4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b70cc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3b70d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b70d0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b70d0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b70d0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3b70dc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b70dc | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b70dc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b70e0 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000008e, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b70e0 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b70e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3b70e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x3b70ac, 1), (unique, 0x10000068, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b70e0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000069, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b70e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b70e0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x10000071, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3b70e4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b70e4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000069, 8), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | store | 0x3b70e8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b70e8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b70e8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b70e8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000069, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b70e8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b70ec | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b70ec | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b70ec | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x3b70fc | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b70fc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b70fc | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3b70fc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b7084 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x248, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x248, 8) | exact |
| 1 | 0x3b7084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b7084 | (unique, 0x10000076, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000076, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3b7084 | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 4 | 0x3b7088 | (unique, 0x10000086, 8) = (register, 0x4040, 8)((const, 0x30, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 5 | 0x3b7088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 6 | 0x3b7088 | (register, 0x4000, 8) = cast((unique, 0x10000086, 8)) | (register, 0x4000, 8) | (unique, 0x10000086, 8) | inferred |
| 7 | 0x3b7090 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b7090 | if ((unique, 0x31600, 1)) goto (ram, 0x3b70b4, 1) |  | (ram, 0x3b70b4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3b7094 | *((unique, 0x10000037, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (register, 0x4000, 4) | exact |
| 10 | 0x3b7094 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 11 | 0x3b7094 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3b7098 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3b7098 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3b7098 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b70d8, 1) |  | (ram, 0x3b70d8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3b709c | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 16 | 0x3b709c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x3b70a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 18 | 0x3b70a0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b70a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x3b70a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 21 | 0x3b70a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3b70ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3b70b0 | branch((ram, 0x3b70e8, 1)) |  | (ram, 0x3b70e8, 1) | inferred |
| 24 | 0x3b70c0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3b70c4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x30, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x30, 8) | inferred |
| 26 | 0x3b70c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | inferred |
| 27 | 0x3b70c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 28 | 0x3b70cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x3b70d0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3b70d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 31 | 0x3b70d0 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x72, 4) | inferred |
| 32 | 0x3b70d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 33 | 0x3b70dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x3b70dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 35 | 0x3b70dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3b70e0 | (unique, 0x30900, 4) = int_right((unique, 0x1000008e, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x1000008e, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3b70e0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3b70e0 | (unique, 0x10000068, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000068, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3b70e0 | if ((unique, 0x10000068, 1)) goto (ram, 0x3b70ac, 1) |  | (ram, 0x3b70ac, 1), (unique, 0x10000068, 1) | inferred |
| 40 | 0x3b70e0 | (unique, 0x10000069, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000069, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 41 | 0x3b70e0 | (unique, 0x10000071, 4) = phi((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x10000071, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x3b70e0 | (unique, 0x1000008e, 4) = cast((unique, 0x10000071, 4)) | (unique, 0x1000008e, 4) | (unique, 0x10000071, 4) | inferred |
| 43 | 0x3b70e4 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 44 | 0x3b70e4 | (ram, 0x99a358, 8) = indirect((unique, 0x10000069, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000069, 8), (const, 0x53, 4) | inferred |
| 45 | 0x3b70e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x3b70e8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3b70e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 48 | 0x3b70e8 | (ram, 0x99a358, 8) = phi((unique, 0x10000069, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000069, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x3b70e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x3b70ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x3b70ec | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x3b70ec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3b70fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3b70fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 55 | 0x3b70fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x3b70fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7060\n0x3b7090"]
    BB1["Block 1\n0x3b70b4\n0x3b70fc"]
    BB2["Block 2\n0x3b7094\n0x3b7098"]
    BB3["Block 3\n0x3b70d8\n0x3b70e0"]
    BB4["Block 4\n0x3b709c\n0x3b70a8"]
    BB5["Block 5\n0x3b70e0\n0x3b70e0"]
    BB6["Block 6\n0x3b70ac\n0x3b70b0"]
    BB7["Block 7\n0x3b70e4\n0x3b70e4"]
    BB8["Block 8\n0x3b70e8\n0x3b70fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b7060 | 0x3b7090 | 0 | 2 |
| 1 | 0x3b70b4 | 0x3b70fc | 1 | 0 |
| 2 | 0x3b7094 | 0x3b7098 | 1 | 2 |
| 3 | 0x3b70d8 | 0x3b70e0 | 1 | 1 |
| 4 | 0x3b709c | 0x3b70a8 | 1 | 1 |
| 5 | 0x3b70e0 | 0x3b70e0 | 2 | 2 |
| 6 | 0x3b70ac | 0x3b70b0 | 1 | 1 |
| 7 | 0x3b70e4 | 0x3b70e4 | 1 | 1 |
| 8 | 0x3b70e8 | 0x3b70fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7060\n0x3b7093"]
    BB1["Block 1\n0x3b7094\n0x3b709b"]
    BB2["Block 2\n0x3b709c\n0x3b70ab"]
    BB3["Block 3\n0x3b70ac\n0x3b70b3"]
    BB4["Block 4\n0x3b70b4\n0x3b70d7"]
    BB5["Block 5\n0x3b70d8\n0x3b70e3"]
    BB6["Block 6\n0x3b70e4\n0x3b70e7"]
    BB7["Block 7\n0x3b70e8\n0x3b70eb"]
    BB8["Block 8\n0x3b70ec\n0x3b70ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b7060 | 0x3b7093 | 13 |
| 1 | 0x3b7094 | 0x3b709b | 2 |
| 2 | 0x3b709c | 0x3b70ab | 4 |
| 3 | 0x3b70ac | 0x3b70b3 | 2 |
| 4 | 0x3b70b4 | 0x3b70d7 | 9 |
| 5 | 0x3b70d8 | 0x3b70e3 | 3 |
| 6 | 0x3b70e4 | 0x3b70e7 | 1 |
| 7 | 0x3b70e8 | 0x3b70eb | 1 |
| 8 | 0x3b70ec | 0x3b70ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nMatRefMask | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000037, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtSlerpCreate["RtSlerpCreate"]
    None_callee[""]
    RtSlerpCreate --->|"indirect"| None_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    RtSlerpCreate -->|"call"| RwMatrixCreate_callee
    _rwerror_callee["_rwerror"]
    RtSlerpCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtSlerpCreate -->|"call"| RwErrorSet_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    RtSlerpCreate -->|"call"| RwMatrixCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b7088` | Yes | No |  |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x3b709c` | No | Yes | RwMatrixCreate |
| `_rwerror` | `—` | `0x32c620` | `0x3b70c4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b70d0` | No | Yes | RwErrorSet |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x3b70e4` | No | Yes | RwMatrixCreate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86abe8` | — | — | INDIRECTION | No | Yes |
| `0x897a58` | — | — | DATA | No | Yes |
