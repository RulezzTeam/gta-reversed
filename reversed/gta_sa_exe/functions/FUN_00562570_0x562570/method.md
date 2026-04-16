# Function: `FUN_00562570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562570` |
| **Signature** | `undefined FUN_00562570(void)` |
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
    BB0["Block 0\n0x562570\n0x562579"]
    BB1["Block 1\n0x56257b\n0x56257e"]
    BB2["Block 2\n0x562583\n0x56258a"]
    BB3["Block 3\n0x56258c\n0x56258f"]
    BB4["Block 4\n0x562594\n0x562595"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562570 | 0x562579 | 0 | 2 |
| 1 | 0x56257b | 0x56257e | 1 | 1 |
| 2 | 0x562583 | 0x56258a | 2 | 2 |
| 3 | 0x56258c | 0x56258f | 1 | 1 |
| 4 | 0x562594 | 0x562595 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562470, 8) |
| call_arg | callee: (ram, 0x562470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562570["FUN_00562570"]
    FUN_00609f30_caller["FUN_00609f30"]
    FUN_00609f30_caller --> FUN_00562570
    FUN_004bb740_caller["FUN_004bb740"]
    FUN_004bb740_caller --> FUN_00562570
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00562570
    FUN_00562470_callee["FUN_00562470"]
    FUN_00562570 -->|"call"| FUN_00562470_callee
    FUN_00562470_callee["FUN_00562470"]
    FUN_00562570 -->|"call"| FUN_00562470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609f30` | `—` | `0x609f30` |
| `FUN_004bb740` | `—` | `0x4bb740` |
| `FUN_00532010` | `—` | `0x532010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562470` | `—` | `0x562470` | `0x56257e` | No | No |  |
| `FUN_00562470` | `—` | `0x562470` | `0x56258f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5321fb` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb7d9` | FUN_004bb740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f3e` | FUN_00609f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f47` | FUN_00609f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
