# Function: `ImmediateModeRenderStatesStore`

> **Qualified Name:** `CPostEffects::ImmediateModeRenderStatesStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6ea8` |
| **Signature** | `void ImmediateModeRenderStatesStore(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7d6ea8` .. `0x7d6f3b` |

## Function Metadata

**Comment:**

PostEffects.cpp:1764
DWARF DIE: 125b381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6ea8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeRenderStatesStore(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 */

/* PostEffects.cpp:1764
   DWARF DIE: 125b381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::ImmediateModeRenderStatesStore(void)

{
  RwRenderStateGet(rwRENDERSTATESRCBLEND,&ms_imf.blendSrc);
  RwRenderStateGet(rwRENDERSTATEDESTBLEND,&ms_imf.blendDst);
  RwRenderStateGet(rwRENDERSTATEFOGENABLE,&ms_imf.bFog);
  RwRenderStateGet(rwRENDERSTATECULLMODE,&ms_imf.cullMode);
  RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&ms_imf.bZTest);
  RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&ms_imf.bZWrite);
  RwRenderStateGet(rwRENDERSTATESHADEMODE,&ms_imf.shadeMode);
  RwRenderStateGet(rwRENDERSTATEVERTEXALPHAENABLE,&ms_imf.bVertexAlpha);
  RwRenderStateGet(rwRENDERSTATETEXTUREADDRESS,&ms_imf.textureAddress);
  RwRenderStateGet(rwRENDERSTATETEXTUREFILTER,&ms_imf.textureFilter);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6ec4` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x10000062, 8)` | Direct function call |
| 1 | `0x7d6ec4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d6ec4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d6ed0` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x10000072, 8)` | Direct function call |
| 4 | `0x7d6ed0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d6ed0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d6edc` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xe, 4), (unique, 0x10000082, 8)` | Direct function call |
| 7 | `0x7d6edc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d6edc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d6ee8` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000092, 8)` | Direct function call |
| 10 | `0x7d6ee8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d6ee8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d6ef4` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000a2, 8)` | Direct function call |
| 13 | `0x7d6ef4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d6ef4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7d6f00` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000b2, 8)` | Direct function call |
| 16 | `0x7d6f00` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7d6f00` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d6f0c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x100000c2, 8)` | Direct function call |
| 19 | `0x7d6f0c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d6f0c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d6f18` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100000d2, 8)` | Direct function call |
| 22 | `0x7d6f18` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d6f18` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d6f24` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x100000e2, 8)` | Direct function call |
| 25 | `0x7d6f24` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d6f24` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d6f38` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x100000f2, 8)` | Direct function call |
| 28 | `0x7d6f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x7d6f38` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d6f38` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6ea8 | — |
| stmt_0 | StmtNode | call | 0x7d6ec4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x10000062, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x134, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7d6ed0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x10000072, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6ed0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6ed0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x138, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7d6edc | 6 |
| expr_13 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xe, 4), (unique, 0x10000082, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6edc | 7 |
| expr_15 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d6edc | 8 |
| expr_17 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x13c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7d6ee8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000092, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6ee8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6ee8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x140, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7d6ef4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6ef4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6ef4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x144, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7d6f00 | 15 |
| expr_31 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d6f00 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d6f00 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x148, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7d6f0c | 18 |
| expr_37 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d6f0c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d6f0c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x14c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7d6f18 | 21 |
| expr_43 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d6f18 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d6f18 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x150, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7d6f24 | 24 |
| expr_49 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d6f24 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d6f24 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x154, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7d6f38 | 27 |
| expr_55 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7d6f38 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6f38 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d6f38 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x158, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6ec4 | (ram, 0x3302c0, 8)((const, 0xa, 4), (unique, 0x10000062, 8)) |  | (ram, 0x3302c0, 8), (const, 0xa, 4), (unique, 0x10000062, 8) | inferred |
| 1 | 0x7d6ec4 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 2 | 0x7d6ec4 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x134, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x134, 8) | inferred |
| 3 | 0x7d6ed0 | (ram, 0x3302c0, 8)((const, 0xb, 4), (unique, 0x10000072, 8)) |  | (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x10000072, 8) | inferred |
| 4 | 0x7d6ed0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 5 | 0x7d6ed0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x138, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x138, 8) | inferred |
| 6 | 0x7d6edc | (ram, 0x3302c0, 8)((const, 0xe, 4), (unique, 0x10000082, 8)) |  | (ram, 0x3302c0, 8), (const, 0xe, 4), (unique, 0x10000082, 8) | inferred |
| 7 | 0x7d6edc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 8 | 0x7d6edc | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x13c, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x13c, 8) | inferred |
| 9 | 0x7d6ee8 | (ram, 0x3302c0, 8)((const, 0x14, 4), (unique, 0x10000092, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000092, 8) | inferred |
| 10 | 0x7d6ee8 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 11 | 0x7d6ee8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x140, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x140, 8) | inferred |
| 12 | 0x7d6ef4 | (ram, 0x3302c0, 8)((const, 0x6, 4), (unique, 0x100000a2, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x100000a2, 8) | inferred |
| 13 | 0x7d6ef4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 14 | 0x7d6ef4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x144, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x144, 8) | inferred |
| 15 | 0x7d6f00 | (ram, 0x3302c0, 8)((const, 0x8, 4), (unique, 0x100000b2, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100000b2, 8) | inferred |
| 16 | 0x7d6f00 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 17 | 0x7d6f00 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x148, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x148, 8) | inferred |
| 18 | 0x7d6f0c | (ram, 0x3302c0, 8)((const, 0x7, 4), (unique, 0x100000c2, 8)) |  | (ram, 0x3302c0, 8), (const, 0x7, 4), (unique, 0x100000c2, 8) | inferred |
| 19 | 0x7d6f0c | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 20 | 0x7d6f0c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x14c, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x14c, 8) | inferred |
| 21 | 0x7d6f18 | (ram, 0x3302c0, 8)((const, 0xc, 4), (unique, 0x100000d2, 8)) |  | (ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100000d2, 8) | inferred |
| 22 | 0x7d6f18 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 23 | 0x7d6f18 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x150, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x150, 8) | inferred |
| 24 | 0x7d6f24 | (ram, 0x3302c0, 8)((const, 0x2, 4), (unique, 0x100000e2, 8)) |  | (ram, 0x3302c0, 8), (const, 0x2, 4), (unique, 0x100000e2, 8) | inferred |
| 25 | 0x7d6f24 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 26 | 0x7d6f24 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x154, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x154, 8) | inferred |
| 27 | 0x7d6f38 | (ram, 0x3302c0, 8)((const, 0x9, 4), (unique, 0x100000f2, 8)) |  | (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x100000f2, 8) | inferred |
| 28 | 0x7d6f38 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x7d6f38 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 30 | 0x7d6f38 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x158, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x158, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6ea8\n0x7d6f38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6ea8 | 0x7d6f38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6ea8\n0x7d6f3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6ea8 | 0x7d6f3b | 37 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeRenderStatesStore["ImmediateModeRenderStatesStore"]
    ImmediateModeRenderStatesStore_caller["ImmediateModeRenderStatesStore"]
    ImmediateModeRenderStatesStore_caller --> ImmediateModeRenderStatesStore
    Render_caller["Render"]
    Render_caller --> ImmediateModeRenderStatesStore
    CCTV_caller["CCTV"]
    CCTV_caller --> ImmediateModeRenderStatesStore
    SpeedFX_caller["SpeedFX"]
    SpeedFX_caller --> ImmediateModeRenderStatesStore
    NightVision_caller["NightVision"]
    NightVision_caller --> ImmediateModeRenderStatesStore
    Fog_caller["Fog"]
    Fog_caller --> ImmediateModeRenderStatesStore
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> ImmediateModeRenderStatesStore
    DarknessFilter_caller["DarknessFilter"]
    DarknessFilter_caller --> ImmediateModeRenderStatesStore
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> ImmediateModeRenderStatesStore
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> ImmediateModeRenderStatesStore
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    ImmediateModeRenderStatesStore -->|"call"| RwRenderStateGet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x324420` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `NightVision` | `CPostEffects` | `0x7d8ec8` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |
| `DarknessFilter` | `CPostEffects` | `0x7d848c` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6ec4` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6ed0` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6edc` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6ee8` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6ef4` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6f00` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6f0c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6f18` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6f24` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7d6f38` | No | Yes | RwRenderStateGet |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432c0` | — | — | DATA | No | Yes |
| `0x32442c` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886730` | — | — | INDIRECTION | No | Yes |
| `0x90ad00` | — | — | DATA | No | Yes |
| `0x7d7744` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7f1c` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8c0c` | CPostEffects::SpeedFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8f1c` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8fc0` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9094` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9300` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9dcc` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da1b0` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d84a0` | CPostEffects::DarknessFilter | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

