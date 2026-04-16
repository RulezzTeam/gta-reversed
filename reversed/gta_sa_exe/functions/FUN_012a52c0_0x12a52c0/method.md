# Function: `FUN_012a52c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a52c0` |
| **Signature** | `undefined FUN_012a52c0(void)` |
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
    BB0["Block 0\n0x12a52c0\n0x12a52e9"]
    BB1["Block 1\n0x12a52f4\n0x12a52fa"]
    BB2["Block 2\n0x12a52fc\n0x12a5313"]
    BB3["Block 3\n0x12a5315\n0x12a533b"]
    BB4["Block 4\n0x12a5341\n0x12a5347"]
    BB5["Block 5\n0x12a52eb\n0x12a533f"]
    BB6["Block 6\n0x12a5341\n0x12a5347"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a52c0 | 0x12a52e9 | 0 | 1 |
| 1 | 0x12a52f4 | 0x12a52fa | 2 | 2 |
| 2 | 0x12a52fc | 0x12a5313 | 1 | 2 |
| 3 | 0x12a5315 | 0x12a533b | 1 | 2 |
| 4 | 0x12a5341 | 0x12a5347 | 1 | 0 |
| 5 | 0x12a52eb | 0x12a533f | 2 | 1 |
| 6 | 0x12a5341 | 0x12a5347 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iStack_14` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a52c0["FUN_012a52c0"]
    FUN_012a4eb0_caller["FUN_012a4eb0"]
    FUN_012a4eb0_caller --> FUN_012a52c0
    FUN_012a4ef0_caller["FUN_012a4ef0"]
    FUN_012a4ef0_caller --> FUN_012a52c0
    FUN_012a4ba0_caller["FUN_012a4ba0"]
    FUN_012a4ba0_caller --> FUN_012a52c0
    FUN_012a4f50_caller["FUN_012a4f50"]
    FUN_012a4f50_caller --> FUN_012a52c0
    FUN_012a4fb0_caller["FUN_012a4fb0"]
    FUN_012a4fb0_caller --> FUN_012a52c0
    FUN_012a5410_caller["FUN_012a5410"]
    FUN_012a5410_caller --> FUN_012a52c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4eb0` | `—` | `0x12a4eb0` |
| `FUN_012a4ef0` | `—` | `0x12a4ef0` |
| `FUN_012a4ba0` | `—` | `0x12a4ba0` |
| `FUN_012a4f50` | `—` | `0x12a4f50` |
| `FUN_012a4fb0` | `—` | `0x12a4fb0` |
| `FUN_012a5410` | `—` | `0x12a5410` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4c34` | FUN_012a4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5545` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4ec8` | FUN_012a4eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4f21` | FUN_012a4ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4f86` | FUN_012a4f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4fe1` | FUN_012a4fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
