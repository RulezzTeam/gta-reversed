# Function: `FUN_0076ea4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ea4f` |
| **Signature** | `undefined FUN_0076ea4f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76ea4f\n0x76ea5e"]
    BB1["Block 1\n0x76ea60\n0x76ea92"]
    BB2["Block 2\n0x76ea64\n0x76ea71"]
    BB3["Block 3\n0x76ea7b\n0x76ea7b"]
    BB4["Block 4\n0x76ea73\n0x76ea75"]
    BB5["Block 5\n0x76ea77\n0x76ea79"]
    BB6["Block 6\n0x76ea7d\n0x76ea7e"]
    BB7["Block 7\n0x76ea81\n0x76ea87"]
    BB8["Block 8\n0x76ea89\n0x76ea89"]
    BB9["Block 9\n0x76ea8b\n0x76ea92"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ea4f | 0x76ea5e | 0 | 2 |
| 1 | 0x76ea60 | 0x76ea92 | 1 | 0 |
| 2 | 0x76ea64 | 0x76ea71 | 1 | 2 |
| 3 | 0x76ea7b | 0x76ea7b | 1 | 1 |
| 4 | 0x76ea73 | 0x76ea75 | 1 | 2 |
| 5 | 0x76ea77 | 0x76ea79 | 1 | 1 |
| 6 | 0x76ea7d | 0x76ea7e | 2 | 1 |
| 7 | 0x76ea81 | 0x76ea87 | 2 | 2 |
| 8 | 0x76ea89 | 0x76ea89 | 1 | 1 |
| 9 | 0x76ea8b | 0x76ea92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825d50, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ea4f["FUN_0076ea4f"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076ea4f
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_0076ea4f -->|"call"| FUN_00825d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d50` | `—` | `0x825d50` | `0x76ea68` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f60e` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
