# Function: `FUN_00745470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745470` |
| **Signature** | `undefined FUN_00745470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x745470\n0x745495"]
    BB1["Block 1\n0x745497\n0x7454b9"]
    BB2["Block 2\n0x7454b9\n0x7454b9"]
    BB3["Block 3\n0x7454c0\n0x7454d6"]
    BB4["Block 4\n0x7454d8\n0x7454dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745470 | 0x745495 | 0 | 2 |
| 1 | 0x745497 | 0x7454b9 | 1 | 1 |
| 2 | 0x7454b9 | 0x7454b9 | 2 | 2 |
| 3 | 0x7454c0 | 0x7454d6 | 1 | 1 |
| 4 | 0x7454d8 | 0x7454dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745470["FUN_00745470"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00745470
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> FUN_00745470
    None_callee[""]
    FUN_00745470 --->|"indirect"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00745470 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    FUN_00745470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745470 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |
| `FUN_00619d60` | `—` | `0x619d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74547e` | Yes | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x745489` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74549f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7454ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7454cb` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619fc9` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d8d` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00745470 | — | READ | Yes | Yes |
