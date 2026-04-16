# Function: `FUN_0050eae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50eae0` |
| **Signature** | `undefined FUN_0050eae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x50eae0\n0x50eae9"]
    BB1["Block 1\n0x50eaf0\n0x50eaf0"]
    BB2["Block 2\n0x50eaeb\n0x50eaee"]
    BB3["Block 3\n0x50eaf3\n0x50eb14"]
    BB4["Block 4\n0x50eb16\n0x50eb1f"]
    BB5["Block 5\n0x50eb21\n0x50eb24"]
    BB6["Block 6\n0x50eb35\n0x50eb3e"]
    BB7["Block 7\n0x50eb41\n0x50eb41"]
    BB8["Block 8\n0x50eb26\n0x50eb32"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50eae0 | 0x50eae9 | 0 | 2 |
| 1 | 0x50eaf0 | 0x50eaf0 | 1 | 1 |
| 2 | 0x50eaeb | 0x50eaee | 1 | 1 |
| 3 | 0x50eaf3 | 0x50eb14 | 2 | 2 |
| 4 | 0x50eb16 | 0x50eb1f | 1 | 2 |
| 5 | 0x50eb21 | 0x50eb24 | 1 | 2 |
| 6 | 0x50eb35 | 0x50eb3e | 1 | 1 |
| 7 | 0x50eb41 | 0x50eb41 | 2 | 0 |
| 8 | 0x50eb26 | 0x50eb32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050eae0["FUN_0050eae0"]
    FUN_00517bf0_caller["FUN_00517bf0"]
    FUN_00517bf0_caller --> FUN_0050eae0
    FUN_00517770_caller["FUN_00517770"]
    FUN_00517770_caller --> FUN_0050eae0
    FUN_005179e0_caller["FUN_005179e0"]
    FUN_005179e0_caller --> FUN_0050eae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517bf0` | `—` | `0x517bf0` |
| `FUN_00517770` | `—` | `0x517770` |
| `FUN_005179e0` | `—` | `0x5179e0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517799` | FUN_00517770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517a09` | FUN_005179e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517c2b` | FUN_00517bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517d08` | FUN_00517bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
