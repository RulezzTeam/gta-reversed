# Function: `FUN_01245730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245730` |
| **Signature** | `undefined FUN_01245730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1245730\n0x124573a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245730 | 0x124573a | 0 | 0 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_01245730["FUN_01245730"]
    FUN_012446a0_caller["FUN_012446a0"]
    FUN_012446a0_caller --> FUN_01245730
    FUN_01244700_caller["FUN_01244700"]
    FUN_01244700_caller --> FUN_01245730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012446a0` | `—` | `0x12446a0` |
| `FUN_01244700` | `—` | `0x1244700` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12446ad` | FUN_012446a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244707` | FUN_01244700 | — | UNCONDITIONAL_CALL | Yes | Yes |
