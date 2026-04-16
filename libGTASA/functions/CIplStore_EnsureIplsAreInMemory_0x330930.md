# Function: `EnsureIplsAreInMemory`

> **Qualified Name:** `CIplStore::EnsureIplsAreInMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330930` |
| **Signature** | `void EnsureIplsAreInMemory(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330930` .. `0x33093f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330930
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void EnsureIplsAreInMemory(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnsureIplsAreInMemory @ 0x43cd08 | CIplStore
 * TYPE: CVector * | CVector
 */

void CIplStore::EnsureIplsAreInMemory(CVector *posn)

{
  EnsureIplsAreInMemory(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33093c` | **CALL** | `` | `(ram, 0x43cd08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33093c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330930 | — |
| stmt_0 | StmtNode | call | 0x33093c | 0 |
| expr_1 | ExprNode | None (ram, 0x43cd08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33093c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33093c | (ram, 0x43cd08, 8)((register, 0x4000, 8)) |  | (ram, 0x43cd08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33093c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330930\n0x33093c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330930 | 0x33093c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330930\n0x33093f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330930 | 0x33093f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43cd08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnsureIplsAreInMemory["EnsureIplsAreInMemory"]
    Update_caller["Update"]
    Update_caller --> EnsureIplsAreInMemory
    EnsureIplsAreInMemory_callee["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory -->|"call"| EnsureIplsAreInMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` | `0x33093c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49278c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CIplStore::EnsureIplsAreInMemory | CIplStore | DATA | Yes | Yes |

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

