# Function: `FUN_004e484c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e484c` |
| **Signature** | `undefined FUN_004e484c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e484c\n0x4e485c"]
    BB1["Block 1\n0x4e485e\n0x4e4862"]
    BB2["Block 2\n0x4e4868\n0x4e4939"]
    BB3["Block 3\n0x4e493f\n0x4e4940"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e484c | 0x4e485c | 0 | 2 |
| 1 | 0x4e485e | 0x4e4862 | 1 | 2 |
| 2 | 0x4e4868 | 0x4e4939 | 2 | 1 |
| 3 | 0x4e493f | 0x4e4940 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8ed0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e484c["FUN_004e484c"]
    FUN_00405905_caller["FUN_00405905"]
    FUN_00405905_caller --> FUN_004e484c
    FUN_004d8ed0_callee["FUN_004d8ed0"]
    FUN_004e484c -->|"call"| FUN_004d8ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405905` | `—` | `0x405905` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` | `0x4e4885` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40590c` | FUN_00405905 | — | UNCONDITIONAL_CALL | Yes | Yes |
