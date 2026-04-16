# Function: `FUN_00755d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755d80` |
| **Signature** | `undefined FUN_00755d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x755d80\n0x755d8a"]
    BB1["Block 1\n0x755d8c\n0x755d9b"]
    BB2["Block 2\n0x755da1\n0x755dba"]
    BB3["Block 3\n0x755dbc\n0x755dcc"]
    BB4["Block 4\n0x755dd2\n0x755de5"]
    BB5["Block 5\n0x755de7\n0x755df7"]
    BB6["Block 6\n0x755dfd\n0x755e1c"]
    BB7["Block 7\n0x755e1e\n0x755e1e"]
    BB8["Block 8\n0x755e28\n0x755fdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x755d80 | 0x755d8a | 0 | 2 |
| 1 | 0x755d8c | 0x755d9b | 1 | 1 |
| 2 | 0x755da1 | 0x755dba | 2 | 2 |
| 3 | 0x755dbc | 0x755dcc | 1 | 1 |
| 4 | 0x755dd2 | 0x755de5 | 2 | 2 |
| 5 | 0x755de7 | 0x755df7 | 1 | 1 |
| 6 | 0x755dfd | 0x755e1c | 2 | 2 |
| 7 | 0x755e1e | 0x755e1e | 1 | 1 |
| 8 | 0x755e28 | 0x755fdb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fad20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00755d80["FUN_00755d80"]
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00755d80
    None_callee[""]
    FUN_00755d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00755d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00755d80 --->|"indirect"| None_callee
    FUN_007fad20_callee["FUN_007fad20"]
    FUN_00755d80 -->|"call"| FUN_007fad20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074eb80` | `—` | `0x74eb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x755d92` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x755dc3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x755dee` | Yes | No |  |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x755e09` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ebd8` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc926c4` | — | FUN_00755d80 | — | READ | Yes | Yes |
