# Function: `FUN_011599b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11599b0` |
| **Signature** | `undefined FUN_011599b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x11599b0\n0x11599b7"]
    BB1["Block 1\n0x11599f1\n0x11599f4"]
    BB2["Block 2\n0x11599b9\n0x11599d4"]
    BB3["Block 3\n0x11599d6\n0x11599d9"]
    BB4["Block 4\n0x11599e3\n0x11599f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11599b0 | 0x11599b7 | 0 | 2 |
| 1 | 0x11599f1 | 0x11599f4 | 1 | 0 |
| 2 | 0x11599b9 | 0x11599d4 | 1 | 2 |
| 3 | 0x11599d6 | 0x11599d9 | 1 | 1 |
| 4 | 0x11599e3 | 0x11599f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576ca, 4) |
| call_arg | callee: (unique, 0x10000020, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011599b0["FUN_011599b0"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_011599b0
    FUN_011572f0_caller["FUN_011572f0"]
    FUN_011572f0_caller --> FUN_011599b0
    None_callee[""]
    FUN_011599b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011599b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |
| `FUN_011572f0` | `—` | `0x11572f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x11599c1` | Yes | No |  |
| `(unique, 0x10000020, 4)` | `—` | `(unique, 0x10000020, 4)` | `0x11599d7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157d39` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11572fa` | FUN_011572f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14227e4` | — | FUN_011599b0 | — | READ | Yes | Yes |
