# Function: `RequestFile`

> **Qualified Name:** `CStreaming::RequestFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499564` |
| **Signature** | `void RequestFile(int32 index, int32 posn, int32 size, int32 image, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x499564` .. `0x499633` |

## Function Metadata

**Comment:**

streaming.cpp:5097
DWARF DIE: 48dc08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499564
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestFile(int32 index, int32 posn, int32 size, int32 image, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* streaming.cpp:5097
   DWARF DIE: 48dc08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestFile(int32 index,int32 posn,int32 size,int32 image,int32 flags)

{
  uint32 uVar1;
  uint8 *puVar2;
  
                    /* Unresolved local var: uint32 oldSize@[???]
                       Unresolved local var: uint32 oldPosn@[???] */
                    /* Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
  uVar1 = ms_aInfoForModel[index].m_cdSize;
  if (uVar1 == 0) {
                    /* Begin: inline void SetCdImage(CStreamingInfo * this, int32 image) */
    puVar2 = &ms_aInfoForModel[index].m_image;
  }
  else {
    puVar2 = &ms_aInfoForModel[index].m_image;
    if ((uVar1 == size) &&
       (ms_files[*puVar2].m_lsn + ms_aInfoForModel[index].m_cdPosn == (posn | image << 0x18)))
    goto LAB_00499614;
  }
  RemoveModel(index);
                    /* Begin: inline void SetCdPosnAndSize(CStreamingInfo * this, uint32 posn,
                       uint32 size) */
  ms_aInfoForModel[index].m_cdPosn = posn & 0xffffff;
  ms_aInfoForModel[index].m_cdSize = size;
  *puVar2 = (uint8)image;
LAB_00499614:
  RequestModel(index,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499590` | **INT_SEXT** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x499590` | **INT_SEXT** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x499594` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3 | `0x499594` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x499594` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000053, 8), (unique, 0x100000eb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x499594` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000009b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4995a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4995a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4995a8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4995a8` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000043, 8), (unique, 0x100000f3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4995a8` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4995ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x4995ac` | **CBRANCH** | `` | `(ram, 0x4995f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4995b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 14 | `0x4995bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 15 | `0x4995bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4995bc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4995bc` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4995bc` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100000bb, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4995c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 20 | `0x4995c4` | **CBRANCH** | `` | `(ram, 0x4995fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4995d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4995d8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4995d8` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4995d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4995dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 26 | `0x4995e0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0x18, 4)` | Left bit shift |
| 27 | `0x4995e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 28 | `0x4995e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (unique, 0x5a100, 4)` | Integer equality comparison (==) |
| 29 | `0x4995e8` | **CBRANCH** | `` | `(ram, 0x499614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4995f8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4995f8` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0x10000033, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4995f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4995fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x499600` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 35 | `0x499604` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 36 | `0x499608` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 37 | `0x49960c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4010, 4)` | Store value to memory address |
| 38 | `0x499610` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 39 | `0x499610` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x499630` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4020, 4)` | Direct function call |
| 41 | `0x499630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4020, 4) | ? | — | 154 | 154 | 0 |
| posn | (register, 0x4008, 4) | ? | — | 96 | 112 | 16 |
| index | (register, 0x4000, 4) | ? | — | 111 | 405 | 294 |
| image | (register, 0x4018, 4) | ? | — | 95 | 209 | 114 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 320 | 401 | 81 |
| puVar2 | (register, 0x40d0, 8) | ? | — | 120 | 320 | 200 |
| puVar2 | (register, 0x40d0, 8) | ? | — | 64 | 397 | 333 |
| size | (register, 0x4010, 4) | ? | — | 70 | 117 | 47 |
| uVar1 | (unique, 0x49300, 4) | ? | — | 48 | 70 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| posn | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |
| image | typedef int32 sdword | 1 |
| size | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x40d0, 8) | 0x4995fc | STORE@0x499610 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499564 | — |
| block_1 | BlockNode | B1 | 0x4995f0 | — |
| block_2 | BlockNode | B2 | 0x4995b0 | — |
| block_3 | BlockNode | B3 | 0x4995c8 | — |
| block_4 | BlockNode | B4 | 0x4995fc | — |
| block_5 | BlockNode | B5 | 0x499614 | — |
| stmt_0 | StmtNode | assignment | 0x499590 | 0 |
| expr_1 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x499590 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x499594 | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x499594 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x499594 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000053, 8), (unique, 0x100000eb, 8), (co... | — | — |
| stmt_10 | StmtNode | assignment | 0x499594 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000009b, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4995a4 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4995a4 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4995a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4995a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000043, 8), (unique, 0x100000f3, 8), (co... | — | — |
| stmt_20 | StmtNode | assignment | 0x4995a8 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4995ac | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4995ac | 12 |
| expr_25 | ExprNode | None (ram, 0x4995f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4995b8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4995bc | 14 |
| expr_29 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4995bc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x49f00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4995bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4995bc | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000023, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x4995bc | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000bb, 8), (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4995c0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4995c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4995fc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4995d8 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4995d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4995d8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x4995d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4995dc | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4995e0 | 26 |
| expr_53 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4995e0 | 27 |
| expr_55 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (unique, 0x7d00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4995e4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (unique, 0x5a100, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4995e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x499614, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4995f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4995f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000033, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4995f8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4995fc | 33 |
| expr_67 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_68 | StmtNode | call | 0x499600 | 34 |
| expr_69 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x499604 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xffffff, 4) | — | — |
| stmt_72 | StmtNode | store | 0x499608 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | store | 0x49960c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | store | 0x499610 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74700, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x499610 | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x499630 | 40 |
| expr_81 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4020, 4) | — | — |
| stmt_82 | StmtNode | return | 0x499630 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499590 | (unique, 0x100000eb, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100000eb, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x499590 | (unique, 0x100000f3, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x499594 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 3 | 0x499594 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 4 | 0x499594 | (unique, 0x1000009b, 8) = ptradd((unique, 0x10000053, 8), (unique, 0x100000eb, 8), (const, 0x14, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000053, 8), (unique, 0x100000eb, 8), (const, 0x14, 8) | inferred |
| 5 | 0x499594 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc, 8)) | (register, 0x40c0, 8) | (unique, 0x1000009b, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4995a4 | (register, 0x4058, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4058, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4995a4 | (register, 0x4058, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4058, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x4995a8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 9 | 0x4995a8 | (unique, 0x100000ab, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x100000f3, 8), (const, 0x14, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000043, 8), (unique, 0x100000f3, 8), (const, 0x14, 8) | inferred |
| 10 | 0x4995a8 | (register, 0x40c8, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4995ac | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4995ac | if ((unique, 0x31500, 1)) goto (ram, 0x4995f0, 1) |  | (ram, 0x4995f0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4995b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 14 | 0x4995bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 15 | 0x4995bc | (register, 0x4040, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 8) | (unique, 0x49f00, 1) | inferred |
| 16 | 0x4995bc | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 17 | 0x4995bc | (unique, 0x100000bb, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 18 | 0x4995bc | (register, 0x40d0, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x7, 8)) | (register, 0x40d0, 8) | (unique, 0x100000bb, 8), (const, 0x7, 8) | inferred |
| 19 | 0x4995c0 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 20 | 0x4995c4 | if ((register, 0x108, 1)) goto (ram, 0x4995fc, 1) |  | (ram, 0x4995fc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4995d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4995d8 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 23 | 0x4995d8 | (unique, 0x100000cb, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x4995d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x4995dc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 26 | 0x4995e0 | (unique, 0x7d00, 4) = int_left((register, 0x4018, 4), (const, 0x18, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0x18, 4) | inferred |
| 27 | 0x4995e0 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (unique, 0x7d00, 4) | inferred |
| 28 | 0x4995e4 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (unique, 0x5a100, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (unique, 0x5a100, 4) | inferred |
| 29 | 0x4995e8 | if ((register, 0x108, 1)) goto (ram, 0x499614, 1) |  | (ram, 0x499614, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4995f8 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 31 | 0x4995f8 | (unique, 0x100000db, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000033, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 32 | 0x4995f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x7, 8) | inferred |
| 33 | 0x4995fc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 34 | 0x499600 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x499604 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xffffff, 4) | inferred |
| 36 | 0x499608 | *((register, 0x40c8, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x24300, 4) | exact |
| 37 | 0x49960c | *((register, 0x40c0, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4010, 4) | exact |
| 38 | 0x499610 | *((register, 0x40d0, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74700, 1) | exact |
| 39 | 0x499610 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 40 | 0x499630 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4020, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4020, 4) | inferred |
| 41 | 0x499630 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x499564\n0x4995ac"]
    BB1["Block 1\n0x4995f0\n0x4995f8"]
    BB2["Block 2\n0x4995b0\n0x4995c4"]
    BB3["Block 3\n0x4995c8\n0x4995e8"]
    BB4["Block 4\n0x4995fc\n0x499610"]
    BB5["Block 5\n0x499614\n0x499630"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499564 | 0x4995ac | 0 | 2 |
| 1 | 0x4995f0 | 0x4995f8 | 1 | 1 |
| 2 | 0x4995b0 | 0x4995c4 | 1 | 2 |
| 3 | 0x4995c8 | 0x4995e8 | 1 | 2 |
| 4 | 0x4995fc | 0x499610 | 3 | 1 |
| 5 | 0x499614 | 0x499630 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x499564\n0x4995af"]
    BB1["Block 1\n0x4995b0\n0x4995c7"]
    BB2["Block 2\n0x4995c8\n0x4995eb"]
    BB3["Block 3\n0x4995ec\n0x4995ef"]
    BB4["Block 4\n0x4995f0\n0x4995fb"]
    BB5["Block 5\n0x4995fc\n0x499613"]
    BB6["Block 6\n0x499614\n0x499633"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499564 | 0x4995af | 19 |
| 1 | 0x4995b0 | 0x4995c7 | 6 |
| 2 | 0x4995c8 | 0x4995eb | 9 |
| 3 | 0x4995ec | 0x4995ef | 1 |
| 4 | 0x4995f0 | 0x4995fb | 3 |
| 5 | 0x4995fc | 0x499613 | 6 |
| 6 | 0x499614 | 0x499633 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | posn | typedef int32 sdword |
| parameter | index | typedef int32 sdword |
| parameter | image | typedef int32 sdword |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestFile["RequestFile"]
    RequestFile_caller["RequestFile"]
    RequestFile_caller --> RequestFile
    RemoveModel_callee["RemoveModel"]
    RequestFile -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    RequestFile -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestFile` | `CStreaming` | `0x323dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499600` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499630` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f98` | — | — | DATA | No | Yes |
| `0x323ddc` | CStreaming::RequestFile | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c08` | — | — | INDIRECTION | No | Yes |
| `0x8b0878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CStreaming::RequestFile | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

