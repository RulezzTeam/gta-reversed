# Function: `FUN_0052f6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f6f0` |
| **Signature** | `undefined FUN_0052f6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x52f6f0\n0x52f6fb"]
    BB1["Block 1\n0x52f6fd\n0x52f713"]
    BB2["Block 2\n0x52f718\n0x52f71d"]
    BB3["Block 3\n0x52f71f\n0x52f730"]
    BB4["Block 4\n0x52f735\n0x52f73a"]
    BB5["Block 5\n0x52f73c\n0x52f74d"]
    BB6["Block 6\n0x52f752\n0x52f757"]
    BB7["Block 7\n0x52f759\n0x52f75e"]
    BB8["Block 8\n0x52f760\n0x52f79d"]
    BB9["Block 9\n0x52f7a2\n0x52f7a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f6f0 | 0x52f6fb | 0 | 2 |
| 1 | 0x52f6fd | 0x52f713 | 1 | 1 |
| 2 | 0x52f718 | 0x52f71d | 2 | 2 |
| 3 | 0x52f71f | 0x52f730 | 1 | 1 |
| 4 | 0x52f735 | 0x52f73a | 2 | 2 |
| 5 | 0x52f73c | 0x52f74d | 1 | 1 |
| 6 | 0x52f752 | 0x52f757 | 2 | 2 |
| 7 | 0x52f759 | 0x52f75e | 1 | 2 |
| 8 | 0x52f760 | 0x52f79d | 2 | 1 |
| 9 | 0x52f7a2 | 0x52f7a4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| call_arg | callee: (ram, 0x52f590, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f6f0["FUN_0052f6f0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0052f6f0
    FUN_00531f30_caller["FUN_00531f30"]
    FUN_00531f30_caller --> FUN_0052f6f0
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
    FUN_0052f590_callee["FUN_0052f590"]
    FUN_0052f6f0 -->|"call"| FUN_0052f590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00531f30` | `—` | `0x531f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f708` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f713` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f725` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f730` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f742` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f74d` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f766` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f771` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f77c` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f787` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f792` | No | No |  |
| `FUN_0052f590` | `—` | `0x52f590` | `0x52f79d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748837` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f72` | FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
