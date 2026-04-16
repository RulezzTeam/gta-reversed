# Function: `_rwFrameCloneAndLinkClones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f60c` |
| **Signature** | `RwFrame * _rwFrameCloneAndLinkClones(RwFrame * root)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x36f60c` .. `0x36f697` |

## Function Metadata

**Comment:**

baframe.cpp:332
DWARF DIE: dd42d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f60c
 * Signature: RwFrame * _rwFrameCloneAndLinkClones(RwFrame * root)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwFrameCloneRecurse @ 0x36f698 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: byte | byte
 */

/* baframe.cpp:332
   DWARF DIE: dd42d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * _rwFrameCloneAndLinkClones(RwFrame *root)

{
  byte bVar1;
  void *pvVar2;
  RwFrame *pRVar3;
  RwFrame *pRVar4;
  
                    /* Unresolved local var: RwFrame * newFrame@[???] */
  pRVar3 = rwFrameCloneRecurse(root,(RwFrame *)0x0);
  if (pRVar3 != (RwFrame *)0x0) {
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
    pRVar4 = pRVar3->root;
    (pRVar3->object).privateFlags = (pRVar3->object).privateFlags & 0xfc;
    pvVar2 = RwEngineInstance;
    bVar1 = (pRVar4->object).privateFlags;
    if ((bVar1 & 3) == 0) {
      (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
      (pRVar3->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
      *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &pRVar3->root->inDirtyListLink;
      *(RwLLLink **)((long)pvVar2 + 0x168) = &pRVar3->root->inDirtyListLink;
      pRVar4 = pRVar3->root;
    }
    (pRVar4->object).privateFlags = bVar1 | 3;
    (pRVar3->object).privateFlags = (pRVar3->object).privateFlags | 0xc;
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x36f618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36f61c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x36f61c` | **CBRANCH** | `` | `(ram, 0x36f690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x36f620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x36f620` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36f620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36f624` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x36f624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36f628` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 10 | `0x36f62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 11 | `0x36f62c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36f62c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36f62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36f62c` | **COPY** | `(unique, 0x100000fe, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 15 | `0x36f630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x36f630` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36f630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36f634` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 19 | `0x36f638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x36f638` | **CBRANCH** | `` | `(ram, 0x36f67c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36f648` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x168, 8)` | Integer addition |
| 22 | `0x36f648` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x36f648` | **CAST** | `(unique, 0x10000106, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x36f648` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 25 | `0x36f64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 26 | `0x36f64c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36f64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36f64c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36f650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x36f650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36f654` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x168, 8)` | Integer addition |
| 32 | `0x36f654` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 33 | `0x36f654` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 34 | `0x36f658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x36f658` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36f658` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36f658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36f65c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x36f65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36f660` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x168, 8)` | Integer addition |
| 41 | `0x36f660` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x36f660` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 43 | `0x36f660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 44 | `0x36f664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36f668` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x36f668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x36f668` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36f668` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 49 | `0x36f66c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x36f66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36f670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36f674` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x168, 8)` | Integer addition |
| 53 | `0x36f674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 54 | `0x36f674` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36f674` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 56 | `0x36f674` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 57 | `0x36f678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x36f678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36f67c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 60 | `0x36f67c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x36f67c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x36f680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x36f680` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36f680` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36f680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36f684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x36f684` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36f684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x36f688` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 70 | `0x36f68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 71 | `0x36f68c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36f68c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36f68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36f690` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x36f694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x36f694` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| root | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| pvVar2 | (unique, 0x100000fe, 8) | ? | — | 213 | 221 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 23 | 165 | 142 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 140 | 200 | 60 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 16 | 190 | 174 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 74 | 140 | 66 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 9 | 204 | 195 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| root | RwFrame * | (register, 0x4000, 8) |
| pRVar3 | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4048, 8) | 0x36f67c | PTRSUB@0x36f680 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f60c | — |
| block_1 | BlockNode | B1 | 0x36f620 | — |
| block_2 | BlockNode | B2 | 0x36f63c | — |
| block_3 | BlockNode | B3 | 0x36f67c | — |
| block_4 | BlockNode | B4 | 0x36f690 | — |
| stmt_0 | StmtNode | call | 0x36f618 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f618 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f61c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x36f61c | 3 |
| expr_7 | ExprNode | None (ram, 0x36f690, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x36f620 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f620 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f620 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000e, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36f624 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f624 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f628 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_20 | StmtNode | store | 0x36f62c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f62c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f62c | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f62c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f62c | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36f630 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f630 | 16 |
| expr_33 | ExprNode | (unique, 0x10000036, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f630 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f634 | 18 |
| expr_37 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f638 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x36f638 | 20 |
| expr_41 | ExprNode | None (ram, 0x36f67c, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f648 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x168, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36f648 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f648 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36f648 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_50 | StmtNode | store | 0x36f64c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f64c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f64c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f64c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36f650 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36f650 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36f654 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36f654 | 32 |
| expr_65 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f654 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_68 | StmtNode | store | 0x36f658 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f658 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f658 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36f658 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x36f65c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f65c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f660 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | load | 0x36f660 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f660 | 42 |
| expr_85 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f660 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f664 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36f668 | 45 |
| expr_91 | ExprNode | (unique, 0x10000136, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x36f668 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f668 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f668 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8) | — | — |
| stmt_98 | StmtNode | load | 0x36f66c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f66c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f670 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f674 | 52 |
| expr_105 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x168, 8) | — | — |
| stmt_106 | StmtNode | store | 0x36f674 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36f674 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f674 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f674 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8) | — | — |
| stmt_114 | StmtNode | load | 0x36f678 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f678 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f67c | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f67c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f67c | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | store | 0x36f680 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f680 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f680 | 64 |
| expr_129 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f680 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | load | 0x36f684 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36f684 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36f684 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36f688 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_140 | StmtNode | store | 0x36f68c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f68c | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36f68c | 72 |
| expr_145 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36f68c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36f690 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | return | 0x36f694 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36f694 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f618 | (register, 0x4000, 8) = (ram, 0x36f698, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36f618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9, 4) | inferred |
| 2 | 0x36f61c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36f61c | if ((unique, 0x31600, 1)) goto (ram, 0x36f690, 1) |  | (ram, 0x36f690, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x36f620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x36f620 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36f620 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000e, 8), (const, 0x3, 8) | inferred |
| 7 | 0x36f624 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x36f624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 9 | 0x36f628 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 10 | 0x36f62c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 11 | 0x36f62c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 12 | 0x36f62c | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36f62c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x3, 8) | inferred |
| 14 | 0x36f62c | (unique, 0x100000fe, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000fe, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x36f630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x36f630 | (unique, 0x10000036, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36f630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x3, 8) | inferred |
| 18 | 0x36f634 | (unique, 0x10000009, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 19 | 0x36f638 | (unique, 0x31300, 1) = int_equal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 20 | 0x36f638 | if ((unique, 0x31300, 1)) goto (ram, 0x36f67c, 1) |  | (ram, 0x36f67c, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x36f648 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (const, 0x168, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x168, 8) | exact |
| 22 | 0x36f648 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x36f648 | (unique, 0x10000106, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000106, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x36f648 | (unique, 0xc200, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8) | inferred |
| 25 | 0x36f64c | *((unique, 0x1000004e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4058, 8) | exact |
| 26 | 0x36f64c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 27 | 0x36f64c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 28 | 0x36f64c | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36f650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x36f650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x36f654 | (unique, 0x1000011e, 8) = (unique, 0x10000116, 8) + (const, 0x168, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x168, 8) | exact |
| 32 | 0x36f654 | (unique, 0x10000116, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000fe, 8) | inferred |
| 33 | 0x36f654 | (unique, 0x23700, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011e, 8) | inferred |
| 34 | 0x36f658 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x36f658 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 36 | 0x36f658 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000005e, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 37 | 0x36f658 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 38 | 0x36f65c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x36f65c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 40 | 0x36f660 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (const, 0x168, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x168, 8) | exact |
| 41 | 0x36f660 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x36f660 | (unique, 0x10000126, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000fe, 8) | inferred |
| 43 | 0x36f660 | (unique, 0xc200, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8) | inferred |
| 44 | 0x36f664 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 45 | 0x36f668 | (unique, 0x10000136, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000136, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 46 | 0x36f668 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x36f668 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 48 | 0x36f668 | (unique, 0xc200, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8) | inferred |
| 49 | 0x36f66c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x36f66c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 51 | 0x36f670 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 52 | 0x36f674 | (unique, 0x10000146, 8) = (unique, 0x1000013e, 8) + (const, 0x168, 8) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x168, 8) | exact |
| 53 | 0x36f674 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 54 | 0x36f674 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 55 | 0x36f674 | (unique, 0x1000013e, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000fe, 8) | inferred |
| 56 | 0x36f674 | (unique, 0xc200, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8) | inferred |
| 57 | 0x36f678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x36f678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 59 | 0x36f67c | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 60 | 0x36f67c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 61 | 0x36f67c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x36f680 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x36f680 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x36f680 | (unique, 0x10000096, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x36f680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x3, 8) | inferred |
| 66 | 0x36f684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x36f684 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x36f684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x3, 8) | inferred |
| 69 | 0x36f688 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 70 | 0x36f68c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 71 | 0x36f68c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 72 | 0x36f68c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x36f68c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x3, 8) | inferred |
| 74 | 0x36f690 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 75 | 0x36f694 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x36f694 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36f60c\n0x36f61c"]
    BB1["Block 1\n0x36f620\n0x36f638"]
    BB2["Block 2\n0x36f63c\n0x36f678"]
    BB3["Block 3\n0x36f67c\n0x36f68c"]
    BB4["Block 4\n0x36f690\n0x36f694"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f60c | 0x36f61c | 0 | 2 |
| 1 | 0x36f620 | 0x36f638 | 1 | 2 |
| 2 | 0x36f63c | 0x36f678 | 1 | 1 |
| 3 | 0x36f67c | 0x36f68c | 2 | 1 |
| 4 | 0x36f690 | 0x36f694 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36f60c\n0x36f61f"]
    BB1["Block 1\n0x36f620\n0x36f63b"]
    BB2["Block 2\n0x36f63c\n0x36f67b"]
    BB3["Block 3\n0x36f67c\n0x36f68f"]
    BB4["Block 4\n0x36f690\n0x36f697"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f60c | 0x36f61f | 5 |
| 1 | 0x36f620 | 0x36f63b | 7 |
| 2 | 0x36f63c | 0x36f67b | 16 |
| 3 | 0x36f67c | 0x36f68f | 5 |
| 4 | 0x36f690 | 0x36f697 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f698, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameCloneAndLinkClones["_rwFrameCloneAndLinkClones"]
    _rwFrameCloneAndLinkClones_caller["_rwFrameCloneAndLinkClones"]
    _rwFrameCloneAndLinkClones_caller --> _rwFrameCloneAndLinkClones
    rwFrameCloneRecurse_callee["rwFrameCloneRecurse"]
    _rwFrameCloneAndLinkClones -->|"call"| rwFrameCloneRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameCloneAndLinkClones` | `—` | `0x31fa00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwFrameCloneRecurse` | `—` | `0x36f698` | `0x36f618` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940db0` | — | — | DATA | No | Yes |
| `0x31fa0c` | _rwFrameCloneAndLinkClones | — | COMPUTED_CALL | Yes | Yes |
| `0x8689d0` | — | — | INDIRECTION | No | Yes |
| `0x88f188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwFrameCloneAndLinkClones | — | WRITE | Yes | Yes |
