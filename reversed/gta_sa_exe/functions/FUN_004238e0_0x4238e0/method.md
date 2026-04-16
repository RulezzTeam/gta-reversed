# Function: `FUN_004238e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4238e0` |
| **Signature** | `undefined FUN_004238e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4238e0\n0x4238f6"]
    BB1["Block 1\n0x423906\n0x42390e"]
    BB2["Block 2\n0x4238f8\n0x423904"]
    BB3["Block 3\n0x423914\n0x423921"]
    BB4["Block 4\n0x42392e\n0x423938"]
    BB5["Block 5\n0x423923\n0x42392d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4238e0 | 0x4238f6 | 0 | 2 |
| 1 | 0x423906 | 0x42390e | 1 | 1 |
| 2 | 0x4238f8 | 0x423904 | 1 | 1 |
| 3 | 0x423914 | 0x423921 | 2 | 2 |
| 4 | 0x42392e | 0x423938 | 1 | 0 |
| 5 | 0x423923 | 0x42392d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004238e0["FUN_004238e0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_004238e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4378c2` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
