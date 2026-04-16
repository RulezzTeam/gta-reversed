# Function: `GetTimeInfo`

> **Qualified Name:** `CTimeModelInfo::GetTimeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1ac` |
| **Signature** | `CTimeInfo * GetTimeInfo(CTimeModelInfo * this)` |
| **Return Type** | `CTimeInfo *` |
| **Namespace** | `CTimeModelInfo` |
| **Class** | `CTimeModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55d1ac` .. `0x55d1b3` |

## Function Metadata

**Comment:**

TimeModelInfo.h:49
DWARF DIE: 8091ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTimeInfo * GetTimeInfo(CTimeModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1ac
 * Qualified namespace: CTimeModelInfo
 * Class / struct (namespace): CTimeModelInfo
 * Signature: CTimeInfo * GetTimeInfo(CTimeModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 */

/* TimeModelInfo.h:49
   DWARF DIE: 8091ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTimeInfo * GetTimeInfo(CTimeModelInfo * this) */

CTimeInfo * __thiscall CTimeModelInfo::GetTimeInfo(CTimeModelInfo *this)

{
  return &this->m_time;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d1ac` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1 | `0x55d1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d1b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTimeModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTimeModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d1ac | — |
| stmt_0 | StmtNode | assignment | 0x55d1ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d1ac | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | return | 0x55d1b0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d1ac | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 1 | 0x55d1ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x55d1b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1ac\n0x55d1b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d1ac | 0x55d1b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1ac\n0x55d1b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1ac | 0x55d1b3 | 2 |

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
| `0x8757e0` | — | — | INDIRECTION | No | Yes |
| `0x8c3d90` | — | — | DATA | No | Yes |
| `0x92f210` | — | — | DATA | No | Yes |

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
