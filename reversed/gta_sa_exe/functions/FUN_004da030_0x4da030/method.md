# Function: `FUN_004da030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da030` |
| **Signature** | `undefined FUN_004da030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4da030\n0x4da037"]
    BB1["Block 1\n0x4da039\n0x4da03b"]
    BB2["Block 2\n0x4da043\n0x4da045"]
    BB3["Block 3\n0x4da03d\n0x4da042"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da030 | 0x4da037 | 0 | 2 |
| 1 | 0x4da039 | 0x4da03b | 1 | 2 |
| 2 | 0x4da043 | 0x4da045 | 2 | 0 |
| 3 | 0x4da03d | 0x4da042 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004da030["FUN_004da030"]
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_004da030
    FUN_00605165_caller["FUN_00605165"]
    FUN_00605165_caller --> FUN_004da030
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_004da030
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00605165` | `—` | `0x605165` |
| `FUN_004dba10` | `—` | `0x4dba10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbc08` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6051a3` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e316a` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505db5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506204` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
