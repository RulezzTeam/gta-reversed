# Function: `SetRenderStates`

> **Qualified Name:** `CPedDebugVisualiser::SetRenderStates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5b98` |
| **Signature** | `void SetRenderStates(CPedDebugVisualiser * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x6a5b98` .. `0x6a5cdb` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:426
DWARF DIE: d800c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRenderStates(CPedDebugVisualiser * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5b98
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void SetRenderStates(CPedDebugVisualiser * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 */

/* PedDebugVisualiser.cpp:426
   DWARF DIE: d800c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRenderStates(CPedDebugVisualiser * this) */

void __thiscall CPedDebugVisualiser::SetRenderStates(CPedDebugVisualiser *this)

{
  CRGBA aCStack_20 [2];
  CRGBA aCStack_18 [2];
  
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREPERSPECTIVE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEBORDERCOLOR,(void *)0xff000000);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x2);
  CFont::SetFontStyle('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetWrapx((float)(float16)ZEXT416(0x44200000));
  CFont::SetOrientation('\0');
  CFont::SetProportional('\x01');
  CRGBA::CRGBA(aCStack_18,0xff,0xff,'\0',200);
  CFont::SetColor((RwRGBA)SUB84(aCStack_18,0));
  CFont::SetEdge('\x01');
  CRGBA::CRGBA(aCStack_20,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_20,0));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5b98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5b98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a5bac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x6a5bb8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8)` | Direct function call |
| 4 | `0x6a5bc4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x6a5bd0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x6a5bdc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x6a5be8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 8 | `0x6a5bf4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 9 | `0x6a5c00` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x6a5c0c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 11 | `0x6a5c18` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 12 | `0x6a5c24` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8)` | Direct function call |
| 13 | `0x6a5c30` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x6a5c3c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 15 | `0x6a5c48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 16 | `0x6a5c54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8)` | Direct function call |
| 17 | `0x6a5c5c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 18 | `0x6a5c68` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 19 | `0x6a5c70` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x44200000, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6a5c74` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 21 | `0x6a5c74` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000109, 16)` | P-code operation |
| 22 | `0x6a5c74` | **CAST** | `(unique, 0x10000109, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 23 | `0x6a5c7c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x6a5c84` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 25 | `0x6a5c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a5c9c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 27 | `0x6a5ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a5ca4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 29 | `0x6a5ca4` | **SUBPIECE** | `(unique, 0x10000119, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x6a5ca4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| 31 | `0x6a5cac` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 32 | `0x6a5cc4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 33 | `0x6a5ccc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x6a5ccc` | **SUBPIECE** | `(unique, 0x1000011d, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x6a5ccc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| 36 | `0x6a5cd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5b98 | — |
| stmt_0 | StmtNode | assignment | 0x6a5b98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5b98 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6a5bac | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a5bb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6a5bc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6a5bd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6a5bdc | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6a5be8 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6a5bf4 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6a5c00 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6a5c0c | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6a5c18 | 11 |
| expr_23 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6a5c24 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6a5c30 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6a5c3c | 14 |
| expr_29 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6a5c48 | 15 |
| expr_31 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6a5c54 | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6a5c5c | 17 |
| expr_35 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6a5c68 | 18 |
| expr_37 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5c70 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 16) (const, 0x44200000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6a5c74 | 20 |
| expr_41 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5c74 | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000109, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a5c74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000109, 16) (register, 0x5000, 16) | — | — |
| stmt_46 | StmtNode | call | 0x6a5c7c | 23 |
| expr_47 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6a5c84 | 24 |
| expr_49 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a5c88 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6a5c9c | 26 |
| expr_53 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6a5ca0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6a5ca4 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a5ca4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5ca4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x10000119, 4) | — | — |
| stmt_62 | StmtNode | call | 0x6a5cac | 31 |
| expr_63 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6a5cc4 | 32 |
| expr_65 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_66 | StmtNode | call | 0x6a5ccc | 33 |
| expr_67 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5ccc | 34 |
| expr_69 | ExprNode | (unique, 0x1000011d, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5ccc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x1000011d, 4) | — | — |
| stmt_72 | StmtNode | return | 0x6a5cd8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5b98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x6a5b98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x6a5bac | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8) | inferred |
| 3 | 0x6a5bb8 | (ram, 0x321f40, 8)((const, 0x5, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | inferred |
| 4 | 0x6a5bc4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 5 | 0x6a5bd0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 6 | 0x6a5bdc | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 7 | 0x6a5be8 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 8 | 0x6a5bf4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 9 | 0x6a5c00 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 10 | 0x6a5c0c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 11 | 0x6a5c18 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 12 | 0x6a5c24 | (ram, 0x321f40, 8)((const, 0xd, 4), (const, 0xff000000, 8)) |  | (ram, 0x321f40, 8), (const, 0xd, 4), (const, 0xff000000, 8) | inferred |
| 13 | 0x6a5c30 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 14 | 0x6a5c3c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 15 | 0x6a5c48 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 16 | 0x6a5c54 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x2, 8) | inferred |
| 17 | 0x6a5c5c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 18 | 0x6a5c68 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6a5c70 | (register, 0x5000, 16) = int_zext((const, 0x44200000, 4)) | (register, 0x5000, 16) | (const, 0x44200000, 4) | inferred |
| 20 | 0x6a5c74 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 21 | 0x6a5c74 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000109, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000109, 16) | inferred |
| 22 | 0x6a5c74 | (unique, 0x10000109, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000109, 16) | (register, 0x5000, 16) | inferred |
| 23 | 0x6a5c7c | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 24 | 0x6a5c84 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 25 | 0x6a5c88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 26 | 0x6a5c9c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xc8, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 27 | 0x6a5ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 28 | 0x6a5ca4 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x6a5ca4 | (unique, 0x10000119, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000119, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6a5ca4 | (register, 0x4000, 4) = cast((unique, 0x10000119, 4)) | (register, 0x4000, 4) | (unique, 0x10000119, 4) | inferred |
| 31 | 0x6a5cac | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 32 | 0x6a5cc4 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 33 | 0x6a5ccc | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x6a5ccc | (unique, 0x1000011d, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000011d, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 35 | 0x6a5ccc | (register, 0x4000, 4) = cast((unique, 0x1000011d, 4)) | (register, 0x4000, 4) | (unique, 0x1000011d, 4) | inferred |
| 36 | 0x6a5cd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5b98\n0x6a5cd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5b98 | 0x6a5cd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5b98\n0x6a5cdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5b98 | 0x6a5cdb | 81 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderStates["SetRenderStates"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderStates -->|"call"| RwRenderStateSet_callee
    SetFontStyle_callee["SetFontStyle"]
    SetRenderStates -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    SetRenderStates -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    SetRenderStates -->|"call"| SetWrapx_callee
    SetOrientation_callee["SetOrientation"]
    SetRenderStates -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    SetRenderStates -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    SetRenderStates -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    SetRenderStates -->|"call"| SetColor_callee
    SetEdge_callee["SetEdge"]
    SetRenderStates -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    SetRenderStates -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    SetRenderStates -->|"call"| SetDropColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bb8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bc4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bd0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bdc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5be8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5bf4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c00` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c0c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c18` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c24` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c30` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c3c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c48` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6a5c54` | No | Yes | RwRenderStateSet |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x6a5c5c` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x6a5c68` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x6a5c74` | No | Yes | SetWrapx |
| `SetOrientation` | `CFont` | `0x32f160` | `0x6a5c7c` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x6a5c84` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6a5c9c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x6a5ca4` | No | Yes | SetColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x6a5cac` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6a5cc4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x6a5ccc` | No | Yes | SetDropColor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1e0` | — | — | INDIRECTION | No | Yes |
| `0x8e3c88` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

