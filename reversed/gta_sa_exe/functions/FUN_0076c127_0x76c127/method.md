# Function: `FUN_0076c127`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c127` |
| **Signature** | `undefined FUN_0076c127(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x76c127\n0x76c134"]
    BB1["Block 1\n0x76c146\n0x76c146"]
    BB2["Block 2\n0x76c136\n0x76c144"]
    BB3["Block 3\n0x76c148\n0x76c14a"]
    BB4["Block 4\n0x76c153\n0x76c166"]
    BB5["Block 5\n0x76c168\n0x76c16d"]
    BB6["Block 6\n0x76c174\n0x76c174"]
    BB7["Block 7\n0x76c16f\n0x76c172"]
    BB8["Block 8\n0x76c176\n0x76c179"]
    BB9["Block 9\n0x76c14c\n0x76c151"]
    BB10["Block 10\n0x76c17b\n0x76c17c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c127 | 0x76c134 | 0 | 2 |
| 1 | 0x76c146 | 0x76c146 | 1 | 1 |
| 2 | 0x76c136 | 0x76c144 | 1 | 1 |
| 3 | 0x76c148 | 0x76c14a | 2 | 2 |
| 4 | 0x76c153 | 0x76c166 | 1 | 2 |
| 5 | 0x76c168 | 0x76c16d | 1 | 2 |
| 6 | 0x76c174 | 0x76c174 | 2 | 1 |
| 7 | 0x76c16f | 0x76c172 | 1 | 1 |
| 8 | 0x76c176 | 0x76c179 | 2 | 1 |
| 9 | 0x76c14c | 0x76c151 | 1 | 1 |
| 10 | 0x76c17b | 0x76c17c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x76b519, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c127["FUN_0076c127"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c127
    operator_new_callee["operator_new"]
    FUN_0076c127 -->|"call"| operator_new_callee
    FUN_0076b519_callee["FUN_0076b519"]
    FUN_0076c127 -->|"call"| FUN_0076b519_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76c12c` | No | No |  |
| `FUN_0076b519` | `—` | `0x76b519` | `0x76c13f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d698` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d6d0` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
