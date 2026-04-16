# Function: `alIsBufferFormatSupportedSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7c30` |
| **Signature** | `ALboolean alIsBufferFormatSupportedSOFT(ALenum format)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3f7c30` .. `0x3f7cb7` |

## Function Metadata

**Comment:**

alBuffer.c:596
DWARF DIE: 20f447
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7c30
 * Signature: ALboolean alIsBufferFormatSupportedSOFT(ALenum format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:596
   DWARF DIE: 20f447
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsBufferFormatSupportedSOFT(ALenum format)

{
  ALCcontext *context;
  ALboolean AVar1;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: FmtChannels DstChannels@[???]
                       Unresolved local var: FmtType DstType@[???]
                       Unresolved local var: ALboolean ret@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    AVar1 = '\0';
  }
  else {
                    /* Begin: inline ALboolean DecomposeFormat(ALenum format, FmtChannels * chans,
                       FmtType * type)
                       Unresolved local var: ALuint i@[???] */
    if ((format - 0x1204U < 0xf) ||
       (((format - 0x10004U < 0xe && ((1 << (ulong)(format - 0x10004U & 0x1f) & 0x3003U) != 0)) ||
        (format - 0x1100U < 4)))) {
      AVar1 = '\x01';
    }
    else {
      AVar1 = '\0';
    }
    ALCcontext_DecRef(context);
  }
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f7c44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3f7c44` | **CBRANCH** | `` | `(ram, 0x3f7c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3f7c4c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1204, 4)` | Integer subtraction |
| 4 | `0x3f7c50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| 5 | `0x3f7c54` | **CBRANCH** | `` | `(ram, 0x3f7ca0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3f7c60` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x10004, 4)` | Integer subtraction |
| 7 | `0x3f7c68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 8 | `0x3f7c68` | **CBRANCH** | `` | `(ram, 0x3f7c8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3f7c70` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1100, 4)` | Integer subtraction |
| 10 | `0x3f7c74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 11 | `0x3f7c78` | **CBRANCH** | `` | `(ram, 0x3f7ca0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3f7c7c` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x3f7c80` | **BRANCH** | `` | `(ram, 0x3f7ca4, 1)` | Unconditional jump to target address |
| 14 | `0x3f7c84` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x3f7c88` | **BRANCH** | `` | `(ram, 0x3f7ca8, 1)` | Unconditional jump to target address |
| 16 | `0x3f7c90` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x3f7c90` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3f7c90` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x3f7c98` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x3003, 4)` | Bitwise AND |
| 20 | `0x3f7c9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3f7c9c` | **CBRANCH** | `` | `(ram, 0x3f7c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3f7ca0` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x3f7ca4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x3f7ca4` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3f7ca8` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3f7cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x3f7cb4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| format | (register, 0x4000, 4) | ? | — | 25 | 69 | 44 |
| AVar1 | (register, 0x4098, 1) | ? | — | 211 | 283 | 72 |
| AVar1 | (register, 0x4098, 1) | ? | — | 283 | 284 | 1 |
| AVar1 | (register, 0x4098, 1) | ? | — | 282 | 283 | 1 |
| AVar1 | (register, 0x4098, 1) | ? | — | 284 | 288 | 4 |
| AVar1 | (register, 0x4098, 1) | ? | — | 284 | 287 | 3 |
| context | (register, 0x4000, 8) | ? | — | 18 | 89 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar1 | (register, 0x4098, 1) | 0x3f7ca8 | COPY@0x3f7cb4 |
| AVar1 | (register, 0x4098, 1) | 0x3f7ca4 | MULTIEQUAL@0x3f7ca8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7c30 | — |
| block_1 | BlockNode | B1 | 0x3f7c84 | — |
| block_2 | BlockNode | B2 | 0x3f7c48 | — |
| block_3 | BlockNode | B3 | 0x3f7c58 | — |
| block_4 | BlockNode | B4 | 0x3f7c8c | — |
| block_5 | BlockNode | B5 | 0x3f7c6c | — |
| block_6 | BlockNode | B6 | 0x3f7ca0 | — |
| block_7 | BlockNode | B7 | 0x3f7c7c | — |
| block_8 | BlockNode | B8 | 0x3f7ca4 | — |
| block_9 | BlockNode | B9 | 0x3f7ca8 | — |
| stmt_0 | StmtNode | call | 0x3f7c40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f7c44 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3f7c44 | 2 |
| expr_5 | ExprNode | None (ram, 0x3f7c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f7c4c | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1204, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f7c50 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3f7c54 | 5 |
| expr_11 | ExprNode | None (ram, 0x3f7ca0, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f7c60 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x10004, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f7c68 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3f7c68 | 8 |
| expr_17 | ExprNode | None (ram, 0x3f7c8c, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7c70 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f7c74 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3f7c78 | 11 |
| expr_23 | ExprNode | None (ram, 0x3f7ca0, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f7c7c | 12 |
| expr_25 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3f7c80 | 13 |
| expr_27 | ExprNode | None (ram, 0x3f7ca4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f7c84 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3f7c88 | 15 |
| expr_31 | ExprNode | None (ram, 0x3f7ca8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f7c90 | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f7c90 | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f7c90 | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f7c98 | 19 |
| expr_39 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x3003, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f7c9c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3f7c9c | 21 |
| expr_43 | ExprNode | None (ram, 0x3f7c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f7ca0 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3f7ca4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f7ca4 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f7ca8 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_52 | StmtNode | return | 0x3f7cb4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f7cb4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7c40 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f7c44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3f7c44 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7c84, 1) |  | (ram, 0x3f7c84, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3f7c4c | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1204, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1204, 4) | exact |
| 4 | 0x3f7c50 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0xf, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 5 | 0x3f7c54 | if ((register, 0x105, 1)) goto (ram, 0x3f7ca0, 1) |  | (ram, 0x3f7ca0, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3f7c60 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x10004, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x10004, 4) | exact |
| 7 | 0x3f7c68 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (const, 0xe, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (const, 0xe, 4) | inferred |
| 8 | 0x3f7c68 | if ((unique, 0x2000, 1)) goto (ram, 0x3f7c8c, 1) |  | (ram, 0x3f7c8c, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x3f7c70 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1100, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1100, 4) | exact |
| 10 | 0x3f7c74 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x3f7c78 | if ((register, 0x105, 1)) goto (ram, 0x3f7ca0, 1) |  | (ram, 0x3f7ca0, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3f7c7c | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x3f7c80 | branch((ram, 0x3f7ca4, 1)) |  | (ram, 0x3f7ca4, 1) | inferred |
| 14 | 0x3f7c84 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x3f7c88 | branch((ram, 0x3f7ca8, 1)) |  | (ram, 0x3f7ca8, 1) | inferred |
| 16 | 0x3f7c90 | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x3f7c90 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x3f7c90 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x3f7c98 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x3003, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x3003, 4) | inferred |
| 20 | 0x3f7c9c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3f7c9c | if ((unique, 0x31500, 1)) goto (ram, 0x3f7c6c, 1) |  | (ram, 0x3f7c6c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3f7ca0 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x3f7ca4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3f7ca4 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 25 | 0x3f7ca8 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 26 | 0x3f7cb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x3f7cb4 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7c30\n0x3f7c44"]
    BB1["Block 1\n0x3f7c84\n0x3f7c88"]
    BB2["Block 2\n0x3f7c48\n0x3f7c54"]
    BB3["Block 3\n0x3f7c58\n0x3f7c68"]
    BB4["Block 4\n0x3f7c8c\n0x3f7c9c"]
    BB5["Block 5\n0x3f7c6c\n0x3f7c78"]
    BB6["Block 6\n0x3f7ca0\n0x3f7ca0"]
    BB7["Block 7\n0x3f7c7c\n0x3f7c80"]
    BB8["Block 8\n0x3f7ca4\n0x3f7ca4"]
    BB9["Block 9\n0x3f7ca8\n0x3f7cb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f7c30 | 0x3f7c44 | 0 | 2 |
| 1 | 0x3f7c84 | 0x3f7c88 | 1 | 1 |
| 2 | 0x3f7c48 | 0x3f7c54 | 1 | 2 |
| 3 | 0x3f7c58 | 0x3f7c68 | 1 | 2 |
| 4 | 0x3f7c8c | 0x3f7c9c | 1 | 2 |
| 5 | 0x3f7c6c | 0x3f7c78 | 2 | 2 |
| 6 | 0x3f7ca0 | 0x3f7ca0 | 3 | 1 |
| 7 | 0x3f7c7c | 0x3f7c80 | 1 | 1 |
| 8 | 0x3f7ca4 | 0x3f7ca4 | 2 | 1 |
| 9 | 0x3f7ca8 | 0x3f7cb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7c30\n0x3f7c47"]
    BB1["Block 1\n0x3f7c48\n0x3f7c57"]
    BB2["Block 2\n0x3f7c58\n0x3f7c6b"]
    BB3["Block 3\n0x3f7c6c\n0x3f7c7b"]
    BB4["Block 4\n0x3f7c7c\n0x3f7c83"]
    BB5["Block 5\n0x3f7c84\n0x3f7c8b"]
    BB6["Block 6\n0x3f7c8c\n0x3f7c9f"]
    BB7["Block 7\n0x3f7ca0\n0x3f7ca3"]
    BB8["Block 8\n0x3f7ca4\n0x3f7ca7"]
    BB9["Block 9\n0x3f7ca8\n0x3f7cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f7c30 | 0x3f7c47 | 6 |
| 1 | 0x3f7c48 | 0x3f7c57 | 4 |
| 2 | 0x3f7c58 | 0x3f7c6b | 5 |
| 3 | 0x3f7c6c | 0x3f7c7b | 4 |
| 4 | 0x3f7c7c | 0x3f7c83 | 2 |
| 5 | 0x3f7c84 | 0x3f7c8b | 2 |
| 6 | 0x3f7c8c | 0x3f7c9f | 5 |
| 7 | 0x3f7ca0 | 0x3f7ca3 | 1 |
| 8 | 0x3f7ca4 | 0x3f7ca7 | 1 |
| 9 | 0x3f7ca8 | 0x3f7cb7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | format | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alIsBufferFormatSupportedSOFT["alIsBufferFormatSupportedSOFT"]
    GetContextRef_callee["GetContextRef"]
    alIsBufferFormatSupportedSOFT -->|"call"| GetContextRef_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsBufferFormatSupportedSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f7c40` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f7ca4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234f8` | — | — | DATA | No | Yes |
| `0x86c298` | — | — | INDIRECTION | No | Yes |
| `0x89d688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsBufferFormatSupportedSOFT | — | WRITE | Yes | Yes |
