# Function: `FUN_0146179c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146179c` |
| **Signature** | `undefined FUN_0146179c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146179c\n0x14617a7"]
    BB1["Block 1\n0x14617ae\n0x14617bb"]
    BB2["Block 2\n0x14617c5\n0x14617c5"]
    BB3["Block 3\n0x14617bd\n0x14617c3"]
    BB4["Block 4\n0x14617a9\n0x14617ac"]
    BB5["Block 5\n0x14617c8\n0x14617cb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146179c | 0x14617a7 | 0 | 2 |
| 1 | 0x14617ae | 0x14617bb | 1 | 2 |
| 2 | 0x14617c5 | 0x14617c5 | 1 | 1 |
| 3 | 0x14617bd | 0x14617c3 | 1 | 1 |
| 4 | 0x14617a9 | 0x14617ac | 1 | 1 |
| 5 | 0x14617c8 | 0x14617cb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146179c["FUN_0146179c"]
    FUN_0146175c_caller["FUN_0146175c"]
    FUN_0146175c_caller --> FUN_0146179c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146175c` | `—` | `0x146175c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461773` | FUN_0146175c | — | UNCONDITIONAL_CALL | Yes | Yes |
