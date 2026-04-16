# Function: `RwFrameRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370204` |
| **Signature** | `RwFrame * RwFrameRotate(RwFrame * frame, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x370204` .. `0x37028f` |

## Function Metadata

**Comment:**

baframe.cpp:1478
DWARF DIE: ddcf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370204
 * Signature: RwFrame * RwFrameRotate(RwFrame * frame, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * TYPE: byte | byte
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwOpCombineType | RwOpCombineType
 */

/* baframe.cpp:1478
   DWARF DIE: ddcf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameRotate(RwFrame *frame,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  byte bVar1;
  void *pvVar2;
  RwFrame *pRVar3;
  
  RwMatrixRotate(&frame->modelling,axis,angle,combineOp);
  pvVar2 = RwEngineInstance;
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
  pRVar3 = frame->root;
  bVar1 = (pRVar3->object).privateFlags;
  if ((bVar1 & 3) == 0) {
    (pRVar3->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
    (frame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
    *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &frame->root->inDirtyListLink;
    *(RwLLLink **)((long)pvVar2 + 0x168) = &frame->root->inDirtyListLink;
    pRVar3 = frame->root;
  }
  (pRVar3->object).privateFlags = bVar1 | 3;
  (frame->object).privateFlags = (frame->object).privateFlags | 0xc;
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x370218` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x370218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x370218` | **COPY** | `(unique, 0x100000d5, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 4 | `0x37021c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x37021c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x370220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x370220` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x370220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x370224` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 10 | `0x370228` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x370228` | **CBRANCH** | `` | `(ram, 0x37026c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x370238` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x168, 8)` | Integer addition |
| 13 | `0x370238` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x370238` | **CAST** | `(unique, 0x100000dd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x370238` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 16 | `0x37023c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4058, 8)` | Store value to memory address |
| 17 | `0x37023c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37023c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37023c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x370240` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x370240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x370244` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x168, 8)` | Integer addition |
| 23 | `0x370244` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 24 | `0x370244` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 25 | `0x370248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 26 | `0x370248` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x370248` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x370248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37024c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x37024c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x370250` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x168, 8)` | Integer addition |
| 32 | `0x370250` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x370250` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 34 | `0x370250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 35 | `0x370254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x370258` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 37 | `0x370258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x370258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x370258` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 40 | `0x37025c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x37025c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x370260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x370264` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x168, 8)` | Integer addition |
| 44 | `0x370264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 45 | `0x370264` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x370264` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 47 | `0x370264` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 48 | `0x370268` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x370268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37026c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 51 | `0x37026c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x37026c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x370270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x370270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x370270` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x370270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x370274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x370274` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x370274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x370278` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x37027c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 62 | `0x370280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 63 | `0x370280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x370280` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x370280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37028c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x37028c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 152 | 123 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 135 | 182 | 47 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 27 | 172 | 145 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 80 | 135 | 55 |
| pvVar2 | (unique, 0x100000d5, 8) | ? | — | 193 | 201 | 8 |
| frame | (register, 0x4000, 8) | ? | — | 89 | 186 | 97 |
| axis | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| angle | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| combineOp | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4048, 8) | 0x37026c | PTRSUB@0x370270 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370204 | — |
| block_1 | BlockNode | B1 | 0x37022c | — |
| block_2 | BlockNode | B2 | 0x37026c | — |
| stmt_0 | StmtNode | assignment | 0x370214 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x370218 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | assignment | 0x370218 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x370218 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37021c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37021c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x370220 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x370220 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x370220 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x370224 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x370228 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x370228 | 11 |
| expr_23 | ExprNode | None (ram, 0x37026c, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x370238 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x168, 8) | — | — |
| stmt_26 | StmtNode | load | 0x370238 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x370238 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x370238 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_32 | StmtNode | store | 0x37023c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37023c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37023c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37023c | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x370240 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x370240 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x370244 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x168, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370244 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370244 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_50 | StmtNode | store | 0x370248 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x370248 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x370248 | 27 |
| expr_55 | ExprNode | (unique, 0x10000045, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x370248 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x37024c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37024c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x370250 | 31 |
| expr_63 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | load | 0x370250 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x370250 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x370250 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x370254 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x370258 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x370258 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x370258 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x370258 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_80 | StmtNode | load | 0x37025c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37025c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x370260 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x370264 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x168, 8) | — | — |
| stmt_88 | StmtNode | store | 0x370264 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x370264 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x370264 | 46 |
| expr_93 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x370264 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_96 | StmtNode | load | 0x370268 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x370268 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37026c | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x37026c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37026c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | store | 0x370270 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x370270 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x370270 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x370270 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | load | 0x370274 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x370274 | 58 |
| expr_117 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x370274 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x370278 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37027c | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_124 | StmtNode | store | 0x370280 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x370280 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x370280 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x370280 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | return | 0x37028c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37028c | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 1 | 0x370218 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x370218 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 3 | 0x370218 | (unique, 0x100000d5, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000d5, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37021c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x37021c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x370220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x370220 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x370220 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x3, 8) | inferred |
| 9 | 0x370224 | (unique, 0x10000009, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 10 | 0x370228 | (unique, 0x31300, 1) = int_equal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 11 | 0x370228 | if ((unique, 0x31300, 1)) goto (ram, 0x37026c, 1) |  | (ram, 0x37026c, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x370238 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (const, 0x168, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x168, 8) | exact |
| 13 | 0x370238 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x370238 | (unique, 0x100000dd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000dd, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x370238 | (unique, 0xc200, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8) | inferred |
| 16 | 0x37023c | *((unique, 0x10000035, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4058, 8) | exact |
| 17 | 0x37023c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 18 | 0x37023c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 19 | 0x37023c | (unique, 0x10000035, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x370240 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x370240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 22 | 0x370244 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (const, 0x168, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x168, 8) | exact |
| 23 | 0x370244 | (unique, 0x100000ed, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000d5, 8) | inferred |
| 24 | 0x370244 | (unique, 0x23700, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8) | inferred |
| 25 | 0x370248 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 26 | 0x370248 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 27 | 0x370248 | (unique, 0x10000045, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 28 | 0x370248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 29 | 0x37024c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x37024c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x370250 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (const, 0x168, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x168, 8) | exact |
| 32 | 0x370250 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x370250 | (unique, 0x100000fd, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000d5, 8) | inferred |
| 34 | 0x370250 | (unique, 0xc200, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8) | inferred |
| 35 | 0x370254 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 36 | 0x370258 | (unique, 0x1000010d, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x1000010d, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 37 | 0x370258 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x370258 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 39 | 0x370258 | (unique, 0xc200, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8) | inferred |
| 40 | 0x37025c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x37025c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 42 | 0x370260 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 43 | 0x370264 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (const, 0x168, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x168, 8) | exact |
| 44 | 0x370264 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 45 | 0x370264 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 46 | 0x370264 | (unique, 0x10000115, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000d5, 8) | inferred |
| 47 | 0x370264 | (unique, 0xc200, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8) | inferred |
| 48 | 0x370268 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x370268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 50 | 0x37026c | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 51 | 0x37026c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 52 | 0x37026c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 53 | 0x370270 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x370270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 55 | 0x370270 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x370270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x3, 8) | inferred |
| 57 | 0x370274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x370274 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x370274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x3, 8) | inferred |
| 60 | 0x370278 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x37027c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 62 | 0x370280 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 63 | 0x370280 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 64 | 0x370280 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x370280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x3, 8) | inferred |
| 66 | 0x37028c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x37028c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370204\n0x370228"]
    BB1["Block 1\n0x37022c\n0x370268"]
    BB2["Block 2\n0x37026c\n0x37028c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370204 | 0x370228 | 0 | 2 |
| 1 | 0x37022c | 0x370268 | 1 | 1 |
| 2 | 0x37026c | 0x37028c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370204\n0x37022b"]
    BB1["Block 1\n0x37022c\n0x37026b"]
    BB2["Block 2\n0x37026c\n0x37028f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370204 | 0x37022b | 10 |
| 1 | 0x37022c | 0x37026b | 16 |
| 2 | 0x37026c | 0x37028f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a630, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameRotate["RwFrameRotate"]
    RwFrameRotate_caller["RwFrameRotate"]
    RwFrameRotate_caller --> RwFrameRotate
    RwMatrixRotate_callee["RwMatrixRotate"]
    RwFrameRotate -->|"call"| RwMatrixRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameRotate` | `—` | `0x31c0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x370218` | No | Yes | RwMatrixRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f128` | — | — | DATA | No | Yes |
| `0x31c0fc` | RwFrameRotate | — | COMPUTED_CALL | Yes | Yes |
| `0x868a90` | — | — | INDIRECTION | No | Yes |
| `0x88f478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameRotate | — | WRITE | Yes | Yes |
