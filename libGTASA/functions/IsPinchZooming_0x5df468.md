# Function: `IsPinchZooming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df468` |
| **Signature** | `bool IsPinchZooming(bool bZoomIn)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5df468` .. `0x5df55b` |

## Function Metadata

**Comment:**

Pad.cpp:3873
DWARF DIE: a1626a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df468
 * Signature: bool IsPinchZooming(bool bZoomIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumTouches @ 0x330f70 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* Pad.cpp:3873
   DWARF DIE: a1626a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsPinchZooming(bool bZoomIn)

{
  CWidget *pCVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  float extraout_s0;
  
  pCVar1 = CTouchInterface::m_pWidgets[0xaf];
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetRegionLook * pWidgetRegionLook@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xaf] == (CWidget *)0x0) {
LAB_005df524:
    bVar3 = 0;
  }
  else {
    iVar2 = CTouchInterface::GetNumTouches();
    if (iVar2 < 2) {
      bVar4 = 0;
      bZooming = '\0';
      bVar3 = 1;
      goto LAB_005df52c;
    }
    iVar2 = CTouchInterface::GetNumTouches();
    if (iVar2 < 2) goto LAB_005df524;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float fCurrentDistance@[???] */
    (*pCVar1->_vptr_CWidget[6])(pCVar1);
    if (bZooming != '\x01') {
      bZooming = '\x01';
      fLastDistance = extraout_s0;
    }
    if (bZoomIn) {
      if ((float)-RsGlobal.screenWidth * 0.005 <= fLastDistance - extraout_s0) goto LAB_005df524;
    }
    else if (fLastDistance - extraout_s0 <= (float)RsGlobal.screenWidth * 0.005) goto LAB_005df524;
    bVar3 = 1;
    fLastDistance = extraout_s0;
  }
  bVar4 = 1;
LAB_005df52c:
  return (bool)(bVar3 & bVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df468` | **COPY** | `(unique, 0x1000005d, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 1 | `0x5df484` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2588, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x5df484` | **CBRANCH** | `` | `(ram, 0x5df524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5df488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330f70, 8)` | Direct function call |
| 4 | `0x5df488` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5df488` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5df488` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5df488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5df490` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 9 | `0x5df490` | **CBRANCH** | `` | `(ram, 0x5df4a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5df498` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5df49c` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5df4a0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5df4a4` | **BRANCH** | `` | `(ram, 0x5df52c, 1)` | Unconditional jump to target address |
| 14 | `0x5df4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330f70, 8)` | Direct function call |
| 15 | `0x5df4a8` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5df4a8` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5df4a8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5df4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5df4b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 20 | `0x5df4b0` | **CBRANCH** | `` | `(ram, 0x5df524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5df4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 22 | `0x5df4b4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5df4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5df4bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5df4c0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000005d, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x5df4c0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5df4c0` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5df4c0` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5df4c0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5df4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5df4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 32 | `0x5df4d0` | **CBRANCH** | `` | `(ram, 0x5df4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5df4ec` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5df4f0` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x5df4f4` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5df4f4` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(unique, 0x10000069, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5df504` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcc2ce8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x5df50c` | **CBRANCH** | `` | `(ram, 0x5df53c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5df510` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xd9b328, 4)` | Two's complement negation (unary minus) |
| 40 | `0x5df514` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 41 | `0x5df518` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 42 | `0x5df51c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 43 | `0x5df520` | **CBRANCH** | `` | `(ram, 0x5df54c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5df524` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5df524` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5df524` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x5df524` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5df524` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5df528` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5df528` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5df528` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x5df528` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5df528` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5df528` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5df52c` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5df52c` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5df52c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5df52c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5df52c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5df52c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5df530` | **INT_AND** | `(unique, 0x10000071, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Bitwise AND |
| 62 | `0x5df530` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 63 | `0x5df538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x5df538` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1)` | Direct copy/assignment of a value |
| 65 | `0x5df538` | **COPY** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4)` | Direct copy/assignment of a value |
| 66 | `0x5df538` | **COPY** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 67 | `0x5df538` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 68 | `0x5df53c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 69 | `0x5df540` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 70 | `0x5df548` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 71 | `0x5df548` | **CBRANCH** | `` | `(ram, 0x5df524, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5df550` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x5df558` | **BRANCH** | `` | `(ram, 0x5df528, 1)` | Unconditional jump to target address |
| 74 | `0x5df558` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (register, 0x4048, 1) | ? | — | 58 | 659 | 601 |
| bVar4 | (register, 0x4048, 1) | ? | — | 657 | 659 | 2 |
| bVar4 | (register, 0x4048, 1) | ? | — | 658 | 659 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 125 | 688 | 563 |
| pCVar1 | (unique, 0x1000005d, 8) | ? | — | 90 | 686 | 596 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 41 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 81 | 11 |
| bVar3 | (register, 0x4040, 1) | ? | — | 58 | 656 | 598 |
| bVar3 | (register, 0x4040, 1) | ? | — | 654 | 656 | 2 |
| bVar3 | (register, 0x4040, 1) | ? | — | 656 | 664 | 8 |
| bVar3 | (register, 0x4040, 1) | ? | — | 664 | 668 | 4 |
| bVar3 | (register, 0x4040, 1) | ? | — | 664 | 667 | 3 |
| bZoomIn | (register, 0x4000, 1) | ? | — | 137 | 137 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bZoomIn | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bZoomIn | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4048, 1) | 0x5df52c | INT_AND@0x5df530 |
| bVar3 | (register, 0x4040, 1) | 0x5df52c | INT_AND@0x5df530 |
| bVar3 | (register, 0x4040, 1) | 0x5df528 | MULTIEQUAL@0x5df52c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df468 | — |
| block_1 | BlockNode | B1 | 0x5df488 | — |
| block_2 | BlockNode | B2 | 0x5df494 | — |
| block_3 | BlockNode | B3 | 0x5df4a8 | — |
| block_4 | BlockNode | B4 | 0x5df4b4 | — |
| block_5 | BlockNode | B5 | 0x5df4e0 | — |
| block_6 | BlockNode | B6 | 0x5df4f4 | — |
| block_7 | BlockNode | B7 | 0x5df53c | — |
| block_8 | BlockNode | B8 | 0x5df510 | — |
| block_9 | BlockNode | B9 | 0x5df524 | — |
| block_10 | BlockNode | B10 | 0x5df54c | — |
| block_11 | BlockNode | B11 | 0x5df528 | — |
| block_12 | BlockNode | B12 | 0x5df52c | — |
| stmt_0 | StmtNode | assignment | 0x5df468 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df484 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2588, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5df484 | 2 |
| expr_5 | ExprNode | None (ram, 0x5df524, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5df488 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x330f70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df488 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df488 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df488 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df488 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5df490 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5df490 | 9 |
| expr_19 | ExprNode | None (ram, 0x5df4a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5df498 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df49c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2ce4, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df4a0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5df4a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5df52c, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5df4a8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x330f70, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df4a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df4a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df4a8 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df4a8 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df4b0 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5df4b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5df524, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5df4b4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df4b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5df4bc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5df4bc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5df4c0 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5df4c0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5df4c0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df4c0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5df4c0 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5df4c0 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df4cc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0xcc2ce4, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5df4d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5df4e0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5df4ec | 33 |
| expr_67 | ExprNode | (ram, 0xcc2ce4, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df4f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000069, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5df4f4 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5df4f4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2ce8, 4) (unique, 0x10000069, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5df504 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (ram, 0xcc2ce8, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5df50c | 38 |
| expr_77 | ExprNode | None (ram, 0x5df53c, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df510 | 39 |
| expr_79 | ExprNode | (unique, 0x56900, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df514 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (unique, 0x56900, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5df518 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5df51c | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5df520 | 43 |
| expr_87 | ExprNode | None (ram, 0x5df54c, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df524 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)... | — | — |
| stmt_90 | StmtNode | assignment | 0x5df524 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5df524 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5df524 | 47 |
| expr_95 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x5df524 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x5df528 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5df528 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (unique, 0x10000065, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5df528 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5df528 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5df528 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5df528 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5df52c | 55 |
| expr_111 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5df52c | 56 |
| expr_113 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5df52c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5df52c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5df52c | 59 |
| expr_119 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5df52c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5df530 | 61 |
| expr_123 | ExprNode | (unique, 0x10000071, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5df530 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (unique, 0x10000071, 1) | — | — |
| stmt_126 | StmtNode | return | 0x5df538 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5df538 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5df538 | 65 |
| expr_131 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5df538 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5df538 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5df53c | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5df540 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5df548 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5df548 | 71 |
| expr_143 | ExprNode | None (ram, 0x5df524, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5df550 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5df558 | 73 |
| expr_147 | ExprNode | None (ram, 0x5df528, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5df558 | 74 |
| expr_149 | ExprNode | (unique, 0x10000065, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df468 | (unique, 0x1000005d, 8) = copy((ram, 0x9d2588, 8)) | (unique, 0x1000005d, 8) | (ram, 0x9d2588, 8) | inferred |
| 1 | 0x5df484 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2588, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2588, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5df484 | if ((unique, 0x31600, 1)) goto (ram, 0x5df524, 1) |  | (ram, 0x5df524, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5df488 | (register, 0x4000, 4) = (ram, 0x330f70, 8)() | (register, 0x4000, 4) | (ram, 0x330f70, 8) | inferred |
| 4 | 0x5df488 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x1c, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x5df488 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x1c, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x5df488 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x1c, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x5df488 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x5df490 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x5df490 | if ((unique, 0x2800, 1)) goto (ram, 0x5df4a8, 1) |  | (ram, 0x5df4a8, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x5df498 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5df49c | (ram, 0xcc2ce4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2ce4, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5df4a0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5df4a4 | branch((ram, 0x5df52c, 1)) |  | (ram, 0x5df52c, 1) | inferred |
| 14 | 0x5df4a8 | (register, 0x4000, 4) = (ram, 0x330f70, 8)() | (register, 0x4000, 4) | (ram, 0x330f70, 8) | inferred |
| 15 | 0x5df4a8 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x46, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x46, 4) | inferred |
| 16 | 0x5df4a8 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x46, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x46, 4) | inferred |
| 17 | 0x5df4a8 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x46, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x46, 4) | inferred |
| 18 | 0x5df4a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 19 | 0x5df4b0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x5df4b0 | if ((unique, 0x2400, 1)) goto (ram, 0x5df524, 1) |  | (ram, 0x5df524, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x5df4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 22 | 0x5df4b4 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5df4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5df4bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5df4c0 | (register, 0x4040, 8)((unique, 0x1000005d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000005d, 8) | inferred |
| 26 | 0x5df4c0 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x5a, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x5df4c0 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x5a, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x5a, 4) | inferred |
| 28 | 0x5df4c0 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x5a, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x5a, 4) | inferred |
| 29 | 0x5df4c0 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x5a, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x5df4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x5df4cc | (register, 0x108, 1) = int_notequal((ram, 0xcc2ce4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcc2ce4, 1), (const, 0x1, 1) | inferred |
| 32 | 0x5df4d0 | if ((register, 0x108, 1)) goto (ram, 0x5df4e0, 1) |  | (ram, 0x5df4e0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5df4ec | (ram, 0xcc2ce4, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2ce4, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5df4f0 | (unique, 0x10000069, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000069, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x5df4f4 | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 36 | 0x5df4f4 | (ram, 0xcc2ce8, 4) = phi((unique, 0x10000069, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (unique, 0x10000069, 4), (ram, 0xcc2ce8, 4) | inferred |
| 37 | 0x5df504 | (register, 0x5020, 4) = float_sub((ram, 0xcc2ce8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xcc2ce8, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5df50c | if ((register, 0x4000, 1)) goto (ram, 0x5df53c, 1) |  | (ram, 0x5df53c, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x5df510 | (unique, 0x56900, 4) = int_2comp((ram, 0xd9b328, 4)) | (unique, 0x56900, 4) | (ram, 0xd9b328, 4) | inferred |
| 40 | 0x5df514 | (register, 0x5060, 4) = int2float((unique, 0x56900, 4)) | (register, 0x5060, 4) | (unique, 0x56900, 4) | inferred |
| 41 | 0x5df518 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | inferred |
| 42 | 0x5df51c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x5df520 | if ((register, 0x100, 1)) goto (ram, 0x5df54c, 1) |  | (ram, 0x5df54c, 1), (register, 0x100, 1) | inferred |
| 44 | 0x5df524 | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0... | inferred |
| 45 | 0x5df524 | (ram, 0xcc2ce8, 4) = phi((ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0... | inferred |
| 46 | 0x5df524 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x5df524 | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0... | inferred |
| 48 | 0x5df524 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 49 | 0x5df528 | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 50 | 0x5df528 | (ram, 0xcc2ce8, 4) = phi((ram, 0xcc2ce8, 4), (unique, 0x10000065, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (unique, 0x10000065, 4) | inferred |
| 51 | 0x5df528 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x5df528 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 53 | 0x5df528 | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | inferred |
| 54 | 0x5df528 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 55 | 0x5df52c | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 56 | 0x5df52c | (ram, 0xcc2ce8, 4) = phi((ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | inferred |
| 57 | 0x5df52c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 58 | 0x5df52c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 59 | 0x5df52c | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | inferred |
| 60 | 0x5df52c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 61 | 0x5df530 | (unique, 0x10000071, 1) = int_and((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x10000071, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 62 | 0x5df530 | (register, 0x4000, 1) = cast((unique, 0x10000071, 1)) | (register, 0x4000, 1) | (unique, 0x10000071, 1) | inferred |
| 63 | 0x5df538 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x5df538 | (ram, 0xcc2ce4, 1) = copy((ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1) | inferred |
| 65 | 0x5df538 | (ram, 0xcc2ce8, 4) = copy((ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4) | inferred |
| 66 | 0x5df538 | (ram, 0x9d2588, 8) = copy((ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8) | inferred |
| 67 | 0x5df538 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 68 | 0x5df53c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 69 | 0x5df540 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | inferred |
| 70 | 0x5df548 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5df548 | if ((unique, 0x2b00, 1)) goto (ram, 0x5df524, 1) |  | (ram, 0x5df524, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x5df550 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x5df558 | branch((ram, 0x5df528, 1)) |  | (ram, 0x5df528, 1) | inferred |
| 74 | 0x5df558 | (unique, 0x10000065, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000065, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5df468\n0x5df484"]
    BB1["Block 1\n0x5df488\n0x5df490"]
    BB2["Block 2\n0x5df494\n0x5df4a4"]
    BB3["Block 3\n0x5df4a8\n0x5df4b0"]
    BB4["Block 4\n0x5df4b4\n0x5df4d0"]
    BB5["Block 5\n0x5df4e0\n0x5df4f0"]
    BB6["Block 6\n0x5df4f4\n0x5df50c"]
    BB7["Block 7\n0x5df53c\n0x5df548"]
    BB8["Block 8\n0x5df510\n0x5df520"]
    BB9["Block 9\n0x5df524\n0x5df524"]
    BB10["Block 10\n0x5df54c\n0x5df558"]
    BB11["Block 11\n0x5df528\n0x5df528"]
    BB12["Block 12\n0x5df52c\n0x5df538"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df468 | 0x5df484 | 0 | 2 |
| 1 | 0x5df488 | 0x5df490 | 1 | 2 |
| 2 | 0x5df494 | 0x5df4a4 | 1 | 1 |
| 3 | 0x5df4a8 | 0x5df4b0 | 1 | 2 |
| 4 | 0x5df4b4 | 0x5df4d0 | 1 | 2 |
| 5 | 0x5df4e0 | 0x5df4f0 | 1 | 1 |
| 6 | 0x5df4f4 | 0x5df50c | 2 | 2 |
| 7 | 0x5df53c | 0x5df548 | 1 | 2 |
| 8 | 0x5df510 | 0x5df520 | 1 | 2 |
| 9 | 0x5df524 | 0x5df524 | 4 | 1 |
| 10 | 0x5df54c | 0x5df558 | 2 | 1 |
| 11 | 0x5df528 | 0x5df528 | 2 | 1 |
| 12 | 0x5df52c | 0x5df538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5df468\n0x5df487"]
    BB1["Block 1\n0x5df488\n0x5df493"]
    BB2["Block 2\n0x5df494\n0x5df4a7"]
    BB3["Block 3\n0x5df4a8\n0x5df4b3"]
    BB4["Block 4\n0x5df4b4\n0x5df4d3"]
    BB5["Block 5\n0x5df4d4\n0x5df4df"]
    BB6["Block 6\n0x5df4e0\n0x5df4f3"]
    BB7["Block 7\n0x5df4f4\n0x5df50f"]
    BB8["Block 8\n0x5df510\n0x5df523"]
    BB9["Block 9\n0x5df524\n0x5df527"]
    BB10["Block 10\n0x5df528\n0x5df52b"]
    BB11["Block 11\n0x5df52c\n0x5df53b"]
    BB12["Block 12\n0x5df53c\n0x5df54b"]
    BB13["Block 13\n0x5df54c\n0x5df55b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df468 | 0x5df487 | 8 |
| 1 | 0x5df488 | 0x5df493 | 3 |
| 2 | 0x5df494 | 0x5df4a7 | 5 |
| 3 | 0x5df4a8 | 0x5df4b3 | 3 |
| 4 | 0x5df4b4 | 0x5df4d3 | 8 |
| 5 | 0x5df4d4 | 0x5df4df | 3 |
| 6 | 0x5df4e0 | 0x5df4f3 | 5 |
| 7 | 0x5df4f4 | 0x5df50f | 7 |
| 8 | 0x5df510 | 0x5df523 | 5 |
| 9 | 0x5df524 | 0x5df527 | 1 |
| 10 | 0x5df528 | 0x5df52b | 1 |
| 11 | 0x5df52c | 0x5df53b | 4 |
| 12 | 0x5df53c | 0x5df54b | 4 |
| 13 | 0x5df54c | 0x5df55b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 6 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bZoomIn | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f70, 8) |
| call_arg | callee: (ram, 0x330f70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPinchZooming["IsPinchZooming"]
    GetNumTouches_callee["GetNumTouches"]
    IsPinchZooming -->|"call"| GetNumTouches_callee
    GetNumTouches_callee["GetNumTouches"]
    IsPinchZooming -->|"call"| GetNumTouches_callee
    None_callee[""]
    IsPinchZooming --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumTouches` | `CTouchInterface` | `0x330f70` | `0x5df488` | No | Yes | GetNumTouches |
| `GetNumTouches` | `CTouchInterface` | `0x330f70` | `0x5df4a8` | No | Yes | GetNumTouches |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5df4c0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878cb0` | — | — | INDIRECTION | No | Yes |
| `0x8d1328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IsPinchZooming | — | WRITE | Yes | Yes |
