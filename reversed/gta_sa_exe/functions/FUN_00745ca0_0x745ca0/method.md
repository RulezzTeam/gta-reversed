# Function: `FUN_00745ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745ca0` |
| **Signature** | `undefined FUN_00745ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745ca0\n0x745cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745ca0 | 0x745cbc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745ca0["FUN_00745ca0"]
    FUN_0053f2d0_caller["FUN_0053f2d0"]
    FUN_0053f2d0_caller --> FUN_00745ca0
    FUN_0053f3c0_caller["FUN_0053f3c0"]
    FUN_0053f3c0_caller --> FUN_00745ca0
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00745ca0
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_00745ca0 -->|"call"| FUN_007f2cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053f2d0` | `—` | `0x53f2d0` |
| `FUN_0053f3c0` | `—` | `0x53f3c0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x745cae` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f316` | FUN_0053f2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f3ea` | FUN_0053f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576cc5` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576eb3` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f83` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d6220` | — | FUN_00745ca0 | — | READ | Yes | Yes |
