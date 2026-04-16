# Function: `FUN_005b3ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3ad0` |
| **Signature** | `undefined FUN_005b3ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3ad0\n0x5b3ade"]
    BB1["Block 1\n0x5b3ae5\n0x5b3ae5"]
    BB2["Block 2\n0x5b3ae0\n0x5b3ae3"]
    BB3["Block 3\n0x5b3ae8\n0x5b3aeb"]
    BB4["Block 4\n0x5b3af2\n0x5b3af2"]
    BB5["Block 5\n0x5b3aed\n0x5b3af0"]
    BB6["Block 6\n0x5b3af5\n0x5b3af8"]
    BB7["Block 7\n0x5b3aff\n0x5b3aff"]
    BB8["Block 8\n0x5b3afa\n0x5b3afd"]
    BB9["Block 9\n0x5b3b02\n0x5b3b04"]
    BB10["Block 10\n0x5b3b0b\n0x5b3b0b"]
    BB11["Block 11\n0x5b3b06\n0x5b3b09"]
    BB12["Block 12\n0x5b3b0e\n0x5b3b16"]
    BB13["Block 13\n0x5b3b1c\n0x5b3b1f"]
    BB14["Block 14\n0x5b3b18\n0x5b3b1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3ad0 | 0x5b3ade | 0 | 2 |
| 1 | 0x5b3ae5 | 0x5b3ae5 | 1 | 1 |
| 2 | 0x5b3ae0 | 0x5b3ae3 | 1 | 1 |
| 3 | 0x5b3ae8 | 0x5b3aeb | 2 | 2 |
| 4 | 0x5b3af2 | 0x5b3af2 | 1 | 1 |
| 5 | 0x5b3aed | 0x5b3af0 | 1 | 1 |
| 6 | 0x5b3af5 | 0x5b3af8 | 2 | 2 |
| 7 | 0x5b3aff | 0x5b3aff | 1 | 1 |
| 8 | 0x5b3afa | 0x5b3afd | 1 | 1 |
| 9 | 0x5b3b02 | 0x5b3b04 | 2 | 2 |
| 10 | 0x5b3b0b | 0x5b3b0b | 1 | 1 |
| 11 | 0x5b3b06 | 0x5b3b09 | 1 | 1 |
| 12 | 0x5b3b0e | 0x5b3b16 | 2 | 2 |
| 13 | 0x5b3b1c | 0x5b3b1f | 1 | 0 |
| 14 | 0x5b3b18 | 0x5b3b1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3ad0["FUN_005b3ad0"]
    FUN_005b40c0_caller["FUN_005b40c0"]
    FUN_005b40c0_caller --> FUN_005b3ad0
    FUN_005b3b20_caller["FUN_005b3b20"]
    FUN_005b3b20_caller --> FUN_005b3ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b40c0` | `—` | `0x5b40c0` |
| `FUN_005b3b20` | `—` | `0x5b3b20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b3b2b` | FUN_005b3b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4179` | FUN_005b40c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
