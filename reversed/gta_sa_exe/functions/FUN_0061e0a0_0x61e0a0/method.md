# Function: `FUN_0061e0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e0a0` |
| **Signature** | `undefined FUN_0061e0a0(void)` |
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
    BB0["Block 0\n0x61e0a0\n0x61e0ab"]
    BB1["Block 1\n0x61e0ad\n0x61e0b0"]
    BB2["Block 2\n0x61e0b9\n0x61e0bb"]
    BB3["Block 3\n0x61e0b2\n0x61e0b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e0a0 | 0x61e0ab | 0 | 2 |
| 1 | 0x61e0ad | 0x61e0b0 | 1 | 2 |
| 2 | 0x61e0b9 | 0x61e0bb | 2 | 0 |
| 3 | 0x61e0b2 | 0x61e0b8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e0a0["FUN_0061e0a0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061e0a0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061e0a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685b27` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687076` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
