# Function: `FUN_0108b4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b4d0` |
| **Signature** | `undefined FUN_0108b4d0(void)` |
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
    BB0["Block 0\n0x108b4d0\n0x108b4db"]
    BB1["Block 1\n0x108b4e6\n0x108b4ea"]
    BB2["Block 2\n0x108b50f\n0x108b517"]
    BB3["Block 3\n0x108b4ec\n0x108b507"]
    BB4["Block 4\n0x108b509\n0x108b517"]
    BB5["Block 5\n0x108b4dd\n0x108b50d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b4d0 | 0x108b4db | 0 | 1 |
| 1 | 0x108b4e6 | 0x108b4ea | 2 | 2 |
| 2 | 0x108b50f | 0x108b517 | 1 | 0 |
| 3 | 0x108b4ec | 0x108b507 | 1 | 2 |
| 4 | 0x108b509 | 0x108b517 | 1 | 0 |
| 5 | 0x108b4dd | 0x108b50d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b4d0["FUN_0108b4d0"]
    FUN_0108b100_caller["FUN_0108b100"]
    FUN_0108b100_caller --> FUN_0108b4d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108b100` | `—` | `0x108b100` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108b113` | FUN_0108b100 | — | UNCONDITIONAL_CALL | Yes | Yes |
