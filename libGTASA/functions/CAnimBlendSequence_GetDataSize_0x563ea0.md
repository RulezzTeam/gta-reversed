# Function: `GetDataSize`

> **Qualified Name:** `CAnimBlendSequence::GetDataSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563ea0` |
| **Signature** | `uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x563ea0` .. `0x563edb` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:58
DWARF DIE: 835cdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563ea0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* AnimBlendSequence.cpp:58
   DWARF DIE: 835cdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed) */

uint32 __thiscall CAnimBlendSequence::GetDataSize(CAnimBlendSequence *this,bool bAsCompressed)

{
  short sVar1;
  
                    /* Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
  sVar1 = this->m_iNumKeyFrames;
  if (!bAsCompressed) {
    if ((this->m_bitsFlag >> 1 & 1) != 0) {
      return (uint32)((long)sVar1 << 5);
    }
    return sVar1 * 0x14;
  }
  if ((this->m_bitsFlag >> 1 & 1) != 0) {
    return (uint32)((long)sVar1 << 4);
  }
  return sVar1 * 10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563ea0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x563ea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563ea4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563ea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x563ea4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x563ea8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 6 | `0x563ea8` | **CBRANCH** | `` | `(ram, 0x563eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x563eac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x563eac` | **CBRANCH** | `` | `(ram, 0x563ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x563eac` | **INT_RIGHT** | `(unique, 0x10000009, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x563eac` | **INT_AND** | `(unique, 0x1000000b, 2)` | `(unique, 0x10000009, 2), (const, 0x1, 2)` | Bitwise AND |
| 11 | `0x563eb0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 12 | `0x563eb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x563eb4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x563eb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x563eb8` | **CBRANCH** | `` | `(ram, 0x563ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x563eb8` | **INT_RIGHT** | `(unique, 0x1000000d, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x563eb8` | **INT_AND** | `(unique, 0x1000000f, 2)` | `(unique, 0x1000000d, 2), (const, 0x1, 2)` | Bitwise AND |
| 18 | `0x563ebc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 19 | `0x563ec0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x563ec0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x563ec8` | **INT_MULT** | `(register, 0x4000, 4)` | `(unique, 0x10000019, 4), (const, 0xa, 4)` | Integer multiplication |
| 22 | `0x563ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x563ecc` | **INT_SEXT** | `(unique, 0x10000019, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x563ed4` | **INT_MULT** | `(register, 0x4000, 4)` | `(unique, 0x10000029, 4), (const, 0x14, 4)` | Integer multiplication |
| 25 | `0x563ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x563ed8` | **INT_SEXT** | `(unique, 0x10000029, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 73 | 74 | 1 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 4 | 69 | 65 |
| bAsCompressed | (register, 0x4008, 1) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| bAsCompressed | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563ea0 | — |
| block_1 | BlockNode | B1 | 0x563eb8 | — |
| block_2 | BlockNode | B2 | 0x563ed0 | — |
| block_3 | BlockNode | B3 | 0x563ebc | — |
| block_4 | BlockNode | B4 | 0x563eac | — |
| block_5 | BlockNode | B5 | 0x563ec4 | — |
| block_6 | BlockNode | B6 | 0x563eb0 | — |
| stmt_0 | StmtNode | load | 0x563ea0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563ea0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x563ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563ea4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x563ea4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x563ea8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x563ea8 | 6 |
| expr_13 | ExprNode | None (ram, 0x563eb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x563eac | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000b, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x563eac | 8 |
| expr_17 | ExprNode | None (ram, 0x563ec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x563eac | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x563eac | 10 |
| expr_21 | ExprNode | (unique, 0x1000000b, 2) (unique, 0x10000009, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x563eb0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | return | 0x563eb4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x563eb4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x563eb8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000f, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x563eb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x563ed0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x563eb8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000d, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x563eb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000000f, 2) (unique, 0x1000000d, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x563ebc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_38 | StmtNode | return | 0x563ec0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x563ec0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563ec8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000019, 4), (const, 0xa, 4) | — | — |
| stmt_44 | StmtNode | return | 0x563ecc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x563ecc | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 4) (unique, 0x4c100, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x563ed4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x10000029, 4), (const, 0x14, 4) | — | — |
| stmt_50 | StmtNode | return | 0x563ed8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x563ed8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000029, 4) (unique, 0x4c100, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563ea0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x563ea0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x563ea4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563ea4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x563ea4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 5 | 0x563ea8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 6 | 0x563ea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x563eb8, 1) |  | (ram, 0x563eb8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x563eac | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000b, 2), (const, 0x0, 2) | inferred |
| 8 | 0x563eac | if ((unique, 0x30c00, 1)) goto (ram, 0x563ec4, 1) |  | (ram, 0x563ec4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x563eac | (unique, 0x10000009, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000009, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 10 | 0x563eac | (unique, 0x1000000b, 2) = int_and((unique, 0x10000009, 2), (const, 0x1, 2)) | (unique, 0x1000000b, 2) | (unique, 0x10000009, 2), (const, 0x1, 2) | inferred |
| 11 | 0x563eb0 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x563eb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x563eb4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x563eb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000f, 2), (const, 0x0, 2) | inferred |
| 15 | 0x563eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x563ed0, 1) |  | (ram, 0x563ed0, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x563eb8 | (unique, 0x1000000d, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000000d, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 17 | 0x563eb8 | (unique, 0x1000000f, 2) = int_and((unique, 0x1000000d, 2), (const, 0x1, 2)) | (unique, 0x1000000f, 2) | (unique, 0x1000000d, 2), (const, 0x1, 2) | inferred |
| 18 | 0x563ebc | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 19 | 0x563ec0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x563ec0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x563ec8 | (register, 0x4000, 4) = int_mult((unique, 0x10000019, 4), (const, 0xa, 4)) | (register, 0x4000, 4) | (unique, 0x10000019, 4), (const, 0xa, 4) | inferred |
| 22 | 0x563ecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x563ecc | (unique, 0x10000019, 4) = int_sext((unique, 0x4c100, 2)) | (unique, 0x10000019, 4) | (unique, 0x4c100, 2) | inferred |
| 24 | 0x563ed4 | (register, 0x4000, 4) = int_mult((unique, 0x10000029, 4), (const, 0x14, 4)) | (register, 0x4000, 4) | (unique, 0x10000029, 4), (const, 0x14, 4) | inferred |
| 25 | 0x563ed8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x563ed8 | (unique, 0x10000029, 4) = int_sext((unique, 0x4c100, 2)) | (unique, 0x10000029, 4) | (unique, 0x4c100, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x563ea0\n0x563ea8"]
    BB1["Block 1\n0x563eb8\n0x563eb8"]
    BB2["Block 2\n0x563ed0\n0x563ed8"]
    BB3["Block 3\n0x563ebc\n0x563ec0"]
    BB4["Block 4\n0x563eac\n0x563eac"]
    BB5["Block 5\n0x563ec4\n0x563ecc"]
    BB6["Block 6\n0x563eb0\n0x563eb4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563ea0 | 0x563ea8 | 0 | 2 |
| 1 | 0x563eb8 | 0x563eb8 | 1 | 2 |
| 2 | 0x563ed0 | 0x563ed8 | 1 | 0 |
| 3 | 0x563ebc | 0x563ec0 | 1 | 0 |
| 4 | 0x563eac | 0x563eac | 1 | 2 |
| 5 | 0x563ec4 | 0x563ecc | 1 | 0 |
| 6 | 0x563eb0 | 0x563eb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x563ea0\n0x563eab"]
    BB1["Block 1\n0x563eac\n0x563eaf"]
    BB2["Block 2\n0x563eb0\n0x563eb7"]
    BB3["Block 3\n0x563eb8\n0x563ebb"]
    BB4["Block 4\n0x563ebc\n0x563ec3"]
    BB5["Block 5\n0x563ec4\n0x563ecf"]
    BB6["Block 6\n0x563ed0\n0x563edb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563ea0 | 0x563eab | 3 |
| 1 | 0x563eac | 0x563eaf | 1 |
| 2 | 0x563eb0 | 0x563eb7 | 2 |
| 3 | 0x563eb8 | 0x563ebb | 1 |
| 4 | 0x563ebc | 0x563ec3 | 2 |
| 5 | 0x563ec4 | 0x563ecf | 3 |
| 6 | 0x563ed0 | 0x563edb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | bAsCompressed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDataSize["GetDataSize"]
    GetDataSize_caller["GetDataSize"]
    GetDataSize_caller --> GetDataSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x32a9a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946580` | — | — | DATA | No | Yes |
| `0x32a9ac` | CAnimBlendSequence::GetDataSize | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e08` | — | — | INDIRECTION | No | Yes |
| `0x8c5588` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

