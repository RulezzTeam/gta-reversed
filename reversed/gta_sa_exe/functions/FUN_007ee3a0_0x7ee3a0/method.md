# Function: `FUN_007ee3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee3a0` |
| **Signature** | `undefined FUN_007ee3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee3a0\n0x7ee3a9"]
    BB1["Block 1\n0x7ee3ab\n0x7ee3ae"]
    BB2["Block 2\n0x7ee3d8\n0x7ee405"]
    BB3["Block 3\n0x7ee3b0\n0x7ee3bd"]
    BB4["Block 4\n0x7ee3bf\n0x7ee3c5"]
    BB5["Block 5\n0x7ee3c8\n0x7ee3d7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee3a0 | 0x7ee3a9 | 0 | 2 |
| 1 | 0x7ee3ab | 0x7ee3ae | 1 | 2 |
| 2 | 0x7ee3d8 | 0x7ee405 | 2 | 0 |
| 3 | 0x7ee3b0 | 0x7ee3bd | 1 | 2 |
| 4 | 0x7ee3bf | 0x7ee3c5 | 1 | 1 |
| 5 | 0x7ee3c8 | 0x7ee3d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7ee200, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee3a0["FUN_007ee3a0"]
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_007ee3a0
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ee3a0
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007ee3a0 -->|"call"| FUN_007f0910_callee
    FUN_007ee200_callee["FUN_007ee200"]
    FUN_007ee3a0 -->|"call"| FUN_007ee200_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ee3a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ee3a0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_00808de0` | `—` | `0x808de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7ee3c0` | No | No |  |
| `FUN_007ee200` | `—` | `0x7ee200` | `0x7ee3c9` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ee3ea` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ee3f8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705bcb` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808eac` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
