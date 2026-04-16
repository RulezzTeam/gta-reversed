# Function: `FUN_0076fa94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fa94` |
| **Signature** | `undefined FUN_0076fa94(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76fa94\n0x76faa3"]
    BB1["Block 1\n0x76fab8\n0x76faba"]
    BB2["Block 2\n0x76faa5\n0x76fab3"]
    BB3["Block 3\n0x76fabe\n0x76fabf"]
    BB4["Block 4\n0x76fab5\n0x76fab5"]
    BB5["Block 5\n0x76fabc\n0x76fabf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fa94 | 0x76faa3 | 0 | 1 |
| 1 | 0x76fab8 | 0x76faba | 2 | 2 |
| 2 | 0x76faa5 | 0x76fab3 | 1 | 2 |
| 3 | 0x76fabe | 0x76fabf | 1 | 0 |
| 4 | 0x76fab5 | 0x76fab5 | 1 | 1 |
| 5 | 0x76fabc | 0x76fabf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76fa58, 8) |
| call_arg | callee: (ram, 0x858154, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fa94["FUN_0076fa94"]
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> FUN_0076fa94
    FUN_007aac0d_caller["FUN_007aac0d"]
    FUN_007aac0d_caller --> FUN_0076fa94
    FUN_00771724_caller["FUN_00771724"]
    FUN_00771724_caller --> FUN_0076fa94
    FUN_0076fa58_callee["FUN_0076fa58"]
    FUN_0076fa94 -->|"call"| FUN_0076fa58_callee
    None_callee[""]
    FUN_0076fa94 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007aac0d` | `—` | `0x7aac0d` |
| `FUN_00771724` | `—` | `0x771724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076fa58` | `—` | `0x76fa58` | `0x76fa9b` | No | No |  |
| `0x858154` | `—` | `0x858154` | `0x76faab` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77178d` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771811` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7718a8` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9daf` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aac64` | FUN_007aac0d | — | UNCONDITIONAL_CALL | Yes | Yes |
