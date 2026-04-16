# Function: `FUN_0066f4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f4c0` |
| **Signature** | `undefined FUN_0066f4c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66f4c0\n0x66f4c6"]
    BB1["Block 1\n0x66f4cd\n0x66f4e9"]
    BB2["Block 2\n0x66f4f0\n0x66f4f0"]
    BB3["Block 3\n0x66f4eb\n0x66f4ee"]
    BB4["Block 4\n0x66f4f3\n0x66f51c"]
    BB5["Block 5\n0x66f526\n0x66f528"]
    BB6["Block 6\n0x66f51e\n0x66f523"]
    BB7["Block 7\n0x66f4c8\n0x66f4ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f4c0 | 0x66f4c6 | 0 | 2 |
| 1 | 0x66f4cd | 0x66f4e9 | 1 | 2 |
| 2 | 0x66f4f0 | 0x66f4f0 | 1 | 1 |
| 3 | 0x66f4eb | 0x66f4ee | 1 | 1 |
| 4 | 0x66f4f3 | 0x66f51c | 2 | 2 |
| 5 | 0x66f526 | 0x66f528 | 1 | 0 |
| 6 | 0x66f51e | 0x66f523 | 1 | 0 |
| 7 | 0x66f4c8 | 0x66f4ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066f4c0["FUN_0066f4c0"]
    FUN_00671ef0_caller["FUN_00671ef0"]
    FUN_00671ef0_caller --> FUN_0066f4c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ef0` | `—` | `0x671ef0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671f92` | FUN_00671ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671fb4` | FUN_00671ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
