# Function: `_rpMTEffectRegisterPlatform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35859c` |
| **Signature** | `RwBool _rpMTEffectRegisterPlatform(RwPlatformID platformID, rpMTEffectStreamReadCallBack streamRead, rpMTEffectStreamWriteCallBack streamWrite, rpMTEffectStreamGetSizeCallBack streamGetSize, rpMTEffectDestroyCallBack destroy)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x35859c` .. `0x3585c3` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:136
DWARF DIE: 7c1dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35859c
 * Signature: RwBool _rpMTEffectRegisterPlatform(RwPlatformID platformID, rpMTEffectStreamReadCallBack streamRead, rpMTEffectStreamWriteCallBack streamWrite, rpMTEffectStreamGetSizeCallBack streamGetSize, rpMTEffectDestroyCallBack destroy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: typedef rpMTEffectStreamReadCallBack _func_RpMTEffect_ptr_RwStream_ptr_RwPlatformID_RwUInt32_RwUInt3 | typedef rpMTEffectStreamReadCallBack _func_RpMTEffect_ptr_RwStream_ptr_RwPlatformID_RwUInt32_RwUInt32
 * TYPE: typedef rpMTEffectStreamWriteCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr * | typedef rpMTEffectStreamWriteCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr
 * TYPE: typedef rpMTEffectStreamGetSizeCallBack _func_RwInt32_RpMTEffect_ptr * | typedef rpMTEffectStreamGetSizeCallBack _func_RwInt32_RpMTEffect_ptr
 * TYPE: typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr * | typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr
 */

/* multiTexEffect.cpp:136
   DWARF DIE: 7c1dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rpMTEffectRegisterPlatform
                 (RwPlatformID platformID,rpMTEffectStreamReadCallBack streamRead,
                 rpMTEffectStreamWriteCallBack streamWrite,
                 rpMTEffectStreamGetSizeCallBack streamGetSize,rpMTEffectDestroyCallBack destroy)

{
                    /* Unresolved local var: EffectRegEntry * regEntry@[???] */
  EffectRegEntries[platformID].platformID = platformID;
  EffectRegEntries[platformID].destroy = destroy;
  EffectRegEntries[platformID].streamRead = streamRead;
  EffectRegEntries[platformID].streamWrite = streamWrite;
  EffectRegEntries[platformID].streamGetSize = streamGetSize;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3585a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3585a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3585a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3585a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3585a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3585b0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3585b0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3585b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 8 | `0x3585b4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3585b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 8)` | Store value to memory address |
| 10 | `0x3585b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x3585b8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3585b8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3585b8` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3585b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3585b8` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3585b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3585bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x3585bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 19 | `0x3585bc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3585bc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3585bc` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3585bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3585bc` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3585bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3585c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x3585c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| platformID | (register, 0x4000, 4) | ? | — | 16 | 66 | 50 |
| streamRead | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| streamWrite | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| streamGetSize | (register, 0x4018, 8) | ? | — | 28 | 28 | 0 |
| destroy | (register, 0x4020, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| platformID | RwPlatformID | 1 |
| streamRead | typedef rpMTEffectStreamReadCallBack _func_RpMTEffect_ptr_RwStream_ptr_RwPlatformID_RwUInt32_RwUInt32 * | 1 |
| streamWrite | typedef rpMTEffectStreamWriteCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr * | 1 |
| streamGetSize | typedef rpMTEffectStreamGetSizeCallBack _func_RwInt32_RpMTEffect_ptr * | 1 |
| destroy | typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| platformID | RwPlatformID | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35859c | — |
| stmt_0 | StmtNode | assignment | 0x3585a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3585a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3585a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3585a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3585a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3585b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3585b0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | store | 0x3585b4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3585b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3585b8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3585b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3585b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3585b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3585b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x3585b8 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3585b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x3585b8 | 16 |
| expr_33 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3585bc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3585bc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3585bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3585bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3585bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x3585bc | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3585bc | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x3585bc | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a0, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3585c0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3585c0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3585a0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x3585a0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x3585a0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x3585a0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x3585a0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x3585b0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 6 | 0x3585b0 | (register, 0x4048, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x3585b4 | *((unique, 0x100000b0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4) | exact |
| 8 | 0x3585b4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3585b8 | *((unique, 0xef00, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 8) | exact |
| 10 | 0x3585b8 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 11 | 0x3585b8 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 12 | 0x3585b8 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 13 | 0x3585b8 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 14 | 0x3585b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3585b8 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 16 | 0x3585b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 17 | 0x3585bc | *((unique, 0xef00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | exact |
| 18 | 0x3585bc | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 19 | 0x3585bc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 20 | 0x3585bc | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 21 | 0x3585bc | (unique, 0x10000090, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x3585bc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x18, 8) | inferred |
| 23 | 0x3585bc | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x3585bc | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a0, 8), (const, 0x20, 8) | inferred |
| 25 | 0x3585c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x3585c0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35859c\n0x3585c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35859c | 0x3585c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35859c\n0x3585c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35859c | 0x3585c3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | platformID | RwPlatformID |
| parameter | streamRead | typedef rpMTEffectStreamReadCallBack ... |
| parameter | streamWrite | typedef rpMTEffectStreamWriteCallBack... |
| parameter | streamGetSize | typedef rpMTEffectStreamGetSizeCallBa... |
| parameter | destroy | typedef rpMTEffectDestroyCallBack _fu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c30` | — | — | INDIRECTION | No | Yes |
| `0x88bc60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | _rpMTEffectRegisterPlatform | — | DATA | Yes | Yes |
