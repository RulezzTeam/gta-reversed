# Function: `FUN_004cfda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfda0` |
| **Signature** | `undefined FUN_004cfda0(void)` |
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
    BB0["Block 0\n0x4cfda0\n0x4cfdd4"]
    BB1["Block 1\n0x4cfdd6\n0x4cfdd6"]
    BB2["Block 2\n0x4cfdda\n0x4cfde5"]
    BB3["Block 3\n0x4cfde7\n0x4cfdf7"]
    BB4["Block 4\n0x4cfe03\n0x4cfe09"]
    BB5["Block 5\n0x4cfdf9\n0x4cfe01"]
    BB6["Block 6\n0x4cfe0c\n0x4cfe14"]
    BB7["Block 7\n0x4cfe4a\n0x4cfe50"]
    BB8["Block 8\n0x4cfe16\n0x4cfe47"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfda0 | 0x4cfdd4 | 0 | 2 |
| 1 | 0x4cfdd6 | 0x4cfdd6 | 1 | 1 |
| 2 | 0x4cfdda | 0x4cfde5 | 2 | 2 |
| 3 | 0x4cfde7 | 0x4cfdf7 | 1 | 2 |
| 4 | 0x4cfe03 | 0x4cfe09 | 1 | 1 |
| 5 | 0x4cfdf9 | 0x4cfe01 | 1 | 1 |
| 6 | 0x4cfe0c | 0x4cfe14 | 2 | 2 |
| 7 | 0x4cfe4a | 0x4cfe50 | 2 | 0 |
| 8 | 0x4cfe16 | 0x4cfe47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `param_1` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfda0["FUN_004cfda0"]
    FUN_00406b1d_caller["FUN_00406b1d"]
    FUN_00406b1d_caller --> FUN_004cfda0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406b1d` | `—` | `0x406b1d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406b25` | FUN_00406b1d | — | UNCONDITIONAL_CALL | Yes | Yes |
