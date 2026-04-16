# Function: `FUN_004d6ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6ab0` |
| **Signature** | `undefined FUN_004d6ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6ab0\n0x4d6ab9"]
    BB1["Block 1\n0x4d6abf\n0x4d6ac1"]
    BB2["Block 2\n0x4d6abb\n0x4d6abe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6ab0 | 0x4d6ab9 | 0 | 2 |
| 1 | 0x4d6abf | 0x4d6ac1 | 1 | 0 |
| 2 | 0x4d6abb | 0x4d6abe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
    FUN_004d6ab0["FUN_004d6ab0"]
    FUN_005ded50_caller["FUN_005ded50"]
    FUN_005ded50_caller --> FUN_004d6ab0
    FUN_006011b0_caller["FUN_006011b0"]
    FUN_006011b0_caller --> FUN_004d6ab0
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_004d6ab0
    FUN_005ded10_caller["FUN_005ded10"]
    FUN_005ded10_caller --> FUN_004d6ab0
    FUN_006872c0_caller["FUN_006872c0"]
    FUN_006872c0_caller --> FUN_004d6ab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ded50` | `—` | `0x5ded50` |
| `FUN_006011b0` | `—` | `0x6011b0` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_005ded10` | `—` | `0x5ded10` |
| `FUN_006872c0` | `—` | `0x6872c0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601211` | FUN_006011b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded78` | FUN_005ded50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded3b` | FUN_005ded10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e58e7` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6873ff` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687502` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
