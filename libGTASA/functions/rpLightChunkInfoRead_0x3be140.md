# Function: `_rpLightChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be140` |
| **Signature** | `RpLightChunkInfo * _rpLightChunkInfoRead(RwStream * stream, RpLightChunkInfo * lightChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpLightChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x3be140` .. `0x3be20f` |

## Function Metadata

**Comment:**

balight.cpp:881
DWARF DIE: 1b4df5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be140
 * Signature: RpLightChunkInfo * _rpLightChunkInfoRead(RwStream * stream, RpLightChunkInfo * lightChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpLightChunkInfo * | RpLightChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* balight.cpp:881
   DWARF DIE: 1b4df5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLightChunkInfo *
_rpLightChunkInfoRead(RwStream *stream,RpLightChunkInfo *lightChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RpLightChunkInfo *pRVar3;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 == 0) {
    pRVar3 = (RpLightChunkInfo *)0x0;
  }
  else {
    lightChunkInfo->green = 0.0;
    lightChunkInfo->blue = 0.0;
    lightChunkInfo->minusCosAngle = 0.0;
    lightChunkInfo->typeAndFlags = 0;
    lightChunkInfo->radius = 0.0;
    lightChunkInfo->red = 0.0;
    RVar2 = RwStreamRead(stream,lightChunkInfo,0x18);
    pRVar3 = (RpLightChunkInfo *)0x0;
    if (RVar2 == 0x18) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 0x18);
      RwMemNative32(lightChunkInfo,local_24);
      RwMemFloat32ToReal(lightChunkInfo,4);
      RwMemFloat32ToReal(&lightChunkInfo->red,4);
      RwMemFloat32ToReal(&lightChunkInfo->green,4);
      RwMemFloat32ToReal(&lightChunkInfo->blue,4);
      RwMemFloat32ToReal(&lightChunkInfo->minusCosAngle,4);
      pRVar3 = lightChunkInfo;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3be168` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x3be168` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3be16c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3be16c` | **CBRANCH** | `` | `(ram, 0x3be1fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3be17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3be17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3be17c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3be17c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3be17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3be17c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3be17c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3be17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x3be180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3be180` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3be180` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3be180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3be184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 18 | `0x3be184` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 20 | `0x3be18c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3be190` | **CBRANCH** | `` | `(ram, 0x3be200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3be190` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3be19c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x3be1a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Integer subtraction |
| 25 | `0x3be1a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x3be1a8` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 27 | `0x3be1a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3be1b4` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 29 | `0x3be1c0` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x3be1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3be1cc` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 32 | `0x3be1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3be1d8` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x3be1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3be1e4` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x3be1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3be1f0` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 38 | `0x3be1f8` | **BRANCH** | `` | `(ram, 0x3be200, 1)` | Unconditional jump to target address |
| 39 | `0x3be1f8` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 40 | `0x3be1fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x3be200` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3be20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 35 | 85 | 50 |
| lightChunkInfo | (register, 0x4008, 8) | ? | — | 55 | 453 | 398 |
| bytesRead | (register, 0x4010, 8) | ? | — | 83 | 83 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| pRVar3 | (unique, 0x100000c2, 8) | ? | — | 298 | 452 | 154 |
| pRVar3 | (unique, 0x100000ca, 8) | ? | — | 298 | 453 | 155 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 154 | 298 | 144 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 155 | 298 | 143 |
| RVar2 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 385 | 385 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 385 | 386 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 76 | 387 | 311 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 91 | 387 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| lightChunkInfo | RpLightChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RpLightChunkInfo * | (register, 0x4000, 8) |
| pRVar3 | RpLightChunkInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3be200 | RETURN@0x3be20c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be140 | — |
| block_1 | BlockNode | B1 | 0x3be1fc | — |
| block_2 | BlockNode | B2 | 0x3be170 | — |
| block_3 | BlockNode | B3 | 0x3be194 | — |
| block_4 | BlockNode | B4 | 0x3be200 | — |
| stmt_0 | StmtNode | assignment | 0x3be15c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3be168 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3be168 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be16c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3be16c | 4 |
| expr_9 | ExprNode | None (ram, 0x3be1fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3be17c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3be17c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be17c | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be17c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3be17c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be17c | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be17c | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3be17c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3be180 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be180 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be180 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3be180 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3be184 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3be184 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be188 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be18c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3be190 | 21 |
| expr_43 | ExprNode | None (ram, 0x3be200, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be190 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be19c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be1a0 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3be1a4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3be1a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be1a8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3be1b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3be1c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3be1c4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3be1cc | 31 |
| expr_63 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be1d0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3be1d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be1dc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3be1e4 | 35 |
| expr_71 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be1e8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3be1f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3be1f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3be200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be1f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be1fc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3be200 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (regi... | — | — |
| stmt_84 | StmtNode | return | 0x3be20c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be15c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3be168 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x3be168 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3be16c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3be16c | if ((unique, 0x31500, 1)) goto (ram, 0x3be1fc, 1) |  | (ram, 0x3be1fc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3be17c | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 6 | 0x3be17c | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 7 | 0x3be17c | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3be17c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 9 | 0x3be17c | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 10 | 0x3be17c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3be17c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 12 | 0x3be17c | *((unique, 0x100000aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | exact |
| 13 | 0x3be180 | *((unique, 0x100000b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | exact |
| 14 | 0x3be180 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3be180 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3be180 | *((unique, 0x100000ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | exact |
| 17 | 0x3be184 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x3be184 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x37, 4) | inferred |
| 19 | 0x3be188 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 20 | 0x3be18c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3be190 | if ((register, 0x108, 1)) goto (ram, 0x3be200, 1) |  | (ram, 0x3be200, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3be190 | (unique, 0x100000c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3be19c | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 24 | 0x3be1a0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x18, 4) | exact |
| 25 | 0x3be1a4 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x3be1a8 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3be1a8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | inferred |
| 28 | 0x3be1b4 | (ram, 0x324250, 8)((register, 0x4008, 8), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff... | inferred |
| 29 | 0x3be1c0 | (ram, 0x330e70, 8)((register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 30 | 0x3be1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3be1cc | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 32 | 0x3be1d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3be1d8 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x3be1dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 35 | 0x3be1e4 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x3be1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 37 | 0x3be1f0 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 38 | 0x3be1f8 | branch((ram, 0x3be200, 1)) |  | (ram, 0x3be200, 1) | inferred |
| 39 | 0x3be1f8 | (unique, 0x100000ca, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x3be1fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x3be200 | (register, 0x4000, 8) = phi((unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (register, 0x4000... | inferred |
| 42 | 0x3be20c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3be140\n0x3be16c"]
    BB1["Block 1\n0x3be1fc\n0x3be1fc"]
    BB2["Block 2\n0x3be170\n0x3be190"]
    BB3["Block 3\n0x3be194\n0x3be1f8"]
    BB4["Block 4\n0x3be200\n0x3be20c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be140 | 0x3be16c | 0 | 2 |
| 1 | 0x3be1fc | 0x3be1fc | 1 | 1 |
| 2 | 0x3be170 | 0x3be190 | 1 | 2 |
| 3 | 0x3be194 | 0x3be1f8 | 1 | 1 |
| 4 | 0x3be200 | 0x3be20c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3be140\n0x3be16f"]
    BB1["Block 1\n0x3be170\n0x3be193"]
    BB2["Block 2\n0x3be194\n0x3be1fb"]
    BB3["Block 3\n0x3be1fc\n0x3be1ff"]
    BB4["Block 4\n0x3be200\n0x3be20f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be140 | 0x3be16f | 12 |
| 1 | 0x3be170 | 0x3be193 | 9 |
| 2 | 0x3be194 | 0x3be1fb | 26 |
| 3 | 0x3be1fc | 0x3be1ff | 1 |
| 4 | 0x3be200 | 0x3be20f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | lightChunkInfo | RpLightChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpLightChunkInfoRead["_rpLightChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpLightChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpLightChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rpLightChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpLightChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpLightChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpLightChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpLightChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpLightChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpLightChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3be168` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3be184` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x3be1a8` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x3be1b4` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be1c0` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be1cc` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be1d8` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be1e4` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be1f0` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b030` | — | — | INDIRECTION | No | Yes |
| `0x898b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpLightChunkInfoRead | — | WRITE | Yes | Yes |
