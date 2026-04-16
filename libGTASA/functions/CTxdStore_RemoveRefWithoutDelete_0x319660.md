# Function: `RemoveRefWithoutDelete`

> **Qualified Name:** `CTxdStore::RemoveRefWithoutDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319660` |
| **Signature** | `void RemoveRefWithoutDelete(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319660` .. `0x31966f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319660
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveRefWithoutDelete(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRefWithoutDelete @ 0x7f9364 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::RemoveRefWithoutDelete(int32 index)

{
  RemoveRefWithoutDelete(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31966c` | **CALL** | `` | `(ram, 0x7f9364, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31966c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319660 | — |
| stmt_0 | StmtNode | call | 0x31966c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9364, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31966c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31966c | (ram, 0x7f9364, 8)((register, 0x4000, 4)) |  | (ram, 0x7f9364, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31966c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319660\n0x31966c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319660 | 0x31966c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319660\n0x31966f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319660 | 0x31966f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9364, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRefWithoutDelete["RemoveRefWithoutDelete"]
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RemoveRefWithoutDelete
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RemoveRefWithoutDelete
    RemoveRefWithoutDelete_callee["RemoveRefWithoutDelete"]
    RemoveRefWithoutDelete -->|"call"| RemoveRefWithoutDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRefWithoutDelete` | `CTxdStore` | `0x7f9364` | `0x31966c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495a54` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a6c` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4993b8` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTxdStore::RemoveRefWithoutDelete | CTxdStore | DATA | Yes | Yes |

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

