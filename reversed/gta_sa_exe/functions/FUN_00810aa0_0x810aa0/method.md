# Function: `FUN_00810aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810aa0` |
| **Signature** | `undefined FUN_00810aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x810aa0\n0x810abb"]
    BB1["Block 1\n0x810ac0\n0x810ae5"]
    BB2["Block 2\n0x810aea\n0x810b08"]
    BB3["Block 3\n0x810b0d\n0x810b32"]
    BB4["Block 4\n0x810b37\n0x810b55"]
    BB5["Block 5\n0x810b5a\n0x810b7f"]
    BB6["Block 6\n0x810b84\n0x810ba9"]
    BB7["Block 7\n0x810b81\n0x810b83"]
    BB8["Block 8\n0x810b57\n0x810b59"]
    BB9["Block 9\n0x810b34\n0x810b36"]
    BB10["Block 10\n0x810b0a\n0x810b0c"]
    BB11["Block 11\n0x810ae7\n0x810ae9"]
    BB12["Block 12\n0x810abd\n0x810abf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x810aa0 | 0x810abb | 0 | 2 |
| 1 | 0x810ac0 | 0x810ae5 | 1 | 2 |
| 2 | 0x810aea | 0x810b08 | 1 | 2 |
| 3 | 0x810b0d | 0x810b32 | 1 | 2 |
| 4 | 0x810b37 | 0x810b55 | 1 | 2 |
| 5 | 0x810b5a | 0x810b7f | 1 | 2 |
| 6 | 0x810b84 | 0x810ba9 | 1 | 0 |
| 7 | 0x810b81 | 0x810b83 | 1 | 0 |
| 8 | 0x810b57 | 0x810b59 | 1 | 0 |
| 9 | 0x810b34 | 0x810b36 | 1 | 0 |
| 10 | 0x810b0a | 0x810b0c | 1 | 0 |
| 11 | 0x810ae7 | 0x810ae9 | 1 | 0 |
| 12 | 0x810abd | 0x810abf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74dbf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74dc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74bda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74be00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x761c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x761cc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00810aa0["FUN_00810aa0"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_00810aa0
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_00810aa0 -->|"call"| FUN_007f2bb0_callee
    FUN_0074dbf0_callee["FUN_0074dbf0"]
    FUN_00810aa0 -->|"call"| FUN_0074dbf0_callee
    FUN_0074dc20_callee["FUN_0074dc20"]
    FUN_00810aa0 -->|"call"| FUN_0074dc20_callee
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_00810aa0 -->|"call"| FUN_0074bda0_callee
    FUN_0074be00_callee["FUN_0074be00"]
    FUN_00810aa0 -->|"call"| FUN_0074be00_callee
    FUN_00761c90_callee["FUN_00761c90"]
    FUN_00810aa0 -->|"call"| FUN_00761c90_callee
    FUN_00761cc0_callee["FUN_00761cc0"]
    FUN_00810aa0 -->|"call"| FUN_00761cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x810ab1` | No | No |  |
| `FUN_0074dbf0` | `—` | `0x74dbf0` | `0x810ad6` | No | No |  |
| `FUN_0074dc20` | `—` | `0x74dc20` | `0x810afe` | No | No |  |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x810b23` | No | No |  |
| `FUN_0074be00` | `—` | `0x74be00` | `0x810b4b` | No | No |  |
| `FUN_00761c90` | `—` | `0x761c90` | `0x810b70` | No | No |  |
| `FUN_00761cc0` | `—` | `0x761cc0` | `0x810b98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8bb` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x810bb0` | — | FUN_00810aa0 | — | DATA | Yes | Yes |
