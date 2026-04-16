# Function: `FUN_00564000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564000` |
| **Signature** | `undefined FUN_00564000(void)` |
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
    BB0["Block 0\n0x564000\n0x56400c"]
    BB1["Block 1\n0x564010\n0x564014"]
    BB2["Block 2\n0x564016\n0x56401c"]
    BB3["Block 3\n0x56402f\n0x564030"]
    BB4["Block 4\n0x56401e\n0x56402b"]
    BB5["Block 5\n0x56402d\n0x564030"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564000 | 0x56400c | 0 | 1 |
| 1 | 0x564010 | 0x564014 | 2 | 2 |
| 2 | 0x564016 | 0x56401c | 1 | 2 |
| 3 | 0x56402f | 0x564030 | 1 | 0 |
| 4 | 0x56401e | 0x56402b | 2 | 2 |
| 5 | 0x56402d | 0x564030 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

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
    FUN_00564000["FUN_00564000"]
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_00564000
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3440` | `—` | `0x6e3440` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e344a` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
