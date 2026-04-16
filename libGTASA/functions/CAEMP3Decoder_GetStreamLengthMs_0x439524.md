# Function: `GetStreamLengthMs`

> **Qualified Name:** `CAEMP3Decoder::GetStreamLengthMs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439524` |
| **Signature** | `long GetStreamLengthMs(CAEMP3Decoder * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x439524` .. `0x43953b` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:236
DWARF DIE: 25e7a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long GetStreamLengthMs(CAEMP3Decoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439524
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: long GetStreamLengthMs(CAEMP3Decoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

/* AEMP3Decoder.cpp:236
   DWARF DIE: 25e7a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long GetStreamLengthMs(CAEMP3Decoder * this) */

long __thiscall CAEMP3Decoder::GetStreamLengthMs(CAEMP3Decoder *this)

{
  if (this->m_bInitialised != false) {
    return (long)this->length;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x439524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x439528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x439528` | **CBRANCH** | `` | `(ram, 0x439534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x43952c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x43952c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x43952c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x439530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x439534` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x439538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 16 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEMP3Decoder * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439524 | — |
| block_1 | BlockNode | B1 | 0x439534 | — |
| block_2 | BlockNode | B2 | 0x43952c | — |
| stmt_0 | StmtNode | load | 0x439524 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439524 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x439528 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x439528 | 3 |
| expr_7 | ExprNode | None (ram, 0x439534, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x43952c | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43952c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43952c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | return | 0x439530 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x439534 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | return | 0x439538 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x439524 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x439528 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x439528 | if ((unique, 0x31500, 1)) goto (ram, 0x439534, 1) |  | (ram, 0x439534, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x43952c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x43952c | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x43952c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x439530 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x439534 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x439538 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x439524\n0x439528"]
    BB1["Block 1\n0x439534\n0x439538"]
    BB2["Block 2\n0x43952c\n0x439530"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439524 | 0x439528 | 0 | 2 |
| 1 | 0x439534 | 0x439538 | 1 | 0 |
| 2 | 0x43952c | 0x439530 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x439524\n0x43952b"]
    BB1["Block 1\n0x43952c\n0x439533"]
    BB2["Block 2\n0x439534\n0x43953b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439524 | 0x43952b | 2 |
| 1 | 0x43952c | 0x439533 | 2 |
| 2 | 0x439534 | 0x43953b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df58` | — | — | INDIRECTION | No | Yes |
| `0x8a4f40` | — | — | DATA | No | Yes |
| `0x924e00` | — | — | DATA | No | Yes |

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
