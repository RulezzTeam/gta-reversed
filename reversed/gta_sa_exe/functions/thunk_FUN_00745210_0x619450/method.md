# Function: `thunk_FUN_00745210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619450` |
| **Signature** | `undefined thunk_FUN_00745210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00745210` @ `0x745210` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x619450\n0x745220"]
    BB1["Block 1\n0x745230\n0x745235"]
    BB2["Block 2\n0x745222\n0x74522f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619450 | 0x745220 | 0 | 2 |
| 1 | 0x745230 | 0x745235 | 1 | 0 |
| 2 | 0x745222 | 0x74522f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00745210["thunk_FUN_00745210"]
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> thunk_FUN_00745210
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> thunk_FUN_00745210
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> thunk_FUN_00745210
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> thunk_FUN_00745210
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> thunk_FUN_00745210
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> thunk_FUN_00745210
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> thunk_FUN_00745210
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> thunk_FUN_00745210
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> thunk_FUN_00745210
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> thunk_FUN_00745210
    FUN_007ee190_callee["FUN_007ee190"]
    thunk_FUN_00745210 -->|"call"| FUN_007ee190_callee
    FUN_00619b60_callee["FUN_00619b60"]
    thunk_FUN_00745210 -->|"call"| FUN_00619b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_007039c0` | `—` | `0x7039c0` |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x745216` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x745225` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579349` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d733` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eb6e` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d7fd` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704732` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57babb` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb0d` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb5c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc48` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70192a` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039e7` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271c6` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e80e` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x745210` | FUN_00745210 | thunk_FUN_00745210 | — | UNCONDITIONAL_JUMP | No | Yes |
