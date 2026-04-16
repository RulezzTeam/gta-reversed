# Function: `DisableRandomTrains`

> **Qualified Name:** `CTrain::DisableRandomTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3244e0` |
| **Signature** | `void DisableRandomTrains(bool bDisable)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3244e0` .. `0x3244ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3244e0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void DisableRandomTrains(bool bDisable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableRandomTrains @ 0x7a2f94 | CTrain
 * TYPE: bool | bool
 */

void CTrain::DisableRandomTrains(bool bDisable)

{
  DisableRandomTrains(bDisable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3244ec` | **CALL** | `` | `(ram, 0x7a2f94, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3244ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDisable | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDisable | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3244e0 | — |
| stmt_0 | StmtNode | call | 0x3244ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7a2f94, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3244ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3244ec | (ram, 0x7a2f94, 8)((register, 0x4000, 1)) |  | (ram, 0x7a2f94, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3244ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244e0\n0x3244ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3244e0 | 0x3244ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244e0\n0x3244ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3244e0 | 0x3244ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDisable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a2f94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableRandomTrains["DisableRandomTrains"]
    Process_caller["Process"]
    Process_caller --> DisableRandomTrains
    DisableRandomTrains_callee["DisableRandomTrains"]
    DisableRandomTrains -->|"call"| DisableRandomTrains_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableRandomTrains` | `CTrain` | `0x7a2f94` | `0x3244ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efcf8` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a810` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTrain::DisableRandomTrains | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
