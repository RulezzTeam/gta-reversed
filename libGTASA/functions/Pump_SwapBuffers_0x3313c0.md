# Function: `Pump_SwapBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3313c0` |
| **Signature** | `void Pump_SwapBuffers(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3313c0` .. `0x3313cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3313c0
 * Signature: void Pump_SwapBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Pump_SwapBuffers @ 0x5d926c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pump_SwapBuffers(void)

{
  Pump_SwapBuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3313cc` | **CALL** | `` | `(ram, 0x5d926c, 8)` | Direct function call |
| 1 | `0x3313cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3313c0 | — |
| stmt_0 | StmtNode | call | 0x3313cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5d926c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3313cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3313cc | (ram, 0x5d926c, 8)() |  | (ram, 0x5d926c, 8) | inferred |
| 1 | 0x3313cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313c0\n0x3313cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3313c0 | 0x3313cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313c0\n0x3313cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3313c0 | 0x3313cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d926c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Pump_SwapBuffers["Pump_SwapBuffers"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> Pump_SwapBuffers
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> Pump_SwapBuffers
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> Pump_SwapBuffers
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> Pump_SwapBuffers
    Init2_caller["Init2"]
    Init2_caller --> Pump_SwapBuffers
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    Pump_SwapBuffers -->|"call"| Pump_SwapBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `CheckForPump` | `—` | `0x385140` |
| `LoadCdDirectory` | `CStreaming` | `0x65782c` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Pump_SwapBuffers` | `—` | `0x5d926c` | `0x3313cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3851c8` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d617c` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d61c8` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657684` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657bac` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6578b4` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Pump_SwapBuffers | — | DATA | Yes | Yes |
