# Function: `FUN_00583ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583ab0` |
| **Signature** | `undefined FUN_00583ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x583ab0\n0x583ab7"]
    BB1["Block 1\n0x583ab9\n0x583ad0"]
    BB2["Block 2\n0x583ad2\n0x583ad9"]
    BB3["Block 3\n0x583adb\n0x583ade"]
    BB4["Block 4\n0x583ae0\n0x583ae4"]
    BB5["Block 5\n0x583aea\n0x583aea"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583ab0 | 0x583ab7 | 0 | 2 |
| 1 | 0x583ab9 | 0x583ad0 | 1 | 2 |
| 2 | 0x583ad2 | 0x583ad9 | 1 | 2 |
| 3 | 0x583adb | 0x583ade | 1 | 2 |
| 4 | 0x583ae0 | 0x583ae4 | 1 | 1 |
| 5 | 0x583aea | 0x583aea | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583ab0["FUN_00583ab0"]
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_00583ab0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00583ab0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00583ab0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00583ab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0060c840` | `—` | `0x60c840` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73878a` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44535a` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445840` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb72` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c698` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f5f` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
