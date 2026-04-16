# Function: `FUN_00509760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509760` |
| **Signature** | `undefined FUN_00509760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x509760\n0x509771"]
    BB1["Block 1\n0x509773\n0x50977e"]
    BB2["Block 2\n0x509780\n0x50978b"]
    BB3["Block 3\n0x50979c\n0x5097a7"]
    BB4["Block 4\n0x50978d\n0x50979b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509760 | 0x509771 | 0 | 2 |
| 1 | 0x509773 | 0x50977e | 1 | 2 |
| 2 | 0x509780 | 0x50978b | 1 | 2 |
| 3 | 0x50979c | 0x5097a7 | 3 | 0 |
| 4 | 0x50978d | 0x50979b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00509760["FUN_00509760"]
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00509760
    FUN_006de240_caller["FUN_006de240"]
    FUN_006de240_caller --> FUN_00509760
    FUN_00645700_caller["FUN_00645700"]
    FUN_00645700_caller --> FUN_00509760
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_00509760
    FUN_00668120_caller["FUN_00668120"]
    FUN_00668120_caller --> FUN_00509760
    FUN_00668797_caller["FUN_00668797"]
    FUN_00668797_caller --> FUN_00509760
    FUN_00671750_caller["FUN_00671750"]
    FUN_00671750_caller --> FUN_00509760
    FUN_0050c910_caller["FUN_0050c910"]
    FUN_0050c910_caller --> FUN_00509760
    FUN_006259e0_caller["FUN_006259e0"]
    FUN_006259e0_caller --> FUN_00509760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_00645700` | `—` | `0x645700` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_00668120` | `—` | `0x668120` |
| `FUN_00668797` | `—` | `0x668797` |
| `FUN_00671750` | `—` | `0x671750` |
| `FUN_0050c910` | `—` | `0x50c910` |
| `FUN_006259e0` | `—` | `0x6259e0` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7f18` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66815e` | FUN_00668120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671768` | FUN_00671750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6687fc` | FUN_00668797 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de3f1` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fad3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b0db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625aac` | FUN_006259e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645715` | FUN_00645700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c9b2` | FUN_0050c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716533` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71654b` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
