# Function: `DeleteCollisionModel`

> **Qualified Name:** `CBaseModelInfo::DeleteCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dca0` |
| **Signature** | `void DeleteCollisionModel(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dca0` .. `0x32dcaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dca0
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void DeleteCollisionModel(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCollisionModel @ 0x55b474 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::DeleteCollisionModel(CBaseModelInfo *this)

{
  DeleteCollisionModel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dcac` | **CALL** | `` | `(ram, 0x55b474, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dcac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32dca0 | — |
| stmt_0 | StmtNode | call | 0x32dcac | 0 |
| expr_1 | ExprNode | None (ram, 0x55b474, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dcac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dcac | (ram, 0x55b474, 8)((register, 0x4000, 8)) |  | (ram, 0x55b474, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dcac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dca0\n0x32dcac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dca0 | 0x32dcac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dca0\n0x32dcaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dca0 | 0x32dcaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b474, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCollisionModel["DeleteCollisionModel"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> DeleteCollisionModel
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteCollisionModel
    cacheIPLSection_caller["cacheIPLSection"]
    cacheIPLSection_caller --> DeleteCollisionModel
    DeleteCollisionModel_callee["DeleteCollisionModel"]
    DeleteCollisionModel -->|"call"| DeleteCollisionModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `DeleteRwObject` | `CClumpModelInfo` | `0x55b74c` |
| `cacheIPLSection` | `CColAccel` | `0x651988` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x55b474` | `0x32dcac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651aa0` | CColAccel::cacheIPLSection | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65454c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b7f4` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CBaseModelInfo::DeleteCollisionModel | CBaseModelInfo | DATA | Yes | Yes |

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
