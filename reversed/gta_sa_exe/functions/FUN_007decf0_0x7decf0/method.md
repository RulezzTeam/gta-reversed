# Function: `FUN_007decf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7decf0` |
| **Signature** | `undefined FUN_007decf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7decf0\n0x7ded0f"]
    BB1["Block 1\n0x7ded12\n0x7ded12"]
    BB2["Block 2\n0x7ded14\n0x7ded16"]
    BB3["Block 3\n0x7ded19\n0x7ded19"]
    BB4["Block 4\n0x7ded1b\n0x7ded20"]
    BB5["Block 5\n0x7ded19\n0x7ded19"]
    BB6["Block 6\n0x7ded12\n0x7ded12"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7decf0 | 0x7ded0f | 0 | 1 |
| 1 | 0x7ded12 | 0x7ded12 | 2 | 2 |
| 2 | 0x7ded14 | 0x7ded16 | 1 | 1 |
| 3 | 0x7ded19 | 0x7ded19 | 2 | 2 |
| 4 | 0x7ded1b | 0x7ded20 | 1 | 0 |
| 5 | 0x7ded19 | 0x7ded19 | 1 | 1 |
| 6 | 0x7ded12 | 0x7ded12 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `puVar2` | local | 6 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000003a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007decf0["FUN_007decf0"]
    FUN_007e7530_caller["FUN_007e7530"]
    FUN_007e7530_caller --> FUN_007decf0
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007decf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e7530` | `—` | `0x7e7530` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e71f2` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7779` | FUN_007e7530 | — | UNCONDITIONAL_CALL | Yes | Yes |
