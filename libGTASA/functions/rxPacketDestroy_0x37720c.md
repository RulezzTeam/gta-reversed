# Function: `_rxPacketDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37720c` |
| **Signature** | `void _rxPacketDestroy(RxPacket * packet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x37720c` .. `0x37728b` |

## Function Metadata

**Comment:**

p2altmdl.cpp:244
DWARF DIE: 100b1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37720c
 * Signature: void _rxPacketDestroy(RxPacket * packet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * TYPE: RxCluster * | RxCluster
 * TYPE: int | int
 * TYPE: RxPacket * | RxPacket
 */

/* p2altmdl.cpp:244
   DWARF DIE: 100b1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxPacketDestroy(RxPacket *packet)

{
  RxCluster *pRVar1;
  int iVar2;
  
                    /* Unresolved local var: RxPipeline * pipeline@[???]
                       Unresolved local var: RxCluster * cl@[???]
                       Unresolved local var: RwUInt32 n@[???] */
  pRVar1 = packet->clusters;
  packet->pipeline->embeddedPacketState = rxPKST_UNUSED;
  iVar2 = -(uint)packet->numClusters;
  do {
    if (pRVar1->clusterRef != (RxPipelineCluster *)0x0) {
      if ((pRVar1->data != (void *)0x0) && (((byte)pRVar1->flags >> 1 & 1) == 0)) {
        RxHeapFree(_rxHeapGlobal,pRVar1->data);
      }
      pRVar1->flags = 0;
      pRVar1->stride = 0;
      pRVar1->data = (void *)0x0;
      pRVar1->numAlloced = 0;
      pRVar1->numUsed = 0;
      pRVar1->clusterRef = (RxPipelineCluster *)0x0;
    }
    iVar2 = iVar2 + 1;
    pRVar1 = pRVar1 + 1;
  } while (iVar2 != 0);
  packet->flags = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x377220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37722c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x377230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 4 | `0x377230` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x377230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x377234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x377234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37723c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 9 | `0x37723c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x377240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x377240` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x377240` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x377240` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x377240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x377244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x377244` | **CBRANCH** | `` | `(ram, 0x37726c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x377248` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x377248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37724c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x37724c` | **CBRANCH** | `` | `(ram, 0x377260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x377250` | **LOAD** | `(unique, 0x1000006e, 2)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 22 | `0x377250` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x377250` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x377254` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x377254` | **CBRANCH** | `` | `(ram, 0x377260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x377254` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x377254` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x37725c` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x37725c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x377260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x377260` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x377260` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x377260` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x377260` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x377260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x377264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x377264` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x377264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x377268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x377268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x377268` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x377268` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x377268` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x377268` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x377268` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x377268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x37726c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x37726c` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x377270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x377274` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x377274` | **CBRANCH** | `` | `(ram, 0x377240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x377278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x377278` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x377278` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x377288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x377288` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 209 | 262 | 53 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 209 | 271 | 62 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 209 | 278 | 69 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 83 | 219 | 136 |
| iVar2 | (unique, 0x56900, 4) | ? | — | 44 | 219 | 175 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 83 | 219 | 136 |
| packet | (register, 0x4000, 8) | ? | — | 261 | 272 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| packet | RxPacket * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | 0x377240 | PTRSUB@0x377240, PTRSUB@0x377248, PTRSUB@0x377250, PTRSUB@0x377260, PTRSUB@0x377260, PT... |
| iVar2 | (register, 0x40a8, 4) | 0x377240 | INT_ADD@0x37726c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37720c | — |
| block_1 | BlockNode | B1 | 0x377240 | — |
| block_2 | BlockNode | B2 | 0x377248 | — |
| block_3 | BlockNode | B3 | 0x377250 | — |
| block_4 | BlockNode | B4 | 0x377258 | — |
| block_5 | BlockNode | B5 | 0x377260 | — |
| block_6 | BlockNode | B6 | 0x37726c | — |
| block_7 | BlockNode | B7 | 0x377278 | — |
| stmt_0 | StmtNode | load | 0x377220 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377220 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37722c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | store | 0x377230 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x377230 | 4 |
| expr_9 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x377230 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | load | 0x377234 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377234 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37723c | 8 |
| expr_17 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37723c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | load | 0x377240 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377240 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x377240 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377240 | 13 |
| expr_27 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377240 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x377244 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x377244 | 16 |
| expr_33 | ExprNode | None (ram, 0x37726c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x377248 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377248 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37724c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x37724c | 20 |
| expr_41 | ExprNode | None (ram, 0x377260, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x377250 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 2) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x377250 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x377250 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 2), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x377254 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x377254 | 25 |
| expr_51 | ExprNode | None (ram, 0x377260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x377254 | 26 |
| expr_53 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x377254 | 27 |
| expr_55 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x37725c | 28 |
| expr_57 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37725c | 29 |
| expr_59 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | store | 0x377260 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x377260 | 31 |
| expr_63 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x377260 | 32 |
| expr_65 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x377260 | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x377260 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | store | 0x377260 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | store | 0x377264 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x377264 | 37 |
| expr_75 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x377264 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x377268 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x377268 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x377268 | 41 |
| expr_83 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x377268 | 42 |
| expr_85 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x377268 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x377268 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x377268 | 45 |
| expr_91 | ExprNode | (unique, 0x10000088, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x377268 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37726c | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37726c | 48 |
| expr_97 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x377270 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x377274 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x377274 | 51 |
| expr_103 | ExprNode | None (ram, 0x377240, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | store | 0x377278 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x377278 | 53 |
| expr_107 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x377278 | 54 |
| expr_109 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x377288 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x377288 | 56 |
| expr_113 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x377220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x37722c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x377230 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 4 | 0x377230 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x26, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x26, 4) | inferred |
| 5 | 0x377230 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 6 | 0x377234 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x377234 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 8 | 0x37723c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x37723c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x377240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x377240 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x377240 | (register, 0x40a8, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x377240 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 14 | 0x377240 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 15 | 0x377244 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x377244 | if ((unique, 0x31600, 1)) goto (ram, 0x37726c, 1) |  | (ram, 0x37726c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x377248 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x377248 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x37724c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37724c | if ((unique, 0x31600, 1)) goto (ram, 0x377260, 1) |  | (ram, 0x377260, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x377250 | (unique, 0x1000006e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 2) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 22 | 0x377250 | (unique, 0x1000003e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x377250 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 2), (const, 0x0, 4) | inferred |
| 24 | 0x377254 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 25 | 0x377254 | if ((unique, 0x30c00, 1)) goto (ram, 0x377260, 1) |  | (ram, 0x377260, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x377254 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 27 | 0x377254 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 28 | 0x37725c | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x37725c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x41, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x41, 4) | inferred |
| 30 | 0x377260 | *((unique, 0x10000070, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2) | exact |
| 31 | 0x377260 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x44, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x44, 4) | inferred |
| 32 | 0x377260 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 33 | 0x377260 | (unique, 0x10000070, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x377260 | (unique, 0x10000078, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x10000078, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 35 | 0x377260 | *((unique, 0x10000078, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2) | exact |
| 36 | 0x377264 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x377264 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x47, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x47, 4) | inferred |
| 38 | 0x377264 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x377268 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 40 | 0x377268 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x377268 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4d, 4) | inferred |
| 42 | 0x377268 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4f, 4) | inferred |
| 43 | 0x377268 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 44 | 0x377268 | (unique, 0x10000080, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 45 | 0x377268 | (unique, 0x10000088, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x10000088, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x377268 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 47 | 0x37726c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 48 | 0x37726c | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 49 | 0x377270 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 50 | 0x377274 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x377274 | if ((unique, 0x31300, 1)) goto (ram, 0x377240, 1) |  | (ram, 0x377240, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x377278 | *((unique, 0x10000066, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 2) | exact |
| 53 | 0x377278 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x63, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x63, 4) | inferred |
| 54 | 0x377278 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x377288 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x377288 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x37720c\n0x37723c"]
    BB1["Block 1\n0x377240\n0x377244"]
    BB2["Block 2\n0x377248\n0x37724c"]
    BB3["Block 3\n0x377250\n0x377254"]
    BB4["Block 4\n0x377258\n0x37725c"]
    BB5["Block 5\n0x377260\n0x377268"]
    BB6["Block 6\n0x37726c\n0x377274"]
    BB7["Block 7\n0x377278\n0x377288"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37720c | 0x37723c | 0 | 1 |
| 1 | 0x377240 | 0x377244 | 2 | 2 |
| 2 | 0x377248 | 0x37724c | 1 | 2 |
| 3 | 0x377250 | 0x377254 | 1 | 2 |
| 4 | 0x377258 | 0x37725c | 1 | 1 |
| 5 | 0x377260 | 0x377268 | 3 | 1 |
| 6 | 0x37726c | 0x377274 | 2 | 2 |
| 7 | 0x377278 | 0x377288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x37720c\n0x37723f"]
    BB1["Block 1\n0x377240\n0x377247"]
    BB2["Block 2\n0x377248\n0x37724f"]
    BB3["Block 3\n0x377250\n0x377257"]
    BB4["Block 4\n0x377258\n0x37725f"]
    BB5["Block 5\n0x377260\n0x37726b"]
    BB6["Block 6\n0x37726c\n0x377277"]
    BB7["Block 7\n0x377278\n0x37728b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37720c | 0x37723f | 13 |
| 1 | 0x377240 | 0x377247 | 2 |
| 2 | 0x377248 | 0x37724f | 2 |
| 3 | 0x377250 | 0x377257 | 2 |
| 4 | 0x377258 | 0x37725f | 2 |
| 5 | 0x377260 | 0x37726b | 3 |
| 6 | 0x37726c | 0x377277 | 3 |
| 7 | 0x377278 | 0x37728b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | packet | RxPacket * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3299d0, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxPacketDestroy["_rxPacketDestroy"]
    _rxPacketDestroy_caller["_rxPacketDestroy"]
    _rxPacketDestroy_caller --> _rxPacketDestroy
    RxHeapFree_callee["RxHeapFree"]
    _rxPacketDestroy -->|"call"| RxHeapFree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPacketDestroy` | `—` | `0x3268c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x37725c` | No | Yes | RxHeapFree |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944510` | — | — | DATA | No | Yes |
| `0x3268cc` | _rxPacketDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868fa8` | — | — | INDIRECTION | No | Yes |
| `0x890888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rxPacketDestroy | — | WRITE | Yes | Yes |
