# Function: `GetCdSize`

> **Qualified Name:** `CStreamingInfo::GetCdSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4912cc` |
| **Signature** | `uint32 GetCdSize(CStreamingInfo * this)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4912cc` .. `0x4912d3` |

## Function Metadata

**Comment:**

streaming.cpp:348
DWARF DIE: 47d06c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetCdSize(CStreamingInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4912cc
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: uint32 GetCdSize(CStreamingInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:348
   DWARF DIE: 47d06c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetCdSize(CStreamingInfo * this) */

uint32 __thiscall CStreamingInfo::GetCdSize(CStreamingInfo *this)

{
  return this->m_cdSize;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4912cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4912cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4912d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x4912d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4912cc | — |
| stmt_0 | StmtNode | load | 0x4912cc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4912cc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4912d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4912d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4912cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4912cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x4912d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x4912d0 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4912cc\n0x4912d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4912cc | 0x4912d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4912cc\n0x4912d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4912cc | 0x4912d3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870968` | — | — | INDIRECTION | No | Yes |
| `0x8afc00` | — | — | DATA | No | Yes |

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

