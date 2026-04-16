# Function: `FUN_01095040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095040` |
| **Signature** | `undefined FUN_01095040(void)` |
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
    BB0["Block 0\n0x1095040\n0x1095051"]
    BB1["Block 1\n0x109505c\n0x1095060"]
    BB2["Block 2\n0x1095062\n0x1095086"]
    BB3["Block 3\n0x1095092\n0x1095096"]
    BB4["Block 4\n0x1095053\n0x109508d"]
    BB5["Block 5\n0x109508f\n0x1095096"]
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
| 0 | 0x1095040 | 0x1095051 | 0 | 1 |
| 1 | 0x109505c | 0x1095060 | 2 | 2 |
| 2 | 0x1095062 | 0x1095086 | 1 | 2 |
| 3 | 0x1095092 | 0x1095096 | 1 | 0 |
| 4 | 0x1095053 | 0x109508d | 1 | 1 |
| 5 | 0x109508f | 0x1095096 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095040["FUN_01095040"]
    FUN_01095b00_caller["FUN_01095b00"]
    FUN_01095b00_caller --> FUN_01095040
    _tolower_callee["_tolower"]
    FUN_01095040 -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_01095040 -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095b00` | `—` | `0x1095b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x115c403` | `0x109506d` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x109507c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095b13` | FUN_01095b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
