# Function: `_rpPlaneSectorChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b980c` |
| **Signature** | `RpPlaneSectorChunkInfo * _rpPlaneSectorChunkInfoRead(RwStream * stream, RpPlaneSectorChunkInfo * planeSectorChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpPlaneSectorChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3b980c` .. `0x3b98c3` |

## Function Metadata

**Comment:**

babinwor.cpp:1868
DWARF DIE: 1a73f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b980c
 * Signature: RpPlaneSectorChunkInfo * _rpPlaneSectorChunkInfoRead(RwStream * stream, RpPlaneSectorChunkInfo * planeSectorChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpPlaneSectorChunkInfo * | RpPlaneSectorChunkInfo
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwInt32 * | RwInt32
 */

/* babinwor.cpp:1868
   DWARF DIE: 1a73f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpPlaneSectorChunkInfo *
_rpPlaneSectorChunkInfoRead
          (RwStream *stream,RpPlaneSectorChunkInfo *planeSectorChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RpPlaneSectorChunkInfo *pRVar3;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 == 0) {
    pRVar3 = (RpPlaneSectorChunkInfo *)0x0;
  }
  else {
    planeSectorChunkInfo->leftIsWorldSector = 0;
    planeSectorChunkInfo->rightIsWorldSector = 0;
    planeSectorChunkInfo->leftValue = 0.0;
    planeSectorChunkInfo->rightValue = 0.0;
    planeSectorChunkInfo->type = 0;
    planeSectorChunkInfo->value = 0.0;
    RVar2 = RwStreamRead(stream,planeSectorChunkInfo,0x18);
    pRVar3 = (RpPlaneSectorChunkInfo *)0x0;
    if (RVar2 == 0x18) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 0x18);
      RwMemNative32(planeSectorChunkInfo,0x18);
      RwMemFloat32ToReal(&planeSectorChunkInfo->value,4);
      RwMemFloat32ToReal(&planeSectorChunkInfo->leftValue,4);
      RwMemFloat32ToReal(&planeSectorChunkInfo->rightValue,4);
      pRVar3 = planeSectorChunkInfo;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b9834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x3b9834` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3b9838` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3b9838` | **CBRANCH** | `` | `(ram, 0x3b98b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3b9848` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b9848` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3b9848` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b9848` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x3b984c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3b984c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b984c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b984c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3b9850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 18 | `0x3b9850` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b9854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 20 | `0x3b9858` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3b985c` | **CBRANCH** | `` | `(ram, 0x3b98b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b985c` | **COPY** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b9868` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x3b986c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Integer subtraction |
| 25 | `0x3b9870` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x3b9874` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 27 | `0x3b9880` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x18, 4)` | Direct function call |
| 28 | `0x3b9884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b988c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x3b9890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b9898` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 32 | `0x3b989c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b98a4` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x3b98ac` | **BRANCH** | `` | `(ram, 0x3b98b4, 1)` | Unconditional jump to target address |
| 35 | `0x3b98ac` | **COPY** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 36 | `0x3b98b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3b98b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3b98c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 335 | 335 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 335 | 336 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 76 | 336 | 260 |
| pRVar3 | (unique, 0x100000a8, 8) | ? | — | 262 | 391 | 129 |
| pRVar3 | (unique, 0x100000b0, 8) | ? | — | 262 | 392 | 130 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 140 | 262 | 122 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 141 | 262 | 121 |
| stream | (register, 0x4000, 8) | ? | — | 35 | 85 | 50 |
| RVar2 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| planeSectorChunkInfo | (register, 0x4008, 8) | ? | — | 55 | 392 | 337 |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| bytesRead | (register, 0x4010, 8) | ? | — | 83 | 83 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| planeSectorChunkInfo | RpPlaneSectorChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RpPlaneSectorChunkInfo * | (register, 0x4000, 8) |
| pRVar3 | RpPlaneSectorChunkInfo * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3b98b4 | RETURN@0x3b98c0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b980c | — |
| block_1 | BlockNode | B1 | 0x3b98b0 | — |
| block_2 | BlockNode | B2 | 0x3b983c | — |
| block_3 | BlockNode | B3 | 0x3b9860 | — |
| block_4 | BlockNode | B4 | 0x3b98b4 | — |
| stmt_0 | StmtNode | assignment | 0x3b9828 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3b9834 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9834 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9838 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b9838 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b98b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3b9848 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3b9848 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9848 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9848 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3b9848 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9848 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9848 | 11 |
| expr_23 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3b9848 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3b984c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b984c | 14 |
| expr_29 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b984c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3b984c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3b9850 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9850 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9854 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9858 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3b985c | 21 |
| expr_43 | ExprNode | None (ram, 0x3b98b4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b985c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9868 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b986c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3b9870 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3b9874 | 26 |
| expr_53 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3b9880 | 27 |
| expr_55 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9884 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3b988c | 29 |
| expr_59 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9890 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3b9898 | 31 |
| expr_63 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b989c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3b98a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3b98ac | 34 |
| expr_69 | ExprNode | None (ram, 0x3b98b4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b98ac | 35 |
| expr_71 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b98b0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b98b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (regi... | — | — |
| stmt_76 | StmtNode | return | 0x3b98c0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3b9834 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x3b9834 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3b9838 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3b9838 | if ((unique, 0x31500, 1)) goto (ram, 0x3b98b0, 1) |  | (ram, 0x3b98b0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3b9848 | *((unique, 0x10000078, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | exact |
| 6 | 0x3b9848 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 7 | 0x3b9848 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3b9848 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 9 | 0x3b9848 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 10 | 0x3b9848 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3b9848 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 12 | 0x3b9848 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 13 | 0x3b984c | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 14 | 0x3b984c | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3b984c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3b984c | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 17 | 0x3b9850 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x3b9850 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x37, 4) | inferred |
| 19 | 0x3b9854 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 20 | 0x3b9858 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3b985c | if ((register, 0x108, 1)) goto (ram, 0x3b98b4, 1) |  | (ram, 0x3b98b4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3b985c | (unique, 0x100000a8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3b9868 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 24 | 0x3b986c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x18, 4) | exact |
| 25 | 0x3b9870 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x3b9874 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3b9880 | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x18, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x18, 4) | inferred |
| 28 | 0x3b9884 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3b988c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x3b9890 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3b9898 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 32 | 0x3b989c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 33 | 0x3b98a4 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x3b98ac | branch((ram, 0x3b98b4, 1)) |  | (ram, 0x3b98b4, 1) | inferred |
| 35 | 0x3b98ac | (unique, 0x100000b0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x3b98b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3b98b4 | (register, 0x4000, 8) = phi((unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (register, 0x4000... | inferred |
| 38 | 0x3b98c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x3b980c\n0x3b9838"]
    BB1["Block 1\n0x3b98b0\n0x3b98b0"]
    BB2["Block 2\n0x3b983c\n0x3b985c"]
    BB3["Block 3\n0x3b9860\n0x3b98ac"]
    BB4["Block 4\n0x3b98b4\n0x3b98c0"]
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
| 0 | 0x3b980c | 0x3b9838 | 0 | 2 |
| 1 | 0x3b98b0 | 0x3b98b0 | 1 | 1 |
| 2 | 0x3b983c | 0x3b985c | 1 | 2 |
| 3 | 0x3b9860 | 0x3b98ac | 1 | 1 |
| 4 | 0x3b98b4 | 0x3b98c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b980c\n0x3b983b"]
    BB1["Block 1\n0x3b983c\n0x3b985f"]
    BB2["Block 2\n0x3b9860\n0x3b98af"]
    BB3["Block 3\n0x3b98b0\n0x3b98b3"]
    BB4["Block 4\n0x3b98b4\n0x3b98c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b980c | 0x3b983b | 12 |
| 1 | 0x3b983c | 0x3b985f | 9 |
| 2 | 0x3b9860 | 0x3b98af | 20 |
| 3 | 0x3b98b0 | 0x3b98b3 | 1 |
| 4 | 0x3b98b4 | 0x3b98c3 | 4 |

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
| parameter | planeSectorChunkInfo | RpPlaneSectorChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpPlaneSectorChunkInfoRead["_rpPlaneSectorChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpPlaneSectorChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9834` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b9850` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x3b9874` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x3b9880` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b988c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b9898` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b98a4` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aca8` | — | — | INDIRECTION | No | Yes |
| `0x897de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpPlaneSectorChunkInfoRead | — | WRITE | Yes | Yes |
