# Function: `GetNext`

> **Qualified Name:** `CStreamingInfo::GetNext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4911c8` |
| **Signature** | `CStreamingInfo * GetNext(CStreamingInfo * this)` |
| **Return Type** | `CStreamingInfo *` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4911c8` .. `0x4911f7` |

## Function Metadata

**Comment:**

streaming.cpp:293
DWARF DIE: 47cf9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CStreamingInfo * GetNext(CStreamingInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4911c8
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: CStreamingInfo * GetNext(CStreamingInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:293
   DWARF DIE: 47cf9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CStreamingInfo * GetNext(CStreamingInfo * this) */

CStreamingInfo * __thiscall CStreamingInfo::GetNext(CStreamingInfo *this)

{
  if ((long)this->m_nextIndex != -1) {
    return ms_pArrayBase + this->m_nextIndex;
  }
  return (CStreamingInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4911c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 1 | `0x4911c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4911c8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4911cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 4 | `0x4911d0` | **CBRANCH** | `` | `(ram, 0x4911f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4911e8` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4911ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x4911ec` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 8 | `0x4911f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4911f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x4911f4` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CStreamingInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4911c8 | — |
| block_1 | BlockNode | B1 | 0x4911f0 | — |
| block_2 | BlockNode | B2 | 0x4911d4 | — |
| stmt_0 | StmtNode | load | 0x4911c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4911c8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4911c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4911cc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4911d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4911f0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4911e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_12 | StmtNode | return | 0x4911ec | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4911ec | 7 |
| expr_15 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4911f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x4911f4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4911f4 | 10 |
| expr_21 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4911c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 1 | 0x4911c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4911c8 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4911cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x4911d0 | if ((register, 0x108, 1)) goto (ram, 0x4911f0, 1) |  | (ram, 0x4911f0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4911e8 | (register, 0x4000, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4911ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4911ec | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 8 | 0x4911f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x4911f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4911f4 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4911c8\n0x4911d0"]
    BB1["Block 1\n0x4911f0\n0x4911f4"]
    BB2["Block 2\n0x4911d4\n0x4911ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4911c8 | 0x4911d0 | 0 | 2 |
| 1 | 0x4911f0 | 0x4911f4 | 1 | 0 |
| 2 | 0x4911d4 | 0x4911ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4911c8\n0x4911d3"]
    BB1["Block 1\n0x4911d4\n0x4911ef"]
    BB2["Block 2\n0x4911f0\n0x4911f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4911c8 | 0x4911d3 | 3 |
| 1 | 0x4911d4 | 0x4911ef | 7 |
| 2 | 0x4911f0 | 0x4911f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870938` | — | — | INDIRECTION | No | Yes |
| `0x8afb70` | — | — | DATA | No | Yes |

## Class Context: `CStreamingInfo`

```mermaid
classDiagram
    class CStreamingInfo {
        int16 m_nextIndex
        int16 m_prevIndex
        int16 m_nextModelOnCd
        uint8 m_flags
        uint8 m_image
        SetCdPosnAndSize()
        Init()
        GetCdPosnAndSize()
        Init()
        AddToList()
    }
    note "No inheritance relations found"
```

