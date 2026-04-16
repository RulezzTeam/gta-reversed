# Function: `FUN_004c59b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c59b0` |
| **Signature** | `undefined FUN_004c59b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c59b0\n0x4c59b6"]
    BB1["Block 1\n0x4c59c0\n0x4c59c9"]
    BB2["Block 2\n0x4c59cb\n0x4c59ce"]
    BB3["Block 3\n0x4c59dc\n0x4c59e2"]
    BB4["Block 4\n0x4c59e4\n0x4c59e6"]
    BB5["Block 5\n0x4c59db\n0x4c59db"]
    BB6["Block 6\n0x4c59d0\n0x4c59d7"]
    BB7["Block 7\n0x4c59d9\n0x4c59db"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c59b0 | 0x4c59b6 | 0 | 1 |
| 1 | 0x4c59c0 | 0x4c59c9 | 2 | 2 |
| 2 | 0x4c59cb | 0x4c59ce | 1 | 2 |
| 3 | 0x4c59dc | 0x4c59e2 | 1 | 2 |
| 4 | 0x4c59e4 | 0x4c59e6 | 1 | 0 |
| 5 | 0x4c59db | 0x4c59db | 1 | 0 |
| 6 | 0x4c59d0 | 0x4c59d7 | 2 | 2 |
| 7 | 0x4c59d9 | 0x4c59db | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c59b0["FUN_004c59b0"]
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_004c59b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce220` | `—` | `0x4ce220` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce2eb` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
