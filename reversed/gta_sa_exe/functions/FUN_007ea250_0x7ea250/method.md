# Function: `FUN_007ea250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea250` |
| **Signature** | `undefined FUN_007ea250(void)` |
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
    BB0["Block 0\n0x7ea250\n0x7ea266"]
    BB1["Block 1\n0x7ea269\n0x7ea269"]
    BB2["Block 2\n0x7ea26b\n0x7ea26d"]
    BB3["Block 3\n0x7ea270\n0x7ea270"]
    BB4["Block 4\n0x7ea272\n0x7ea280"]
    BB5["Block 5\n0x7ea270\n0x7ea270"]
    BB6["Block 6\n0x7ea269\n0x7ea269"]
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
| 0 | 0x7ea250 | 0x7ea266 | 0 | 1 |
| 1 | 0x7ea269 | 0x7ea269 | 2 | 2 |
| 2 | 0x7ea26b | 0x7ea26d | 1 | 1 |
| 3 | 0x7ea270 | 0x7ea270 | 2 | 2 |
| 4 | 0x7ea272 | 0x7ea280 | 1 | 0 |
| 5 | 0x7ea270 | 0x7ea270 | 1 | 1 |
| 6 | 0x7ea269 | 0x7ea269 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `puVar3` | local | 6 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000072, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ea250["FUN_007ea250"]
    FUN_007e1840_caller["FUN_007e1840"]
    FUN_007e1840_caller --> FUN_007ea250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1840` | `—` | `0x7e1840` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e18a0` | FUN_007e1840 | — | UNCONDITIONAL_CALL | Yes | Yes |
