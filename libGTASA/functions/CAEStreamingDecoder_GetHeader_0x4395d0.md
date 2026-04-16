# Function: `GetHeader`

> **Qualified Name:** `CAEStreamingDecoder::GetHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4395d0` |
| **Signature** | `void * GetHeader(CAEStreamingDecoder * this)` |
| **Return Type** | `void *` |
| **Namespace** | `CAEStreamingDecoder` |
| **Class** | `CAEStreamingDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4395d0` .. `0x4395e7` |

## Function Metadata

**Comment:**

AEStreamingDecoder.h:32
DWARF DIE: 25e8a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void * GetHeader(CAEStreamingDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4395d0
 * Qualified namespace: CAEStreamingDecoder
 * Class / struct (namespace): CAEStreamingDecoder
 * Signature: void * GetHeader(CAEStreamingDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

/* AEStreamingDecoder.h:32
   DWARF DIE: 25e8a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void * GetHeader(CAEStreamingDecoder * this) */

void * __thiscall CAEStreamingDecoder::GetHeader(CAEStreamingDecoder *this)

{
  if (this->m_pStream != (CAEDataStream *)0x0) {
    return this->m_pStream->m_pHeader;
  }
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4395d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4395d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4395d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4395d4` | **CBRANCH** | `` | `(ram, 0x4395e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4395d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x4395d8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4395dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x4395e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4395e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStreamingDecoder * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4395d0 | — |
| block_1 | BlockNode | B1 | 0x4395e0 | — |
| block_2 | BlockNode | B2 | 0x4395d8 | — |
| stmt_0 | StmtNode | load | 0x4395d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4395d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4395d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4395d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4395e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4395d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4395d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4395dc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4395e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4395e4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4395d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4395d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4395d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4395d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4395e0, 1) |  | (ram, 0x4395e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4395d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x4395d8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4395dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4395e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4395e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4395d0\n0x4395d4"]
    BB1["Block 1\n0x4395e0\n0x4395e4"]
    BB2["Block 2\n0x4395d8\n0x4395dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4395d0 | 0x4395d4 | 0 | 2 |
| 1 | 0x4395e0 | 0x4395e4 | 1 | 0 |
| 2 | 0x4395d8 | 0x4395dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4395d0\n0x4395d7"]
    BB1["Block 1\n0x4395d8\n0x4395df"]
    BB2["Block 2\n0x4395e0\n0x4395e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4395d0 | 0x4395d7 | 2 |
| 1 | 0x4395d8 | 0x4395df | 2 |
| 2 | 0x4395e0 | 0x4395e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df78` | — | — | INDIRECTION | No | Yes |
| `0x8a4fa8` | — | — | DATA | No | Yes |
| `0x924e38` | — | — | DATA | No | Yes |
| `0x92f828` | — | — | DATA | No | Yes |
| `0x92f8d0` | — | — | DATA | No | Yes |

## Class Context: `CAEStreamingDecoder`

```mermaid
classDiagram
    class CAEStreamingDecoder {
        _func_int * * _vptr$CAEStreamingDecoder
        CAEDataStream * m_pStream
        ~CAEStreamingDecoder()
        CAEStreamingDecoder()
        virtual GetHeader()
        CAEStreamingDecoder()
        virtual ~CAEStreamingDecoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f7d0`
