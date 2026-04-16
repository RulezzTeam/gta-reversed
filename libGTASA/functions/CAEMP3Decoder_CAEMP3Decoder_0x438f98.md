# Function: `CAEMP3Decoder`

> **Qualified Name:** `CAEMP3Decoder::CAEMP3Decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438f98` |
| **Signature** | `void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool bEnforceMinLength)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x438f98` .. `0x438ffb` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:26
DWARF DIE: 25e20d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool bEnforceMinLength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438f98
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool bEnforceMinLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStreamingDecoder @ 0x3306a0 | CAEStreamingDecoder
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: bool | bool
 */

/* AEMP3Decoder.cpp:26
   DWARF DIE: 25e20d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool
   bEnforceMinLength) */

void __thiscall
CAEMP3Decoder::CAEMP3Decoder(CAEMP3Decoder *this,CAEDataStream *stream,bool bEnforceMinLength)

{
  uchar *puVar1;
  
  CAEStreamingDecoder::CAEStreamingDecoder(&this->super_CAEStreamingDecoder,stream);
  this->m_bInitialised = false;
  this->m_bEnforceMinLength = bEnforceMinLength;
  this->mh = (mpg123_handle *)0x0;
  this->channels = 0;
  this->encoding = 0;
  this->length = 0;
  this->streamedTime = 0;
  this->frameSize = 0;
  (this->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder =
       (_func_int **)&PTR_Initialise_00924df0;
  this->m_pStream = stream;
  this->rate = 0;
  puVar1 = malloc(0x4000);
  this->dataBuffer = puVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438fb4` | **CALL** | `` | `(ram, 0x3306a0, 8), (unique, 0x10000092, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x438fb4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x438fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x438fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x438fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 5 | `0x438fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x438fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x438fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x438fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x438fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x438fd4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x438fd4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x438fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x438fd4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x438fd4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x438fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x438fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x438fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 19 | `0x438fdc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x924df0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x438fdc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x438fdc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x438fdc` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 23 | `0x438fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 24 | `0x438fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x438fe0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x438fe0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x438fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4000, 8)` | Direct function call |
| 28 | `0x438fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x438fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x438ff8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4000, 8) | ? | — | 70 | 72 | 2 |
| this | (register, 0x4000, 8) | ? | — | 135 | 152 | 17 |
| stream | (register, 0x4008, 8) | ? | — | 27 | 66 | 39 |
| bEnforceMinLength | (register, 0x4010, 1) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |
| stream | CAEDataStream * | 1 |
| bEnforceMinLength | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438f98 | — |
| stmt_0 | StmtNode | call | 0x438fb4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3306a0, 8), (unique, 0x10000092, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x438fb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x438fc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x438fc4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x438fc8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x438fc8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_12 | StmtNode | store | 0x438fd0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x438fd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | store | 0x438fd4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x438fd4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x438fd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x438fd4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x438fd4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x438fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x438fd4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | store | 0x438fd4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x438fd8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x438fd8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | store | 0x438fdc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x438fdc | 19 |
| expr_39 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x924df0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x438fdc | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x438fdc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x438fdc | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_46 | StmtNode | store | 0x438fe0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | store | 0x438fe0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x438fe0 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x438fe0 | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x438fe4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x438fe8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x438fe8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_60 | StmtNode | return | 0x438ff8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438fb4 | (ram, 0x3306a0, 8)((unique, 0x10000092, 8), (register, 0x4008, 8)) |  | (ram, 0x3306a0, 8), (unique, 0x10000092, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x438fb4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x438fc4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x438fc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x438fc8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 5 | 0x438fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 6 | 0x438fd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x438fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x438fd4 | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 9 | 0x438fd4 | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 10 | 0x438fd4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x438fd4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x438fd4 | *((unique, 0x1000007a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | exact |
| 13 | 0x438fd4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x438fd4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x438fd4 | *((unique, 0x1000008a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | exact |
| 16 | 0x438fd8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x438fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x438fdc | *((unique, 0x1000006a, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8) | exact |
| 19 | 0x438fdc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x924df0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x924df0, 8) | inferred |
| 20 | 0x438fdc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x438fdc | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x438fdc | (unique, 0x1000009a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8) | inferred |
| 23 | 0x438fe0 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 24 | 0x438fe0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x438fe0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x438fe0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x438fe4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4000, 8) | inferred |
| 28 | 0x438fe8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x438fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 30 | 0x438ff8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x438f98\n0x438ff8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438f98 | 0x438ff8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x438f98\n0x438ffb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438f98 | 0x438ffb | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |
| parameter | stream | CAEDataStream * |
| parameter | bEnforceMinLength | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3306a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEMP3Decoder["CAEMP3Decoder"]
    CAEMP3Decoder_caller["CAEMP3Decoder"]
    CAEMP3Decoder_caller --> CAEMP3Decoder
    CAEStreamingDecoder_callee["CAEStreamingDecoder"]
    CAEMP3Decoder -->|"call"| CAEStreamingDecoder_callee
    malloc_callee["malloc"]
    CAEMP3Decoder -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x323f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x3306a0` | `0x438fb4` | No | Yes | CAEStreamingDecoder |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x438fe4` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943040` | — | — | DATA | No | Yes |
| `0x323f2c` | CAEMP3Decoder::CAEMP3Decoder | CAEMP3Decoder | COMPUTED_CALL | Yes | Yes |
| `0x86df18` | — | — | INDIRECTION | No | Yes |
| `0x8a4e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEMP3Decoder::CAEMP3Decoder | CAEMP3Decoder | WRITE | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
