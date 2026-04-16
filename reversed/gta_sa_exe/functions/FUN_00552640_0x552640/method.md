# Function: `FUN_00552640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552640` |
| **Signature** | `undefined FUN_00552640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x552640\n0x552650"]
    BB1["Block 1\n0x552652\n0x552657"]
    BB2["Block 2\n0x55265a\n0x552681"]
    BB3["Block 3\n0x552691\n0x55269c"]
    BB4["Block 4\n0x552683\n0x55268e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552640 | 0x552650 | 0 | 2 |
| 1 | 0x552652 | 0x552657 | 1 | 0 |
| 2 | 0x55265a | 0x552681 | 1 | 2 |
| 3 | 0x552691 | 0x55269c | 1 | 0 |
| 4 | 0x552683 | 0x55268e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    FUN_00552640["FUN_00552640"]
    FUN_005529f0_caller["FUN_005529f0"]
    FUN_005529f0_caller --> FUN_00552640
    FUN_00552930_caller["FUN_00552930"]
    FUN_00552930_caller --> FUN_00552640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005529f0` | `—` | `0x5529f0` |
| `FUN_00552930` | `—` | `0x552930` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552a1a` | FUN_005529f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55295b` | FUN_00552930 | — | UNCONDITIONAL_CALL | Yes | Yes |
