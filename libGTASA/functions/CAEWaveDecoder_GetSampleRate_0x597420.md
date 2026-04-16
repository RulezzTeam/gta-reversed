# Function: `GetSampleRate`

> **Qualified Name:** `CAEWaveDecoder::GetSampleRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597420` |
| **Signature** | `long GetSampleRate(CAEWaveDecoder * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x597420` .. `0x597437` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:49
DWARF DIE: 925b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long GetSampleRate(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597420
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: long GetSampleRate(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:49
   DWARF DIE: 925b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long GetSampleRate(CAEWaveDecoder * this) */

long __thiscall CAEWaveDecoder::GetSampleRate(CAEWaveDecoder *this)

{
  if (this->m_bInitialised != false) {
    return (ulong)(this->m_header).dwSRate;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x597420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x597424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x597424` | **CBRANCH** | `` | `(ram, 0x597430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x597428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x597428` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x597428` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x597428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59742c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x597430` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 10 | `0x597434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 16 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEWaveDecoder * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597420 | — |
| block_1 | BlockNode | B1 | 0x597430 | — |
| block_2 | BlockNode | B2 | 0x597428 | — |
| stmt_0 | StmtNode | load | 0x597420 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x597420 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x597424 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x597424 | 3 |
| expr_7 | ExprNode | None (ram, 0x597430, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x597428 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x597428 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x597428 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x597428 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | return | 0x59742c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597430 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | return | 0x597434 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x597420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x597424 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x597424 | if ((unique, 0x31500, 1)) goto (ram, 0x597430, 1) |  | (ram, 0x597430, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x597428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x597428 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x597428 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x597428 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | inferred |
| 8 | 0x59742c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x597430 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 10 | 0x597434 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597420\n0x597424"]
    BB1["Block 1\n0x597430\n0x597434"]
    BB2["Block 2\n0x597428\n0x59742c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597420 | 0x597424 | 0 | 2 |
| 1 | 0x597430 | 0x597434 | 1 | 0 |
| 2 | 0x597428 | 0x59742c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597420\n0x597427"]
    BB1["Block 1\n0x597428\n0x59742f"]
    BB2["Block 2\n0x597430\n0x597437"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597420 | 0x597427 | 2 |
| 1 | 0x597428 | 0x59742f | 2 |
| 2 | 0x597430 | 0x597437 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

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
| `0x877400` | — | — | INDIRECTION | No | Yes |
| `0x8cae30` | — | — | DATA | No | Yes |
| `0x92f8b0` | — | — | DATA | No | Yes |

## Class Context: `CAEWaveDecoder`

```mermaid
classDiagram
    class CAEWaveDecoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual FillBuffer()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f878`
