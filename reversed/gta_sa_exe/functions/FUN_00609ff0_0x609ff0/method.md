# Function: `FUN_00609ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609ff0` |
| **Signature** | `undefined FUN_00609ff0(void)` |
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
    BB0["Block 0\n0x609ff0\n0x609ff2"]
    BB1["Block 1\n0x609ff7\n0x609ff9"]
    BB2["Block 2\n0x60a00d\n0x60a018"]
    BB3["Block 3\n0x609ffb\n0x60a008"]
    BB4["Block 4\n0x60a00a\n0x60a00c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609ff0 | 0x609ff2 | 0 | 1 |
| 1 | 0x609ff7 | 0x609ff9 | 2 | 2 |
| 2 | 0x60a00d | 0x60a018 | 1 | 0 |
| 3 | 0x609ffb | 0x60a008 | 1 | 2 |
| 4 | 0x60a00a | 0x60a00c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609ff0["FUN_00609ff0"]
    FUN_00621960_caller["FUN_00621960"]
    FUN_00621960_caller --> FUN_00609ff0
    FUN_005e6370_caller["FUN_005e6370"]
    FUN_005e6370_caller --> FUN_00609ff0
    FUN_00666780_caller["FUN_00666780"]
    FUN_00666780_caller --> FUN_00609ff0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_00609ff0
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_00609ff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00621960` | `—` | `0x621960` |
| `FUN_005e6370` | `—` | `0x5e6370` |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00741fdd` | `—` | `0x741fdd` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e63a6` | FUN_005e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66688f` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d331` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621aea` | FUN_00621960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6670ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741fff` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4420c5` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
