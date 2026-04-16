# Function: `FUN_01156440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156440` |
| **Signature** | `undefined FUN_01156440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1156440\n0x1156455"]
    BB1["Block 1\n0x1156460\n0x115647c"]
    BB2["Block 2\n0x115648f\n0x115649b"]
    BB3["Block 3\n0x115647e\n0x115648d"]
    BB4["Block 4\n0x115649e\n0x11564a4"]
    BB5["Block 5\n0x11564c7\n0x11564ce"]
    BB6["Block 6\n0x11564a6\n0x11564ba"]
    BB7["Block 7\n0x11564bc\n0x11564c2"]
    BB8["Block 8\n0x1156457\n0x11564c5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156440 | 0x1156455 | 0 | 1 |
| 1 | 0x1156460 | 0x115647c | 2 | 2 |
| 2 | 0x115648f | 0x115649b | 1 | 1 |
| 3 | 0x115647e | 0x115648d | 1 | 1 |
| 4 | 0x115649e | 0x11564a4 | 2 | 2 |
| 5 | 0x11564c7 | 0x11564ce | 1 | 0 |
| 6 | 0x11564a6 | 0x11564ba | 1 | 2 |
| 7 | 0x11564bc | 0x11564c2 | 1 | 1 |
| 8 | 0x1156457 | 0x11564c5 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sStack_10` | local | 3 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156440["FUN_01156440"]
    FUN_011561d0_caller["FUN_011561d0"]
    FUN_011561d0_caller --> FUN_01156440
    _strlen_callee["_strlen"]
    FUN_01156440 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01156440 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01156440 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01156440 -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011561d0` | `—` | `0x11561d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1156464` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156472` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156482` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156493` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156340` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
