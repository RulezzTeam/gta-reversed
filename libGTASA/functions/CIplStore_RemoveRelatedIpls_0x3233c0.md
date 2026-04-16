# Function: `RemoveRelatedIpls`

> **Qualified Name:** `CIplStore::RemoveRelatedIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3233c0` |
| **Signature** | `void RemoveRelatedIpls(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3233c0` .. `0x3233cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3233c0
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveRelatedIpls(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRelatedIpls @ 0x43c700 | CIplStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CIplStore::RemoveRelatedIpls(int32 index)

{
  RemoveRelatedIpls(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3233cc` | **CALL** | `` | `(ram, 0x43c700, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3233cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3233c0 | — |
| stmt_0 | StmtNode | call | 0x3233cc | 0 |
| expr_1 | ExprNode | None (ram, 0x43c700, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3233cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3233cc | (ram, 0x43c700, 8)((register, 0x4000, 4)) |  | (ram, 0x43c700, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3233cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233c0\n0x3233cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3233c0 | 0x3233cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233c0\n0x3233cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3233c0 | 0x3233cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRelatedIpls["RemoveRelatedIpls"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> RemoveRelatedIpls
    RemoveRelatedIpls_callee["RemoveRelatedIpls"]
    RemoveRelatedIpls -->|"call"| RemoveRelatedIpls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRelatedIpls` | `CIplStore` | `0x43c700` | `0x3233cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6545d8` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CIplStore::RemoveRelatedIpls | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

