# Function: `FUN_0050cde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cde0` |
| **Signature** | `undefined FUN_0050cde0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x50cde0\n0x50ce1d"]
    BB1["Block 1\n0x50ce40\n0x50ce56"]
    BB2["Block 2\n0x50ce1f\n0x50ce3e"]
    BB3["Block 3\n0x50ce5b\n0x50ce63"]
    BB4["Block 4\n0x50ce65\n0x50ce72"]
    BB5["Block 5\n0x50ce78\n0x50ce78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cde0 | 0x50ce1d | 0 | 2 |
| 1 | 0x50ce40 | 0x50ce56 | 1 | 1 |
| 2 | 0x50ce1f | 0x50ce3e | 1 | 1 |
| 3 | 0x50ce5b | 0x50ce63 | 2 | 2 |
| 4 | 0x50ce65 | 0x50ce72 | 1 | 1 |
| 5 | 0x50ce78 | 0x50ce78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cde0["FUN_0050cde0"]
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_0050cde0
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_0050cde0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00520e65` | `—` | `0x520e65` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x520897` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521022` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525d78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
