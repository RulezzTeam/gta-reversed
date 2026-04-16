# Function: `GetModelType`

> **Qualified Name:** `CTimeModelInfo::GetModelType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1a4` |
| **Signature** | `uint8 GetModelType(CTimeModelInfo * this)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTimeModelInfo` |
| **Class** | `CTimeModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55d1a4` .. `0x55d1ab` |

## Function Metadata

**Comment:**

TimeModelInfo.h:48
DWARF DIE: 8091cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 GetModelType(CTimeModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1a4
 * Qualified namespace: CTimeModelInfo
 * Class / struct (namespace): CTimeModelInfo
 * Signature: uint8 GetModelType(CTimeModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 */

/* TimeModelInfo.h:48
   DWARF DIE: 8091cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 GetModelType(CTimeModelInfo * this) */

uint8 __thiscall CTimeModelInfo::GetModelType(CTimeModelInfo *this)

{
  return '\x03';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d1a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x55d1a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTimeModelInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d1a4 | — |
| stmt_0 | StmtNode | return | 0x55d1a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d1a8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d1a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x55d1a8 | (register, 0x4000, 1) = copy((const, 0x3, 1)) | (register, 0x4000, 1) | (const, 0x3, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1a4\n0x55d1a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d1a4 | 0x55d1a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1a4\n0x55d1ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1a4 | 0x55d1ab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTimeModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8757d8` | — | — | INDIRECTION | No | Yes |
| `0x8c3d78` | — | — | DATA | No | Yes |
| `0x92f208` | — | — | DATA | No | Yes |

## Class Context: `CTimeModelInfo`

```mermaid
classDiagram
    class CTimeModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        CTimeInfo m_time
        undefined ?
        undefined ?
        undefined ?
        virtual ~CTimeModelInfo()
        virtual GetModelType()
        virtual GetTimeInfo()
        virtual 0x0()
        virtual ~CBaseModelInfo()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f1d0`
