# Function: `FUN_007f5ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5ae0` |
| **Signature** | `undefined FUN_007f5ae0(void)` |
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
    BB0["Block 0\n0x7f5ae0\n0x7f5ae9"]
    BB1["Block 1\n0x7f5aef\n0x7f5af2"]
    BB2["Block 2\n0x7f5af4\n0x7f5af9"]
    BB3["Block 3\n0x7f5afb\n0x7f5afb"]
    BB4["Block 4\n0x7f5afc\n0x7f5aff"]
    BB5["Block 5\n0x7f5b02\n0x7f5b02"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5ae0 | 0x7f5ae9 | 0 | 2 |
| 1 | 0x7f5aef | 0x7f5af2 | 2 | 2 |
| 2 | 0x7f5af4 | 0x7f5af9 | 1 | 2 |
| 3 | 0x7f5afb | 0x7f5afb | 1 | 0 |
| 4 | 0x7f5afc | 0x7f5aff | 1 | 1 |
| 5 | 0x7f5b02 | 0x7f5b02 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5ae0["FUN_007f5ae0"]
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007f5ae0
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007f5ae0
    FUN_004c9990_caller["FUN_004c9990"]
    FUN_004c9990_caller --> FUN_007f5ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_004c9990` | `—` | `0x4c9990` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9a35` | FUN_004c9990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75794f` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9710` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b8c` | — | FUN_007f5ae0 | — | READ | Yes | Yes |
