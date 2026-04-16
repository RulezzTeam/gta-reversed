# Function: `GetCdPosn`

> **Qualified Name:** `CStreamingInfo::GetCdPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4912a8` |
| **Signature** | `uint32 GetCdPosn(CStreamingInfo * this)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4912a8` .. `0x4912cb` |

## Function Metadata

**Comment:**

streaming.cpp:337
DWARF DIE: 47d04b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetCdPosn(CStreamingInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4912a8
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: uint32 GetCdPosn(CStreamingInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:337
   DWARF DIE: 47d04b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetCdPosn(CStreamingInfo * this) */

uint32 __thiscall CStreamingInfo::GetCdPosn(CStreamingInfo *this)

{
  return CStreaming::ms_files[this->m_image].m_lsn + this->m_cdPosn;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4912ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4912ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4912ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4912b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4912b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4912c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4912c0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4912c0` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4912c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4912c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 10 | `0x4912c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x4912c8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 37 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4912a8 | — |
| stmt_0 | StmtNode | load | 0x4912ac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4912ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4912ac | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4912b0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4912b0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4912c0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4912c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4912c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x4912c0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4912c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | return | 0x4912c8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4912c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4912ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4912ac | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x4912ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 3 | 0x4912b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4912b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4912c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4912c0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 7 | 0x4912c0 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x4912c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x4912c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 10 | 0x4912c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x4912c8 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4912a8\n0x4912c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4912a8 | 0x4912c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4912a8\n0x4912cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4912a8 | 0x4912cb | 9 |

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

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870960` | — | — | INDIRECTION | No | Yes |
| `0x8afbe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CStreamingInfo::GetCdPosn | CStreamingInfo | DATA | Yes | Yes |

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

