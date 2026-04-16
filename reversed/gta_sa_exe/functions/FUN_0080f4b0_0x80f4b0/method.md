# Function: `FUN_0080f4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f4b0` |
| **Signature** | `undefined FUN_0080f4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x80f4b0\n0x80f4be"]
    BB1["Block 1\n0x80f4c0\n0x80f4c7"]
    BB2["Block 2\n0x80f4c9\n0x80f4cb"]
    BB3["Block 3\n0x80f51a\n0x80f525"]
    BB4["Block 4\n0x80f527\n0x80f533"]
    BB5["Block 5\n0x80f517\n0x80f519"]
    BB6["Block 6\n0x80f4cd\n0x80f4d3"]
    BB7["Block 7\n0x80f4d5\n0x80f519"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f4b0 | 0x80f4be | 0 | 2 |
| 1 | 0x80f4c0 | 0x80f4c7 | 1 | 2 |
| 2 | 0x80f4c9 | 0x80f4cb | 2 | 2 |
| 3 | 0x80f51a | 0x80f525 | 1 | 2 |
| 4 | 0x80f527 | 0x80f533 | 1 | 0 |
| 5 | 0x80f517 | 0x80f519 | 1 | 0 |
| 6 | 0x80f4cd | 0x80f4d3 | 1 | 2 |
| 7 | 0x80f4d5 | 0x80f519 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar2` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f4b0["FUN_0080f4b0"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f4b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f21b` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f33a` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
