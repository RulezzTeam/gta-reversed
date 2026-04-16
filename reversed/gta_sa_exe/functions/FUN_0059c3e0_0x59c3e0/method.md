# Function: `FUN_0059c3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c3e0` |
| **Signature** | `undefined FUN_0059c3e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59c3e0\n0x59c3f7"]
    BB1["Block 1\n0x59c437\n0x59c44c"]
    BB2["Block 2\n0x59c48c\n0x59c4a1"]
    BB3["Block 3\n0x59c4e1\n0x59c526"]
    BB4["Block 4\n0x59c4a3\n0x59c4de"]
    BB5["Block 5\n0x59c44e\n0x59c489"]
    BB6["Block 6\n0x59c3f9\n0x59c434"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c3e0 | 0x59c3f7 | 0 | 2 |
| 1 | 0x59c437 | 0x59c44c | 1 | 2 |
| 2 | 0x59c48c | 0x59c4a1 | 1 | 2 |
| 3 | 0x59c4e1 | 0x59c526 | 1 | 0 |
| 4 | 0x59c4a3 | 0x59c4de | 1 | 0 |
| 5 | 0x59c44e | 0x59c489 | 1 | 0 |
| 6 | 0x59c3f9 | 0x59c434 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c3e0["FUN_0059c3e0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0059c3e0
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_0059c3e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8fe1` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c70b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c81e` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
