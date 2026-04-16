# Function: `RemoveRef`

> **Qualified Name:** `CTxdStore::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b4c0` |
| **Signature** | `void RemoveRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b4c0` .. `0x31b4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b4c0
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x7f91c4 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::RemoveRef(int32 index)

{
  RemoveRef(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b4cc` | **CALL** | `` | `(ram, 0x7f91c4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31b4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b4c0 | — |
| stmt_0 | StmtNode | call | 0x31b4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f91c4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31b4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b4cc | (ram, 0x7f91c4, 8)((register, 0x4000, 4)) |  | (ram, 0x7f91c4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31b4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4c0\n0x31b4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b4c0 | 0x31b4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4c0\n0x31b4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b4c0 | 0x31b4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f91c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    RemoveRef_caller["RemoveRef"]
    RemoveRef_caller --> RemoveRef
    RemoveTexDictionaryRef_caller["RemoveTexDictionaryRef"]
    RemoveTexDictionaryRef_caller --> RemoveRef
    RemoveRef_callee["RemoveRef"]
    RemoveRef -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRef` | `CBaseModelInfo` | `0x55b53c` |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x55b520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CTxdStore` | `0x7f91c4` | `0x31b4cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b524` | CBaseModelInfo::RemoveTexDictionaryRef | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b54c` | CBaseModelInfo::RemoveRef | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTxdStore::RemoveRef | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

