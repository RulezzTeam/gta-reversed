# Function: `BackPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a310` |
| **Signature** | `bool BackPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a310` .. `0x31a31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a310
 * Signature: bool BackPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BackPressed @ 0x4532d0 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BackPressed(void)

{
  bool bVar1;
  
  bVar1 = BackPressed();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a31c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4532d0, 8)` | Direct function call |
| 1 | `0x31a31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a310 | — |
| stmt_0 | StmtNode | call | 0x31a31c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4532d0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a31c | (register, 0x4000, 1) = (ram, 0x4532d0, 8)() | (register, 0x4000, 1) | (ram, 0x4532d0, 8) | inferred |
| 1 | 0x31a31c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a310\n0x31a31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a310 | 0x31a31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a310\n0x31a31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a310 | 0x31a31f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4532d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BackPressed["BackPressed"]
    Update_caller["Update"]
    Update_caller --> BackPressed
    Update_caller["Update"]
    Update_caller --> BackPressed
    Update_caller["Update"]
    Update_caller --> BackPressed
    BackPressed_callee["BackPressed"]
    BackPressed -->|"call"| BackPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `SelectScreen` | `0x45ba38` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BackPressed` | `—` | `0x4532d0` | `0x31a31c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459c14` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba70` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fef0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | BackPressed | — | DATA | Yes | Yes |
