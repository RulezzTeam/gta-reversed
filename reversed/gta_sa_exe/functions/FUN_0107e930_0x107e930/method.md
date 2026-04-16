# Function: `FUN_0107e930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107e930` |
| **Signature** | `undefined FUN_0107e930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x107e930\n0x107e93d"]
    BB1["Block 1\n0x107e946\n0x107e978"]
    BB2["Block 2\n0x107e97a\n0x107e9a6"]
    BB3["Block 3\n0x107e9a8\n0x107e9b9"]
    BB4["Block 4\n0x107e9bc\n0x107e9f4"]
    BB5["Block 5\n0x107e9f7\n0x107e9fb"]
    BB6["Block 6\n0x107ea0d\n0x107ea0d"]
    BB7["Block 7\n0x107e9fd\n0x107ea0b"]
    BB8["Block 8\n0x107e93f\n0x107e941"]
    BB9["Block 9\n0x107ea0f\n0x107ea12"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107e930 | 0x107e93d | 0 | 2 |
| 1 | 0x107e946 | 0x107e978 | 1 | 2 |
| 2 | 0x107e97a | 0x107e9a6 | 1 | 2 |
| 3 | 0x107e9a8 | 0x107e9b9 | 1 | 1 |
| 4 | 0x107e9bc | 0x107e9f4 | 2 | 1 |
| 5 | 0x107e9f7 | 0x107e9fb | 2 | 2 |
| 6 | 0x107ea0d | 0x107ea0d | 1 | 1 |
| 7 | 0x107e9fd | 0x107ea0b | 1 | 1 |
| 8 | 0x107e93f | 0x107e941 | 1 | 1 |
| 9 | 0x107ea0f | 0x107ea12 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pFStack_8` | local | 11 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x1557836, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x115c668, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107e930["FUN_0107e930"]
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_0107e930
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0107e930 -->|"call"| FUN_01134db0_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0107e930 -->|"call"| FUN_0115b460_callee
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_0107e930 -->|"call"| FUN_0115c9b8_callee
    None_callee[""]
    FUN_0107e930 --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_0107e930 -->|"call"| _strlen_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_0107e930 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_0107e930 -->|"call"| FUN_0115b470_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0107e930 -->|"call"| FUN_0115b460_callee
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_0107e930 -->|"call"| FUN_0115c9b8_callee
    _fclose_callee["_fclose"]
    FUN_0107e930 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107e720` | `—` | `0x107e720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x107e94b` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x107e958` | No | No |  |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0x107e969` | No | No |  |
| `(ram, 0x1557836, 4)` | `—` | `(ram, 0x1557836, 4)` | `0x107e986` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x107e993` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x107e9b4` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x107e9c8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x107e9db` | No | No |  |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0x107e9ec` | No | No |  |
| `_fclose` | `—` | `0x115c668` | `0x107ea01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107e7c1` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
