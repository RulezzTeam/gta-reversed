# Function: `FUN_007279b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7279b0` |
| **Signature** | `undefined FUN_007279b0(void)` |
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
    BB0["Block 0\n0x7279b0\n0x7279b9"]
    BB1["Block 1\n0x7279bb\n0x7279c4"]
    BB2["Block 2\n0x7279c5\n0x7279ee"]
    BB3["Block 3\n0x7279f1\n0x7279f2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7279b0 | 0x7279b9 | 0 | 2 |
| 1 | 0x7279bb | 0x7279c4 | 1 | 1 |
| 2 | 0x7279c5 | 0x7279ee | 2 | 2 |
| 3 | 0x7279f1 | 0x7279f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007279b0["FUN_007279b0"]
    FUN_00585700_caller["FUN_00585700"]
    FUN_00585700_caller --> FUN_007279b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585700` | `—` | `0x585700` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585800` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585896` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
