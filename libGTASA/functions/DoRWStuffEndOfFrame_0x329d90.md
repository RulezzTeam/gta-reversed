# Function: `DoRWStuffEndOfFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d90` |
| **Signature** | `void DoRWStuffEndOfFrame(bool fromIdle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d90` .. `0x329d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d90
 * Signature: void DoRWStuffEndOfFrame(bool fromIdle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoRWStuffEndOfFrame @ 0x5d8058 | (global)
 * TYPE: bool | bool
 */

void DoRWStuffEndOfFrame(bool fromIdle)

{
  DoRWStuffEndOfFrame(fromIdle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d9c` | **CALL** | `` | `(ram, 0x5d8058, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x329d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromIdle | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromIdle | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d90 | — |
| stmt_0 | StmtNode | call | 0x329d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d8058, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x329d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d9c | (ram, 0x5d8058, 8)((register, 0x4000, 1)) |  | (ram, 0x5d8058, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x329d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d90\n0x329d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d90 | 0x329d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d90\n0x329d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d90 | 0x329d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromIdle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d8058, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoRWStuffEndOfFrame["DoRWStuffEndOfFrame"]
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> DoRWStuffEndOfFrame
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> DoRWStuffEndOfFrame
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> DoRWStuffEndOfFrame
    DoRWStuffEndOfFrame_callee["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame -->|"call"| DoRWStuffEndOfFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoRWStuffEndOfFrame` | `—` | `0x5d8058` | `0x329d9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467f68` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be90` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8830` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | DoRWStuffEndOfFrame | — | DATA | Yes | Yes |
