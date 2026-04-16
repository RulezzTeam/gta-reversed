# Function: `FUN_005c4380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4380` |
| **Signature** | `undefined FUN_005c4380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4380\n0x5c43aa"]
    BB1["Block 1\n0x5c43bf\n0x5c43c6"]
    BB2["Block 2\n0x5c43ac\n0x5c43bd"]
    BB3["Block 3\n0x5c43cd\n0x5c43d9"]
    BB4["Block 4\n0x5c43e0\n0x5c43e9"]
    BB5["Block 5\n0x5c43eb\n0x5c43eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4380 | 0x5c43aa | 0 | 2 |
| 1 | 0x5c43bf | 0x5c43c6 | 1 | 1 |
| 2 | 0x5c43ac | 0x5c43bd | 1 | 1 |
| 3 | 0x5c43cd | 0x5c43d9 | 2 | 1 |
| 4 | 0x5c43e0 | 0x5c43e9 | 2 | 2 |
| 5 | 0x5c43eb | 0x5c43eb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c4380["FUN_005c4380"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c4380
    None_callee[""]
    FUN_005c4380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c4380 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c438e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c43b8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5292` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
