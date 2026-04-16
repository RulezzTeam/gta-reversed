# Function: `FUN_01159460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159460` |
| **Signature** | `undefined FUN_01159460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1159460\n0x1159467"]
    BB1["Block 1\n0x1159469\n0x115946e"]
    BB2["Block 2\n0x115946f\n0x1159473"]
    BB3["Block 3\n0x1159475\n0x1159480"]
    BB4["Block 4\n0x1159482\n0x115948d"]
    BB5["Block 5\n0x115949d\n0x115949f"]
    BB6["Block 6\n0x115948f\n0x1159499"]
    BB7["Block 7\n0x115949d\n0x115949f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159460 | 0x1159467 | 0 | 2 |
| 1 | 0x1159469 | 0x115946e | 1 | 0 |
| 2 | 0x115946f | 0x1159473 | 1 | 2 |
| 3 | 0x1159475 | 0x1159480 | 1 | 1 |
| 4 | 0x1159482 | 0x115948d | 2 | 2 |
| 5 | 0x115949d | 0x115949f | 1 | 0 |
| 6 | 0x115948f | 0x1159499 | 1 | 2 |
| 7 | 0x115949d | 0x115949f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159460["FUN_01159460"]
    FUN_01157358_caller["FUN_01157358"]
    FUN_01157358_caller --> FUN_01159460
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01159460
    FUN_01156ba0_caller["FUN_01156ba0"]
    FUN_01156ba0_caller --> FUN_01159460
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157358` | `—` | `0x1157358` |
| `FUN_01157470` | `—` | `0x1157470` |
| `FUN_01156ba0` | `—` | `0x1156ba0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11573bb` | FUN_01157358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11576cf` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156bbe` | FUN_01156ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422f27` | — | FUN_01159460 | — | READ | Yes | Yes |
