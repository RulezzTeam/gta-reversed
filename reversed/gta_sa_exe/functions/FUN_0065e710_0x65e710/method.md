# Function: `FUN_0065e710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e710` |
| **Signature** | `undefined FUN_0065e710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x65e710\n0x65e71b"]
    BB1["Block 1\n0x65e71d\n0x65e725"]
    BB2["Block 2\n0x65e727\n0x65e727"]
    BB3["Block 3\n0x65e72c\n0x65e72c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e710 | 0x65e71b | 0 | 2 |
| 1 | 0x65e71d | 0x65e725 | 1 | 2 |
| 2 | 0x65e727 | 0x65e727 | 2 | 1 |
| 3 | 0x65e72c | 0x65e72c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e710["FUN_0065e710"]
    FUN_0065e730_caller["FUN_0065e730"]
    FUN_0065e730_caller --> FUN_0065e710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e730` | `—` | `0x65e730` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e7a2` | FUN_0065e730 | — | UNCONDITIONAL_CALL | Yes | Yes |
