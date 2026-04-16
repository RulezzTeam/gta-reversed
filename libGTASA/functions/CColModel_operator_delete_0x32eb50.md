# Function: `operator_delete`

> **Qualified Name:** `CColModel::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb50` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb50` .. `0x32eb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb50
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x4a47cc | CColModel
 * TYPE: void * | void
 */

void CColModel::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb5c` | **CALL** | `` | `(ram, 0x4a47cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb50 | — |
| stmt_0 | StmtNode | call | 0x32eb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a47cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb5c | (ram, 0x4a47cc, 8)((register, 0x4000, 8)) |  | (ram, 0x4a47cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb50\n0x32eb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb50 | 0x32eb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb50\n0x32eb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb50 | 0x32eb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a47cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CPedModelInfo_caller["~CPedModelInfo"]
    _CPedModelInfo_caller --> operator_delete
    DeleteCollisionModel_caller["DeleteCollisionModel"]
    DeleteCollisionModel_caller --> operator_delete
    _CPedModelInfo_caller["~CPedModelInfo"]
    _CPedModelInfo_caller --> operator_delete
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> operator_delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete
    _CStore_caller["~CStore"]
    _CStore_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedModelInfo` | `CPedModelInfo` | `0x55dce4` |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x55b474` |
| `~CPedModelInfo` | `CPedModelInfo` | `0x55dc9c` |
| `DeleteRwObject` | `CPedModelInfo` | `0x55d744` |
| `Shutdown` | `CBaseModelInfo` | `0x55b408` |
| `~CStore` | `CStore<CPedModelInfo,_278>` | `0x55d144` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CColModel` | `0x4a47cc` | `0x32eb5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d184` | CStore<CPedModelInfo,_278>::~CStore | CStore<CPedModelInfo,_278> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dd18` | CPedModelInfo::~CPedModelInfo | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b440` | CBaseModelInfo::Shutdown | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b4a0` | CBaseModelInfo::DeleteCollisionModel | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d76c` | CPedModelInfo::DeleteRwObject | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dcd4` | CPedModelInfo::~CPedModelInfo | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CColModel::operator_delete | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

