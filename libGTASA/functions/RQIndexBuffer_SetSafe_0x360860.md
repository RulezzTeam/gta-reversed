# Function: `SetSafe`

> **Qualified Name:** `RQIndexBuffer::SetSafe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360860` |
| **Signature** | `void SetSafe(void)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x360860` .. `0x360907` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:208
DWARF DIE: a37a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360860
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void SetSafe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* RQES2Buffer.cpp:208
   DWARF DIE: a37a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQIndexBuffer::SetSafe(void)

{
  void *__src;
  uint uVar1;
  
  if (ES2IndexBuffer::curCPUBuffer != (void *)0x0) {
    __src = ES2IndexBuffer::curCPUBuffer;
    uVar1 = ES2IndexBuffer::curCPUSize;
    if (ES2IndexBuffer::safeCPUSize < ES2IndexBuffer::curCPUSize) {
      if (ES2IndexBuffer::safeCPUBuffer != (void *)0x0) {
        free(ES2IndexBuffer::safeCPUBuffer);
      }
      uVar1 = ES2IndexBuffer::curCPUSize;
      __src = ES2IndexBuffer::curCPUBuffer;
      ES2IndexBuffer::safeCPUSize = (ES2IndexBuffer::curCPUSize << 2) / 3;
      ES2IndexBuffer::safeCPUBuffer = malloc((ulong)(ES2IndexBuffer::curCPUSize << 2) / 3);
    }
    memcpy(ES2IndexBuffer::safeCPUBuffer,__src,(ulong)uVar1);
    ES2IndexBuffer::curCPUBuffer = ES2IndexBuffer::safeCPUBuffer;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x360880` | **CBRANCH** | `` | `(ram, 0x3608f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3608a4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9960a0, 4), (ram, 0x996090, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3608ac` | **CBRANCH** | `` | `(ram, 0x3608e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3608ac` | **COPY** | `(unique, 0x1000002e, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 5 | `0x3608ac` | **COPY** | `(unique, 0x10000036, 4)` | `(ram, 0x996090, 4)` | Direct copy/assignment of a value |
| 6 | `0x3608b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3608b0` | **CBRANCH** | `` | `(ram, 0x3608c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3608b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x996098, 8)` | Direct function call |
| 9 | `0x3608b4` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3608b4` | **INDIRECT** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3608b4` | **INDIRECT** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3608b4` | **INDIRECT** | `(ram, 0x9960a0, 4)` | `(ram, 0x9960a0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3608c0` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3608c0` | **MULTIEQUAL** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (ram, 0x996090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3608c0` | **MULTIEQUAL** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (ram, 0x996098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3608c0` | **COPY** | `(unique, 0x10000022, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 17 | `0x3608c0` | **COPY** | `(unique, 0x1000002a, 4)` | `(ram, 0x996090, 4)` | Direct copy/assignment of a value |
| 18 | `0x3608c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0x996090, 4), (const, 0x2, 4)` | Left bit shift |
| 19 | `0x3608cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3608d0` | **INT_DIV** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x3, 8)` | Unsigned integer division |
| 21 | `0x3608d4` | **INT_DIV** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 22 | `0x3608d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x3608d8` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3608d8` | **INDIRECT** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3608d8` | **INDIRECT** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3608d8` | **INDIRECT** | `(ram, 0x9960a0, 4)` | `(register, 0x4000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3608e0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3608e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000002e, 8), (unique, 0x10000022, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3608e0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3608e0` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3608e0` | **MULTIEQUAL** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (ram, 0x996090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3608e0` | **MULTIEQUAL** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3608e0` | **MULTIEQUAL** | `(ram, 0x9960a0, 4)` | `(ram, 0x9960a0, 4), (ram, 0x9960a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3608e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (ram, 0x996098, 8), (register, 0x4098, 8), (regis...` | Direct function call |
| 35 | `0x3608e8` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3608e8` | **INDIRECT** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3608e8` | **INDIRECT** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3608e8` | **INDIRECT** | `(ram, 0x9960a0, 4)` | `(ram, 0x9960a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3608f0` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996098, 8)` | Direct copy/assignment of a value |
| 40 | `0x3608f4` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3608f4` | **MULTIEQUAL** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4), (ram, 0x996090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3608f4` | **MULTIEQUAL** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8), (ram, 0x996098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3608f4` | **MULTIEQUAL** | `(ram, 0x9960a0, 4)` | `(ram, 0x9960a0, 4), (ram, 0x9960a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x360904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x360904` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 46 | `0x360904` | **COPY** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4)` | Direct copy/assignment of a value |
| 47 | `0x360904` | **COPY** | `(ram, 0x996098, 8)` | `(ram, 0x996098, 8)` | Direct copy/assignment of a value |
| 48 | `0x360904` | **COPY** | `(ram, 0x9960a0, 4)` | `(ram, 0x9960a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (unique, 0x10000022, 8) | ? | — | 242 | 345 | 103 |
| __src | (unique, 0x1000002e, 8) | ? | — | 242 | 347 | 105 |
| __src | (register, 0x4098, 8) | ? | — | 93 | 242 | 149 |
| uVar1 | (unique, 0x1000002a, 4) | ? | — | 260 | 346 | 86 |
| uVar1 | (unique, 0x10000036, 4) | ? | — | 260 | 348 | 88 |
| uVar1 | (register, 0x40b0, 4) | ? | — | 90 | 260 | 170 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __src | (register, 0x4098, 8) | 0x3608e0 | CALL@0x3608e8 |
| uVar1 | (register, 0x40b0, 4) | 0x3608e0 | INT_ZEXT@0x3608e0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360860 | — |
| block_1 | BlockNode | B1 | 0x360884 | — |
| block_2 | BlockNode | B2 | 0x3608b0 | — |
| block_3 | BlockNode | B3 | 0x3608b4 | — |
| block_4 | BlockNode | B4 | 0x3608c0 | — |
| block_5 | BlockNode | B5 | 0x3608e0 | — |
| block_6 | BlockNode | B6 | 0x3608f4 | — |
| stmt_0 | StmtNode | assignment | 0x360880 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x996088, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x360880 | 1 |
| expr_3 | ExprNode | None (ram, 0x3608f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3608a4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (ram, 0x9960a0, 4), (ram, 0x996090, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3608ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3608e0, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3608ac | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x996088, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3608ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 4) (ram, 0x996090, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3608b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0x996098, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3608b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3608c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3608b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x996098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3608b4 | 9 |
| expr_19 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3608b4 | 10 |
| expr_21 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3608b4 | 11 |
| expr_23 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3608b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9960a0, 4) (ram, 0x9960a0, 4), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3608c0 | 13 |
| expr_27 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (ram, 0x996088, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3608c0 | 14 |
| expr_29 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (ram, 0x996090, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3608c0 | 15 |
| expr_31 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (ram, 0x996098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3608c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (ram, 0x996088, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3608c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 4) (ram, 0x996090, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3608c4 | 18 |
| expr_37 | ExprNode | (unique, 0x4fd00, 4) (ram, 0x996090, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3608cc | 19 |
| expr_39 | ExprNode | (unique, 0x85000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3608d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3608d4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3608d8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3608d8 | 23 |
| expr_47 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3608d8 | 24 |
| expr_49 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3608d8 | 25 |
| expr_51 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3608d8 | 26 |
| expr_53 | ExprNode | (ram, 0x9960a0, 4) (register, 0x4000, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3608e0 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x40b0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3608e0 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002e, 8), (unique, 0x10000022, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3608e0 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000036, 4), (unique, 0x1000002a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3608e0 | 30 |
| expr_61 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (ram, 0x996088, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3608e0 | 31 |
| expr_63 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (ram, 0x996090, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3608e0 | 32 |
| expr_65 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3608e0 | 33 |
| expr_67 | ExprNode | (ram, 0x9960a0, 4) (ram, 0x9960a0, 4), (ram, 0x9960a0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3608e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31bd80, 8), (ram, 0x996098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x3608e8 | 35 |
| expr_71 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3608e8 | 36 |
| expr_73 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3608e8 | 37 |
| expr_75 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3608e8 | 38 |
| expr_77 | ExprNode | (ram, 0x9960a0, 4) (ram, 0x9960a0, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3608f0 | 39 |
| expr_79 | ExprNode | (ram, 0x996088, 8) (ram, 0x996098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3608f4 | 40 |
| expr_81 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (ram, 0x996088, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3608f4 | 41 |
| expr_83 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4), (ram, 0x996090, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3608f4 | 42 |
| expr_85 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8), (ram, 0x996098, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3608f4 | 43 |
| expr_87 | ExprNode | (ram, 0x9960a0, 4) (ram, 0x9960a0, 4), (ram, 0x9960a0, 4) | — | — |
| stmt_88 | StmtNode | return | 0x360904 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x360904 | 45 |
| expr_91 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x360904 | 46 |
| expr_93 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x360904 | 47 |
| expr_95 | ExprNode | (ram, 0x996098, 8) (ram, 0x996098, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x360904 | 48 |
| expr_97 | ExprNode | (ram, 0x9960a0, 4) (ram, 0x9960a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360880 | (unique, 0x31600, 1) = int_notequal((ram, 0x996088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996088, 8), (const, 0x0, 8) | inferred |
| 1 | 0x360880 | if ((unique, 0x31600, 1)) goto (ram, 0x3608f4, 1) |  | (ram, 0x3608f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3608a4 | (register, 0x105, 1) = int_less((ram, 0x9960a0, 4), (ram, 0x996090, 4)) | (register, 0x105, 1) | (ram, 0x9960a0, 4), (ram, 0x996090, 4) | inferred |
| 3 | 0x3608ac | if ((register, 0x105, 1)) goto (ram, 0x3608e0, 1) |  | (ram, 0x3608e0, 1), (register, 0x105, 1) | inferred |
| 4 | 0x3608ac | (unique, 0x1000002e, 8) = copy((ram, 0x996088, 8)) | (unique, 0x1000002e, 8) | (ram, 0x996088, 8) | inferred |
| 5 | 0x3608ac | (unique, 0x10000036, 4) = copy((ram, 0x996090, 4)) | (unique, 0x10000036, 4) | (ram, 0x996090, 4) | inferred |
| 6 | 0x3608b0 | (unique, 0x31600, 1) = int_notequal((ram, 0x996098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996098, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3608b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3608c0, 1) |  | (ram, 0x3608c0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3608b4 | (ram, 0x32dd10, 8)((ram, 0x996098, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x996098, 8) | inferred |
| 9 | 0x3608b4 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x44, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x44, 4) | inferred |
| 10 | 0x3608b4 | (ram, 0x996090, 4) = indirect((ram, 0x996090, 4), (const, 0x44, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (const, 0x44, 4) | inferred |
| 11 | 0x3608b4 | (ram, 0x996098, 8) = indirect((ram, 0x996098, 8), (const, 0x44, 4)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (const, 0x44, 4) | inferred |
| 12 | 0x3608b4 | (ram, 0x9960a0, 4) = indirect((ram, 0x9960a0, 4), (const, 0x44, 4)) | (ram, 0x9960a0, 4) | (ram, 0x9960a0, 4), (const, 0x44, 4) | inferred |
| 13 | 0x3608c0 | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8) | inferred |
| 14 | 0x3608c0 | (ram, 0x996090, 4) = phi((ram, 0x996090, 4), (ram, 0x996090, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (ram, 0x996090, 4) | inferred |
| 15 | 0x3608c0 | (ram, 0x996098, 8) = phi((ram, 0x996098, 8), (ram, 0x996098, 8)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (ram, 0x996098, 8) | inferred |
| 16 | 0x3608c0 | (unique, 0x10000022, 8) = copy((ram, 0x996088, 8)) | (unique, 0x10000022, 8) | (ram, 0x996088, 8) | inferred |
| 17 | 0x3608c0 | (unique, 0x1000002a, 4) = copy((ram, 0x996090, 4)) | (unique, 0x1000002a, 4) | (ram, 0x996090, 4) | inferred |
| 18 | 0x3608c4 | (unique, 0x4fd00, 4) = int_left((ram, 0x996090, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0x996090, 4), (const, 0x2, 4) | inferred |
| 19 | 0x3608cc | (unique, 0x85000, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x85000, 8) | (unique, 0x4fd00, 4) | inferred |
| 20 | 0x3608d0 | (register, 0x4000, 8) = int_div((unique, 0x85000, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x3, 8) | inferred |
| 21 | 0x3608d4 | (register, 0x4000, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 22 | 0x3608d8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3608d8 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x57, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x57, 4) | inferred |
| 24 | 0x3608d8 | (ram, 0x996090, 4) = indirect((ram, 0x996090, 4), (const, 0x57, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (const, 0x57, 4) | inferred |
| 25 | 0x3608d8 | (ram, 0x996098, 8) = indirect((ram, 0x996098, 8), (const, 0x57, 4)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (const, 0x57, 4) | inferred |
| 26 | 0x3608d8 | (ram, 0x9960a0, 4) = indirect((register, 0x4000, 4), (const, 0x57, 4)) | (ram, 0x9960a0, 4) | (register, 0x4000, 4), (const, 0x57, 4) | inferred |
| 27 | 0x3608e0 | (register, 0x4010, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4010, 8) | (register, 0x40b0, 4) | inferred |
| 28 | 0x3608e0 | (register, 0x4098, 8) = phi((unique, 0x1000002e, 8), (unique, 0x10000022, 8)) | (register, 0x4098, 8) | (unique, 0x1000002e, 8), (unique, 0x10000022, 8) | inferred |
| 29 | 0x3608e0 | (register, 0x40b0, 4) = phi((unique, 0x10000036, 4), (unique, 0x1000002a, 4)) | (register, 0x40b0, 4) | (unique, 0x10000036, 4), (unique, 0x1000002a, 4) | inferred |
| 30 | 0x3608e0 | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8) | inferred |
| 31 | 0x3608e0 | (ram, 0x996090, 4) = phi((ram, 0x996090, 4), (ram, 0x996090, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (ram, 0x996090, 4) | inferred |
| 32 | 0x3608e0 | (ram, 0x996098, 8) = phi((ram, 0x996098, 8), (register, 0x4000, 8)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3608e0 | (ram, 0x9960a0, 4) = phi((ram, 0x9960a0, 4), (ram, 0x9960a0, 4)) | (ram, 0x9960a0, 4) | (ram, 0x9960a0, 4), (ram, 0x9960a0, 4) | inferred |
| 34 | 0x3608e8 | (ram, 0x31bd80, 8)((ram, 0x996098, 8), (register, 0x4098, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (ram, 0x996098, 8), (register, 0x4098, 8), (reg... | inferred |
| 35 | 0x3608e8 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x5d, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x3608e8 | (ram, 0x996090, 4) = indirect((ram, 0x996090, 4), (const, 0x5d, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x3608e8 | (ram, 0x996098, 8) = indirect((ram, 0x996098, 8), (const, 0x5d, 4)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (const, 0x5d, 4) | inferred |
| 38 | 0x3608e8 | (ram, 0x9960a0, 4) = indirect((ram, 0x9960a0, 4), (const, 0x5d, 4)) | (ram, 0x9960a0, 4) | (ram, 0x9960a0, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x3608f0 | (ram, 0x996088, 8) = copy((ram, 0x996098, 8)) | (ram, 0x996088, 8) | (ram, 0x996098, 8) | inferred |
| 40 | 0x3608f4 | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8) | inferred |
| 41 | 0x3608f4 | (ram, 0x996090, 4) = phi((ram, 0x996090, 4), (ram, 0x996090, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4), (ram, 0x996090, 4) | inferred |
| 42 | 0x3608f4 | (ram, 0x996098, 8) = phi((ram, 0x996098, 8), (ram, 0x996098, 8)) | (ram, 0x996098, 8) | (ram, 0x996098, 8), (ram, 0x996098, 8) | inferred |
| 43 | 0x3608f4 | (ram, 0x9960a0, 4) = phi((ram, 0x9960a0, 4), (ram, 0x9960a0, 4)) | (ram, 0x9960a0, 4) | (ram, 0x9960a0, 4), (ram, 0x9960a0, 4) | inferred |
| 44 | 0x360904 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x360904 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 46 | 0x360904 | (ram, 0x996090, 4) = copy((ram, 0x996090, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4) | inferred |
| 47 | 0x360904 | (ram, 0x996098, 8) = copy((ram, 0x996098, 8)) | (ram, 0x996098, 8) | (ram, 0x996098, 8) | inferred |
| 48 | 0x360904 | (ram, 0x9960a0, 4) = copy((ram, 0x9960a0, 4)) | (ram, 0x9960a0, 4) | (ram, 0x9960a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x360860\n0x360880"]
    BB1["Block 1\n0x360884\n0x3608ac"]
    BB2["Block 2\n0x3608b0\n0x3608b0"]
    BB3["Block 3\n0x3608b4\n0x3608bc"]
    BB4["Block 4\n0x3608c0\n0x3608dc"]
    BB5["Block 5\n0x3608e0\n0x3608f0"]
    BB6["Block 6\n0x3608f4\n0x360904"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360860 | 0x360880 | 0 | 2 |
| 1 | 0x360884 | 0x3608ac | 1 | 2 |
| 2 | 0x3608b0 | 0x3608b0 | 1 | 2 |
| 3 | 0x3608b4 | 0x3608bc | 1 | 1 |
| 4 | 0x3608c0 | 0x3608dc | 2 | 1 |
| 5 | 0x3608e0 | 0x3608f0 | 2 | 1 |
| 6 | 0x3608f4 | 0x360904 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x360860\n0x360883"]
    BB1["Block 1\n0x360884\n0x3608af"]
    BB2["Block 2\n0x3608b0\n0x3608b3"]
    BB3["Block 3\n0x3608b4\n0x3608bf"]
    BB4["Block 4\n0x3608c0\n0x3608df"]
    BB5["Block 5\n0x3608e0\n0x3608f3"]
    BB6["Block 6\n0x3608f4\n0x360907"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360860 | 0x360883 | 9 |
| 1 | 0x360884 | 0x3608af | 11 |
| 2 | 0x3608b0 | 0x3608b3 | 1 |
| 3 | 0x3608b4 | 0x3608bf | 3 |
| 4 | 0x3608c0 | 0x3608df | 8 |
| 5 | 0x3608e0 | 0x3608f3 | 5 |
| 6 | 0x3608f4 | 0x360907 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSafe["SetSafe"]
    SetSafe_caller["SetSafe"]
    SetSafe_caller --> SetSafe
    free_callee["free"]
    SetSafe -->|"call"| free_callee
    malloc_callee["malloc"]
    SetSafe -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SetSafe -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSafe` | `RQIndexBuffer` | `0x321960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3608b4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3608d8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3608e8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d60` | — | — | DATA | No | Yes |
| `0x32196c` | RQIndexBuffer::SetSafe | RQIndexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868278` | — | — | INDIRECTION | No | Yes |
| `0x88d458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQIndexBuffer::SetSafe | RQIndexBuffer | WRITE | Yes | Yes |

## Class Context: `RQIndexBuffer`

```mermaid
classDiagram
    class RQIndexBuffer {
        _func_int * * _vptr$RQIndexBuffer
        RQIndexBufferFormat format
        Delete()
        Create()
        SetSafe()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

