# Function: `~CBaseModelInfo`

> **Qualified Name:** `CBaseModelInfo::~CBaseModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b370` |
| **Signature** | `void ~CBaseModelInfo(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55b370` .. `0x55b373` |

## Function Metadata

**Comment:**

BaseModelInfo.h:73
DWARF DIE: 7f5516
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CBaseModelInfo(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b370
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void ~CBaseModelInfo(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.h:73
   DWARF DIE: 7f5516
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CBaseModelInfo(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::~CBaseModelInfo(CBaseModelInfo *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b370 | — |
| stmt_0 | StmtNode | return | 0x55b370 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b370 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b370\n0x55b370"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b370 | 0x55b370 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b370\n0x55b373"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b370 | 0x55b373 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754c0` | — | — | INDIRECTION | No | Yes |
| `0x8c3258` | — | — | DATA | No | Yes |
| `0x92f148` | — | — | DATA | No | Yes |
| `0x92f1e0` | — | — | DATA | No | Yes |
| `0x92f278` | — | — | DATA | No | Yes |
| `0x92f450` | — | — | DATA | No | Yes |
| `0x92f0a8` | — | — | DATA | No | Yes |
| `0x92f018` | — | — | DATA | No | Yes |
| `0x92f3b0` | — | — | DATA | No | Yes |
| `0x92eee8` | — | — | DATA | No | Yes |
| `0x92ef80` | — | — | DATA | No | Yes |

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
