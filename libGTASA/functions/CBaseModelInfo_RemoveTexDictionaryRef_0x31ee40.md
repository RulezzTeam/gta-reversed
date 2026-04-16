# Function: `RemoveTexDictionaryRef`

> **Qualified Name:** `CBaseModelInfo::RemoveTexDictionaryRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee40` |
| **Signature** | `void RemoveTexDictionaryRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee40` .. `0x31ee4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee40
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void RemoveTexDictionaryRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTexDictionaryRef @ 0x55b520 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::RemoveTexDictionaryRef(CBaseModelInfo *this)

{
  RemoveTexDictionaryRef(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee4c` | **CALL** | `` | `(ram, 0x55b520, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ee40 | — |
| stmt_0 | StmtNode | call | 0x31ee4c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b520, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ee4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee4c | (ram, 0x55b520, 8)((register, 0x4000, 8)) |  | (ram, 0x55b520, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ee4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee40\n0x31ee4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee40 | 0x31ee4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee40\n0x31ee4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee40 | 0x31ee4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTexDictionaryRef["RemoveTexDictionaryRef"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveTexDictionaryRef
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveTexDictionaryRef
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> RemoveTexDictionaryRef
    RemoveTexDictionaryRef_callee["RemoveTexDictionaryRef"]
    RemoveTexDictionaryRef -->|"call"| RemoveTexDictionaryRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CAtomicModelInfo` | `0x55ab78` |
| `DeleteRwObject` | `CClumpModelInfo` | `0x55b74c` |
| `ConstructPedModel` | `CClothes` | `0x641764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x55b520` | `0x31ee4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55abd0` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b7a4` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641828` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CBaseModelInfo::RemoveTexDictionaryRef | CBaseModelInfo | DATA | Yes | Yes |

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
