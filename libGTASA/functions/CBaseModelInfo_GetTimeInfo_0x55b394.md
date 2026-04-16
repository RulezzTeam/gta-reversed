# Function: `GetTimeInfo`

> **Qualified Name:** `CBaseModelInfo::GetTimeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b394` |
| **Signature** | `CTimeInfo * GetTimeInfo(CBaseModelInfo * this)` |
| **Return Type** | `CTimeInfo *` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55b394` .. `0x55b39b` |

## Function Metadata

**Comment:**

BaseModelInfo.h:150
DWARF DIE: 7f55f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTimeInfo * GetTimeInfo(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b394
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: CTimeInfo * GetTimeInfo(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.h:150
   DWARF DIE: 7f55f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTimeInfo * GetTimeInfo(CBaseModelInfo * this) */

CTimeInfo * __thiscall CBaseModelInfo::GetTimeInfo(CBaseModelInfo *this)

{
  return (CTimeInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b394` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x55b398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBaseModelInfo * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b394 | — |
| stmt_0 | StmtNode | assignment | 0x55b394 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x55b398 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b394 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x55b398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b394\n0x55b398"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b394 | 0x55b398 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b394\n0x55b39b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b394 | 0x55b39b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754f0` | — | — | INDIRECTION | No | Yes |
| `0x8c32e8` | — | — | DATA | No | Yes |
| `0x92f178` | — | — | DATA | No | Yes |
| `0x92f480` | — | — | DATA | No | Yes |
| `0x92f0d8` | — | — | DATA | No | Yes |
| `0x92f340` | — | — | DATA | No | Yes |
| `0x92f048` | — | — | DATA | No | Yes |
| `0x92f3e0` | — | — | DATA | No | Yes |
| `0x92ef18` | — | — | DATA | No | Yes |
| `0x92efb0` | — | — | DATA | No | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
