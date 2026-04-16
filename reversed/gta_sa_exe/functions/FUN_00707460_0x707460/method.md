# Function: `FUN_00707460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707460` |
| **Signature** | `undefined FUN_00707460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x707460\n0x70746b"]
    BB1["Block 1\n0x7074ac\n0x7074c6"]
    BB2["Block 2\n0x7074c9\n0x7074c9"]
    BB3["Block 3\n0x70748f\n0x7074ab"]
    BB4["Block 4\n0x707472\n0x70748e"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707460 | 0x70746b | 0 | 4 |
| 1 | 0x7074ac | 0x7074c6 | 1 | 1 |
| 2 | 0x7074c9 | 0x7074c9 | 2 | 0 |
| 3 | 0x70748f | 0x7074ab | 1 | 0 |
| 4 | 0x707472 | 0x70748e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707460["FUN_00707460"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_00707460
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_00707460
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00707460 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00708300` | `—` | `0x708300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70747b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x707488` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x707499` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7074a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7074b6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7074c3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70aa2a` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7083a4` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
