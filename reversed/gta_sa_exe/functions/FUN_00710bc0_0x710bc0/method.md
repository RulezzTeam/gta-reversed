# Function: `FUN_00710bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710bc0` |
| **Signature** | `undefined FUN_00710bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x710bc0\n0x710bc9"]
    BB1["Block 1\n0x710be1\n0x710be6"]
    BB2["Block 2\n0x710bed\n0x710bf6"]
    BB3["Block 3\n0x710be8\n0x710beb"]
    BB4["Block 4\n0x710bcb\n0x710bd6"]
    BB5["Block 5\n0x710bd8\n0x710bdf"]
    BB6["Block 6\n0x710bf9\n0x710c10"]
    BB7["Block 7\n0x710c12\n0x710c12"]
    BB8["Block 8\n0x710c15\n0x710c15"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710bc0 | 0x710bc9 | 0 | 2 |
| 1 | 0x710be1 | 0x710be6 | 1 | 2 |
| 2 | 0x710bed | 0x710bf6 | 1 | 1 |
| 3 | 0x710be8 | 0x710beb | 1 | 1 |
| 4 | 0x710bcb | 0x710bd6 | 1 | 2 |
| 5 | 0x710bd8 | 0x710bdf | 1 | 1 |
| 6 | 0x710bf9 | 0x710c10 | 4 | 2 |
| 7 | 0x710c12 | 0x710c12 | 1 | 1 |
| 8 | 0x710c15 | 0x710c15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_3 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00710bc0["FUN_00710bc0"]
    FUN_007112d0_caller["FUN_007112d0"]
    FUN_007112d0_caller --> FUN_00710bc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007112d0` | `—` | `0x7112d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7112ee` | FUN_007112d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
