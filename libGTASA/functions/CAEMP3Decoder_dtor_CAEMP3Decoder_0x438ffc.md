# Function: `~CAEMP3Decoder`

> **Qualified Name:** `CAEMP3Decoder::~CAEMP3Decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438ffc` |
| **Signature** | `void ~CAEMP3Decoder(CAEMP3Decoder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x438ffc` .. `0x439067` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:42
DWARF DIE: 25e289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEMP3Decoder(CAEMP3Decoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438ffc
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void ~CAEMP3Decoder(CAEMP3Decoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_delete @ 0x3295e0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CAEStreamingDecoder @ 0x32d960 | CAEStreamingDecoder
 * TYPE: tTrackHeader * | tTrackHeader
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

/* AEMP3Decoder.cpp:42
   DWARF DIE: 25e289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEMP3Decoder(CAEMP3Decoder * this) */

void __thiscall CAEMP3Decoder::~CAEMP3Decoder(CAEMP3Decoder *this)

{
  mpg123_handle *mh;
  tTrackHeader *ptVar1;
  
  mh = this->mh;
  (this->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder =
       (_func_int **)&PTR_Initialise_00924df0;
  if (mh != (mpg123_handle *)0x0) {
    mpg123_delete(mh);
    this->mh = (mpg123_handle *)0x0;
  }
  if (this->dataBuffer != (uchar *)0x0) {
    free(this->dataBuffer);
    this->dataBuffer = (uchar *)0x0;
  }
  if ((this->m_pStream != (CAEDataStream *)0x0) &&
     (ptVar1 = this->m_pStream->m_pHeader, ptVar1 != (tTrackHeader *)0x0)) {
    operator_delete(ptVar1);
    this->m_pStream->m_pHeader = (tTrackHeader *)0x0;
  }
  CAEStreamingDecoder::~CAEStreamingDecoder(&this->super_CAEStreamingDecoder);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x439010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43901c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8)` | Store value to memory address |
| 3 | `0x43901c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x924df0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43901c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43901c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43901c` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 7 | `0x439020` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x439020` | **CBRANCH** | `` | `(ram, 0x43902c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x439024` | **CALL** | `` | `(ram, 0x3295e0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x439028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x439028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43902c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x43902c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x439030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x439030` | **CBRANCH** | `` | `(ram, 0x43903c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x439034` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x439038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x439038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43903c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x43903c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x439040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x439040` | **CBRANCH** | `` | `(ram, 0x439058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x439044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 24 | `0x439044` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x439048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x439048` | **CBRANCH** | `` | `(ram, 0x439058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x43904c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x439050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x439050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x439054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x439054` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x439064` | **CALL** | `` | `(ram, 0x32d960, 8), (unique, 0x10000088, 8)` | Direct function call |
| 33 | `0x439064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x439064` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar1 | (register, 0x4000, 8) | ? | — | 52 | 56 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 161 | 172 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438ffc | — |
| block_1 | BlockNode | B1 | 0x439024 | — |
| block_2 | BlockNode | B2 | 0x43902c | — |
| block_3 | BlockNode | B3 | 0x439034 | — |
| block_4 | BlockNode | B4 | 0x43903c | — |
| block_5 | BlockNode | B5 | 0x439044 | — |
| block_6 | BlockNode | B6 | 0x43904c | — |
| block_7 | BlockNode | B7 | 0x439058 | — |
| stmt_0 | StmtNode | load | 0x439010 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439010 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x43901c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43901c | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x924df0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43901c | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43901c | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43901c | 6 |
| expr_13 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x439020 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x439020 | 8 |
| expr_17 | ExprNode | None (ram, 0x43902c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x439024 | 9 |
| expr_19 | ExprNode | None (ram, 0x3295e0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x439028 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439028 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x43902c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43902c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x439030 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x439030 | 15 |
| expr_31 | ExprNode | None (ram, 0x43903c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x439034 | 16 |
| expr_33 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x439038 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x439038 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | load | 0x43903c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43903c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x439040 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x439040 | 22 |
| expr_45 | ExprNode | None (ram, 0x439058, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x439044 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x439044 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x439048 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x439048 | 26 |
| expr_53 | ExprNode | None (ram, 0x439058, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x43904c | 27 |
| expr_55 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x439050 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439050 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x439054 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x439054 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x439064 | 32 |
| expr_65 | ExprNode | None (ram, 0x32d960, 8), (unique, 0x10000088, 8) | — | — |
| stmt_66 | StmtNode | return | 0x439064 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x439064 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x439010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x43901c | *((unique, 0x10000078, 8)) = (unique, 0x10000080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | exact |
| 3 | 0x43901c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x924df0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x924df0, 8) | inferred |
| 4 | 0x43901c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43901c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43901c | (unique, 0x10000080, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000028, 8) | inferred |
| 7 | 0x439020 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x439020 | if ((unique, 0x31600, 1)) goto (ram, 0x43902c, 1) |  | (ram, 0x43902c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x439024 | (ram, 0x3295e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3295e0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x439028 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x439028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x43902c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x43902c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 14 | 0x439030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x439030 | if ((unique, 0x31600, 1)) goto (ram, 0x43903c, 1) |  | (ram, 0x43903c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x439034 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x439038 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x439038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 19 | 0x43903c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x43903c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x439040 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x439040 | if ((unique, 0x31600, 1)) goto (ram, 0x439058, 1) |  | (ram, 0x439058, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x439044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 24 | 0x439044 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x439048 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x439048 | if ((unique, 0x31600, 1)) goto (ram, 0x439058, 1) |  | (ram, 0x439058, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x43904c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x439050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x439050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x439054 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 31 | 0x439054 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x439064 | (ram, 0x32d960, 8)((unique, 0x10000088, 8)) |  | (ram, 0x32d960, 8), (unique, 0x10000088, 8) | inferred |
| 33 | 0x439064 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x439064 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x438ffc\n0x439020"]
    BB1["Block 1\n0x439024\n0x439028"]
    BB2["Block 2\n0x43902c\n0x439030"]
    BB3["Block 3\n0x439034\n0x439038"]
    BB4["Block 4\n0x43903c\n0x439040"]
    BB5["Block 5\n0x439044\n0x439048"]
    BB6["Block 6\n0x43904c\n0x439054"]
    BB7["Block 7\n0x439058\n0x439064"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438ffc | 0x439020 | 0 | 2 |
| 1 | 0x439024 | 0x439028 | 1 | 1 |
| 2 | 0x43902c | 0x439030 | 2 | 2 |
| 3 | 0x439034 | 0x439038 | 1 | 1 |
| 4 | 0x43903c | 0x439040 | 2 | 2 |
| 5 | 0x439044 | 0x439048 | 1 | 2 |
| 6 | 0x43904c | 0x439054 | 1 | 1 |
| 7 | 0x439058 | 0x439064 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x438ffc\n0x439023"]
    BB1["Block 1\n0x439024\n0x43902b"]
    BB2["Block 2\n0x43902c\n0x439033"]
    BB3["Block 3\n0x439034\n0x43903b"]
    BB4["Block 4\n0x43903c\n0x439043"]
    BB5["Block 5\n0x439044\n0x43904b"]
    BB6["Block 6\n0x43904c\n0x439057"]
    BB7["Block 7\n0x439058\n0x439067"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438ffc | 0x439023 | 10 |
| 1 | 0x439024 | 0x43902b | 2 |
| 2 | 0x43902c | 0x439033 | 2 |
| 3 | 0x439034 | 0x43903b | 2 |
| 4 | 0x43903c | 0x439043 | 2 |
| 5 | 0x439044 | 0x43904b | 2 |
| 6 | 0x43904c | 0x439057 | 3 |
| 7 | 0x439058 | 0x439067 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| call_arg | callee: (ram, 0x3295e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x32d960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEMP3Decoder["~CAEMP3Decoder"]
    mpg123_delete_callee["mpg123_delete"]
    _CAEMP3Decoder -->|"call"| mpg123_delete_callee
    free_callee["free"]
    _CAEMP3Decoder -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    _CAEMP3Decoder -->|"call"| operator_delete_callee
    _CAEStreamingDecoder_callee["~CAEStreamingDecoder"]
    _CAEMP3Decoder -->|"call"| _CAEStreamingDecoder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_delete` | `—` | `0x3295e0` | `0x439024` | No | Yes | mpg123_delete |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x439034` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43904c` | No | Yes | operator.delete |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x32d960` | `0x439064` | No | Yes | ~CAEStreamingDecoder |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df20` | — | — | INDIRECTION | No | Yes |
| `0x8a4e50` | — | — | DATA | No | Yes |
| `0x924e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | WRITE | Yes | Yes |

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
