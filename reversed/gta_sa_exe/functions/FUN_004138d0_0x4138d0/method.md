# Function: `FUN_004138d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4138d0` |
| **Signature** | `undefined FUN_004138d0(void)` |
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
    BB0["Block 0\n0x4138d0\n0x413911"]
    BB1["Block 1\n0x413913\n0x413954"]
    BB2["Block 2\n0x413959\n0x41395b"]
    BB3["Block 3\n0x413956\n0x413958"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4138d0 | 0x413911 | 0 | 2 |
| 1 | 0x413913 | 0x413954 | 1 | 2 |
| 2 | 0x413959 | 0x41395b | 1 | 0 |
| 3 | 0x413956 | 0x413958 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004138d0["FUN_004138d0"]
    FUN_004416e0_caller["FUN_004416e0"]
    FUN_004416e0_caller --> FUN_004138d0
    FUN_00421a50_caller["FUN_00421a50"]
    FUN_00421a50_caller --> FUN_004138d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004416e0` | `—` | `0x4416e0` |
| `FUN_00421a50` | `—` | `0x421a50` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44173d` | FUN_004416e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421b9f` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421bf5` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421c3b` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421c85` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421cbb` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421cee` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421d21` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421d54` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421e12` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421ef6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421f2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421f5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421f92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421fc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
