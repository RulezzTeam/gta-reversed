# Function: `FUN_0082beda`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82beda` |
| **Signature** | `undefined FUN_0082beda(void)` |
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
    BB0["Block 0\n0x82beda\n0x82bee6"]
    BB1["Block 1\n0x82beed\n0x82bef4"]
    BB2["Block 2\n0x82bf18\n0x82bf1d"]
    BB3["Block 3\n0x82bef6\n0x82bf01"]
    BB4["Block 4\n0x82bf03\n0x82bf05"]
    BB5["Block 5\n0x82bf0e\n0x82bf16"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82beda | 0x82bee6 | 0 | 1 |
| 1 | 0x82beed | 0x82bef4 | 2 | 2 |
| 2 | 0x82bf18 | 0x82bf1d | 1 | 0 |
| 3 | 0x82bef6 | 0x82bf01 | 1 | 2 |
| 4 | 0x82bf03 | 0x82bf05 | 1 | 1 |
| 5 | 0x82bf0e | 0x82bf16 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_20` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082beda["FUN_0082beda"]
    entry_caller["entry"]
    entry_caller --> FUN_0082beda
    None_callee[""]
    FUN_0082beda --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82bf03` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82465c` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
