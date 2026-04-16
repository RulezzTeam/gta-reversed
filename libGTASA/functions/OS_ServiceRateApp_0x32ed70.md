# Function: `OS_ServiceRateApp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed70` |
| **Signature** | `void OS_ServiceRateApp(char * appId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed70` .. `0x32ed7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed70
 * Signature: void OS_ServiceRateApp(char * appId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceRateApp @ 0x42228c | (global)
 * TYPE: char * | char
 */

void OS_ServiceRateApp(char *appId)

{
  OS_ServiceRateApp(appId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed7c` | **CALL** | `` | `(ram, 0x42228c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ed7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| appId | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| appId | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed70 | — |
| stmt_0 | StmtNode | call | 0x32ed7c | 0 |
| expr_1 | ExprNode | None (ram, 0x42228c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ed7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed7c | (ram, 0x42228c, 8)((register, 0x4000, 8)) |  | (ram, 0x42228c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ed7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed70\n0x32ed7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed70 | 0x32ed7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed70\n0x32ed7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed70 | 0x32ed7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | appId | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42228c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceRateApp["OS_ServiceRateApp"]
    Menu_RateGame_caller["Menu_RateGame"]
    Menu_RateGame_caller --> OS_ServiceRateApp
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> OS_ServiceRateApp
    OS_ServiceRateApp_callee["OS_ServiceRateApp"]
    OS_ServiceRateApp -->|"call"| OS_ServiceRateApp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_RateGame` | `—` | `0x457ac0` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceRateApp` | `—` | `0x42228c` | `0x32ed7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457ae0` | Menu_RateGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457af0` | Menu_RateGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b7ec` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_ServiceRateApp | — | DATA | Yes | Yes |
