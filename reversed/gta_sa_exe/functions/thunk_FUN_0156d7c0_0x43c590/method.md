# Function: `thunk_FUN_0156d7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c590` |
| **Signature** | `undefined thunk_FUN_0156d7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d7c0` @ `0x156d7c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x43c590\n0x156d7c6"]
    BB1["Block 1\n0x156d7c8\n0x156d7c9"]
    BB2["Block 2\n0x156d7cb\n0x156d7ea"]
    BB3["Block 3\n0x156d84b\n0x156d84b"]
    BB4["Block 4\n0x156d7ec\n0x156d805"]
    BB5["Block 5\n0x156d806\n0x156d80c"]
    BB6["Block 6\n0x156d811\n0x156d821"]
    BB7["Block 7\n0x156d823\n0x156d824"]
    BB8["Block 8\n0x156d825\n0x156d833"]
    BB9["Block 9\n0x156d835\n0x156d841"]
    BB10["Block 10\n0x156d84b\n0x156d84b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c590 | 0x156d7c6 | 0 | 2 |
| 1 | 0x156d7c8 | 0x156d7c9 | 1 | 2 |
| 2 | 0x156d7cb | 0x156d7ea | 1 | 2 |
| 3 | 0x156d84b | 0x156d84b | 1 | 0 |
| 4 | 0x156d7ec | 0x156d805 | 1 | 1 |
| 5 | 0x156d806 | 0x156d80c | 2 | 1 |
| 6 | 0x156d811 | 0x156d821 | 2 | 2 |
| 7 | 0x156d823 | 0x156d824 | 1 | 0 |
| 8 | 0x156d825 | 0x156d833 | 1 | 2 |
| 9 | 0x156d835 | 0x156d841 | 1 | 1 |
| 10 | 0x156d84b | 0x156d84b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5072c0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x43c190, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5072a0, 8) |
| call_arg | callee: (ram, 0x5072b0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d7c0["thunk_FUN_0156d7c0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> thunk_FUN_0156d7c0
    None_callee[""]
    thunk_FUN_0156d7c0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156d7c0 -->|"call"| None_callee
    FUN_005072c0_callee["FUN_005072c0"]
    thunk_FUN_0156d7c0 -->|"call"| FUN_005072c0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156d7c0 -->|"call"| FUN_00cb73e0_callee
    thunk_FUN_015668b0_callee["thunk_FUN_015668b0"]
    thunk_FUN_0156d7c0 -->|"call"| thunk_FUN_015668b0_callee
    FUN_005072a0_callee["FUN_005072a0"]
    thunk_FUN_0156d7c0 -->|"call"| FUN_005072a0_callee
    FUN_005072b0_callee["FUN_005072b0"]
    thunk_FUN_0156d7c0 -->|"call"| FUN_005072b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156d7db` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156d7db` | No | No |  |
| `FUN_005072c0` | `—` | `0x5072c0` | `0x156d7e3` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156d802` | No | No |  |
| `thunk_FUN_015668b0` | `—` | `0x43c190` | `0x156d813` | No | Yes | FUN_015668b0 |
| `FUN_005072a0` | `—` | `0x5072a0` | `0x156d82c` | No | No |  |
| `FUN_005072b0` | `—` | `0x5072b0` | `0x156d83c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c127` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d7c0` | FUN_0156d7c0 | thunk_FUN_0156d7c0 | — | UNCONDITIONAL_JUMP | No | Yes |
