# Function: `FUN_0076c8be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c8be` |
| **Signature** | `undefined FUN_0076c8be(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76c8be\n0x76c8c7"]
    BB1["Block 1\n0x76c8c9\n0x76c8cc"]
    BB2["Block 2\n0x76c8ce\n0x76c8e4"]
    BB3["Block 3\n0x76c8eb\n0x76c8eb"]
    BB4["Block 4\n0x76c8ed\n0x76c8ee"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c8be | 0x76c8c7 | 0 | 2 |
| 1 | 0x76c8c9 | 0x76c8cc | 1 | 2 |
| 2 | 0x76c8ce | 0x76c8e4 | 1 | 1 |
| 3 | 0x76c8eb | 0x76c8eb | 2 | 1 |
| 4 | 0x76c8ed | 0x76c8ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c8be["FUN_0076c8be"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c8be
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076c8be -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76c8dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d8ab` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
