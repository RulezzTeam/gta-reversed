# Function: `DevFmtChannelsString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f99e8` |
| **Signature** | `ALCchar * DevFmtChannelsString(DevFmtChannels chans)` |
| **Return Type** | `ALCchar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3f99e8` .. `0x3f9a73` |

## Function Metadata

**Comment:**

ALc.c:1186
DWARF DIE: 211858
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f99e8
 * Signature: ALCchar * DevFmtChannelsString(DevFmtChannels chans)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DevFmtChannels | DevFmtChannels
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* ALc.c:1186
   DWARF DIE: 211858
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALCchar * DevFmtChannelsString(DevFmtChannels chans)

{
  switch(chans) {
  case DevFmtMono:
    return "Mono";
  case DevFmtChannelsDefault:
    return (ALCchar *)"Stereo";
  case 0x1502:
    goto switchD_003f9a10_caseD_1502;
  case DevFmtQuad:
    return (ALCchar *)"Quadraphonic";
  case DevFmtX51:
    return (ALCchar *)"5.1 Surround";
  case DevFmtX61:
    return (ALCchar *)"6.1 Surround";
  case DevFmtX71:
    return (ALCchar *)"7.1 Surround";
  default:
    if (chans == DevFmtX51Side) {
      return (ALCchar *)"5.1 Side";
    }
switchD_003f9a10_caseD_1502:
    return (ALCchar *)"(unknown channels)";
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9a08` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 1 | `0x3f9a10` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x3f9a18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 3 | `0x3f9a1c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000039, 8)` | Return from current function |
| 4 | `0x3f9a1c` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3f9a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 6 | `0x3f9a28` | **CBRANCH** | `` | `(ram, 0x3f9a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3f9a30` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 8 | `0x3f9a34` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000009, 8)` | Return from current function |
| 9 | `0x3f9a34` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3f9a3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 11 | `0x3f9a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x3f9a40` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x3f9a40` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000031, 8)` | Direct copy/assignment of a value |
| 14 | `0x3f9a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x3f9a40` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x3f9a48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 17 | `0x3f9a4c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000029, 8)` | Return from current function |
| 18 | `0x3f9a4c` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3f9a54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 20 | `0x3f9a58` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 8)` | Return from current function |
| 21 | `0x3f9a58` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x3f9a60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 23 | `0x3f9a64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000019, 8)` | Return from current function |
| 24 | `0x3f9a64` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3f9a6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 26 | `0x3f9a70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000011, 8)` | Return from current function |
| 27 | `0x3f9a70` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| chans | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| chans | DevFmtChannels | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f99e8 | — |
| block_1 | BlockNode | B1 | 0x3f9a20 | — |
| block_2 | BlockNode | B2 | 0x3f9a2c | — |
| block_3 | BlockNode | B3 | 0x3f9a68 | — |
| block_4 | BlockNode | B4 | 0x3f9a5c | — |
| block_5 | BlockNode | B5 | 0x3f9a50 | — |
| block_6 | BlockNode | B6 | 0x3f9a44 | — |
| block_7 | BlockNode | B7 | 0x3f9a38 | — |
| block_8 | BlockNode | B8 | 0x3f9a14 | — |
| block_9 | BlockNode | B9 | 0x3f9a40 | — |
| stmt_0 | StmtNode | assignment | 0x3f9a08 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x833b62, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3f9a10 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9a18 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x833b67, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3f9a1c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9a1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9a24 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x80000000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3f9a28 | 6 |
| expr_13 | ExprNode | None (ram, 0x3f9a38, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9a30 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x833b88, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3f9a34 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9a34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9a3c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x833bab, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3f9a40 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9a40 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9a40 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3f9a40 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f9a40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9a48 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x833b6e, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3f9a4c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000029, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9a4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9a54 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x833b7b, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3f9a58 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9a58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9a60 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x833b91, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3f9a64 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (unique, 0x10000019, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9a64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f9a6c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x833b9e, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3f9a70 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000011, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f9a70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9a08 | (unique, 0x23700, 8) = copy((const, 0x833b62, 8)) | (unique, 0x23700, 8) | (const, 0x833b62, 8) | inferred |
| 1 | 0x3f9a10 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x3f9a18 | (register, 0x4000, 8) = copy((const, 0x833b67, 8)) | (register, 0x4000, 8) | (const, 0x833b67, 8) | inferred |
| 3 | 0x3f9a1c | return (unique, 0x10000039, 8) |  | (const, 0x0, 8), (unique, 0x10000039, 8) | inferred |
| 4 | 0x3f9a1c | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3f9a24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x80000000, 4) | inferred |
| 6 | 0x3f9a28 | if ((register, 0x108, 1)) goto (ram, 0x3f9a38, 1) |  | (ram, 0x3f9a38, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3f9a30 | (register, 0x4000, 8) = copy((const, 0x833b88, 8)) | (register, 0x4000, 8) | (const, 0x833b88, 8) | inferred |
| 8 | 0x3f9a34 | return (unique, 0x10000009, 8) |  | (const, 0x0, 8), (unique, 0x10000009, 8) | inferred |
| 9 | 0x3f9a34 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3f9a3c | (unique, 0x23700, 8) = copy((const, 0x833bab, 8)) | (unique, 0x23700, 8) | (const, 0x833bab, 8) | inferred |
| 11 | 0x3f9a40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3f9a40 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x3f9a40 | (register, 0x4000, 8) = copy((unique, 0x10000031, 8)) | (register, 0x4000, 8) | (unique, 0x10000031, 8) | inferred |
| 14 | 0x3f9a40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3f9a40 | (unique, 0x10000031, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000031, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x3f9a48 | (register, 0x4000, 8) = copy((const, 0x833b6e, 8)) | (register, 0x4000, 8) | (const, 0x833b6e, 8) | inferred |
| 17 | 0x3f9a4c | return (unique, 0x10000029, 8) |  | (const, 0x0, 8), (unique, 0x10000029, 8) | inferred |
| 18 | 0x3f9a4c | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3f9a54 | (register, 0x4000, 8) = copy((const, 0x833b7b, 8)) | (register, 0x4000, 8) | (const, 0x833b7b, 8) | inferred |
| 20 | 0x3f9a58 | return (unique, 0x10000021, 8) |  | (const, 0x0, 8), (unique, 0x10000021, 8) | inferred |
| 21 | 0x3f9a58 | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x3f9a60 | (register, 0x4000, 8) = copy((const, 0x833b91, 8)) | (register, 0x4000, 8) | (const, 0x833b91, 8) | inferred |
| 23 | 0x3f9a64 | return (unique, 0x10000019, 8) |  | (const, 0x0, 8), (unique, 0x10000019, 8) | inferred |
| 24 | 0x3f9a64 | (unique, 0x10000019, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3f9a6c | (register, 0x4000, 8) = copy((const, 0x833b9e, 8)) | (register, 0x4000, 8) | (const, 0x833b9e, 8) | inferred |
| 26 | 0x3f9a70 | return (unique, 0x10000011, 8) |  | (const, 0x0, 8), (unique, 0x10000011, 8) | inferred |
| 27 | 0x3f9a70 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3f99e8\n0x3f9a10"]
    BB1["Block 1\n0x3f9a20\n0x3f9a28"]
    BB2["Block 2\n0x3f9a2c\n0x3f9a34"]
    BB3["Block 3\n0x3f9a68\n0x3f9a70"]
    BB4["Block 4\n0x3f9a5c\n0x3f9a64"]
    BB5["Block 5\n0x3f9a50\n0x3f9a58"]
    BB6["Block 6\n0x3f9a44\n0x3f9a4c"]
    BB7["Block 7\n0x3f9a38\n0x3f9a40"]
    BB8["Block 8\n0x3f9a14\n0x3f9a1c"]
    BB9["Block 9\n0x3f9a40\n0x3f9a40"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f99e8 | 0x3f9a10 | 0 | 8 |
| 1 | 0x3f9a20 | 0x3f9a28 | 1 | 2 |
| 2 | 0x3f9a2c | 0x3f9a34 | 1 | 0 |
| 3 | 0x3f9a68 | 0x3f9a70 | 1 | 0 |
| 4 | 0x3f9a5c | 0x3f9a64 | 1 | 0 |
| 5 | 0x3f9a50 | 0x3f9a58 | 1 | 0 |
| 6 | 0x3f9a44 | 0x3f9a4c | 1 | 0 |
| 7 | 0x3f9a38 | 0x3f9a40 | 2 | 0 |
| 8 | 0x3f9a14 | 0x3f9a1c | 1 | 0 |
| 9 | 0x3f9a40 | 0x3f9a40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3f99e8\n0x3f99f7"]
    BB1["Block 1\n0x3f99f8\n0x3f9a0f"]
    BB2["Block 2\n0x3f9a10\n0x3f9a13"]
    BB3["Block 3\n0x3f9a14\n0x3f9a1f"]
    BB4["Block 4\n0x3f9a20\n0x3f9a2b"]
    BB5["Block 5\n0x3f9a2c\n0x3f9a37"]
    BB6["Block 6\n0x3f9a38\n0x3f9a3f"]
    BB7["Block 7\n0x3f9a40\n0x3f9a43"]
    BB8["Block 8\n0x3f9a44\n0x3f9a4f"]
    BB9["Block 9\n0x3f9a50\n0x3f9a5b"]
    BB10["Block 10\n0x3f9a5c\n0x3f9a67"]
    BB11["Block 11\n0x3f9a68\n0x3f9a73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f99e8 | 0x3f99f7 | 4 |
| 1 | 0x3f99f8 | 0x3f9a0f | 6 |
| 2 | 0x3f9a10 | 0x3f9a13 | 1 |
| 3 | 0x3f9a14 | 0x3f9a1f | 3 |
| 4 | 0x3f9a20 | 0x3f9a2b | 3 |
| 5 | 0x3f9a2c | 0x3f9a37 | 3 |
| 6 | 0x3f9a38 | 0x3f9a3f | 2 |
| 7 | 0x3f9a40 | 0x3f9a43 | 1 |
| 8 | 0x3f9a44 | 0x3f9a4f | 3 |
| 9 | 0x3f9a50 | 0x3f9a5b | 3 |
| 10 | 0x3f9a5c | 0x3f9a67 | 3 |
| 11 | 0x3f9a68 | 0x3f9a73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 9, 8, 7, 6, 5, 4, 3, 1 | out_edges=8 |
| indirect_branch | 0 | 0x3f9a10 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | chans | DevFmtChannels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000039 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000009 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000029 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000019 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000011 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c370` | — | — | INDIRECTION | No | Yes |
| `0x89da48` | — | — | DATA | No | Yes |
