# Function: `FUN_00598390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598390` |
| **Signature** | `undefined FUN_00598390(void)` |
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
    BB0["Block 0\n0x598390\n0x59839b"]
    BB1["Block 1\n0x59839d\n0x5983a2"]
    BB2["Block 2\n0x5983a8\n0x5983aa"]
    BB3["Block 3\n0x5983b9\n0x5983c1"]
    BB4["Block 4\n0x5983c8\n0x5983c9"]
    BB5["Block 5\n0x5983ac\n0x5983b2"]
    BB6["Block 6\n0x5983b4\n0x5983b6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598390 | 0x59839b | 0 | 2 |
| 1 | 0x59839d | 0x5983a2 | 1 | 1 |
| 2 | 0x5983a8 | 0x5983aa | 2 | 2 |
| 3 | 0x5983b9 | 0x5983c1 | 1 | 1 |
| 4 | 0x5983c8 | 0x5983c9 | 2 | 0 |
| 5 | 0x5983ac | 0x5983b2 | 1 | 2 |
| 6 | 0x5983b4 | 0x5983b6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598390["FUN_00598390"]
    FUN_0043e990_caller["FUN_0043e990"]
    FUN_0043e990_caller --> FUN_00598390
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043e990` | `—` | `0x43e990` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e9eb` | FUN_0043e990 | — | UNCONDITIONAL_CALL | Yes | Yes |
