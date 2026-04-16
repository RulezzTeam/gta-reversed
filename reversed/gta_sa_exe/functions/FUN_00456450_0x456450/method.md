# Function: `FUN_00456450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456450` |
| **Signature** | `undefined FUN_00456450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x456450\n0x456458"]
    BB1["Block 1\n0x456460\n0x4564d2"]
    BB2["Block 2\n0x4564e5\n0x4564ea"]
    BB3["Block 3\n0x4564d4\n0x4564dd"]
    BB4["Block 4\n0x4564df\n0x4564e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456450 | 0x456458 | 0 | 1 |
| 1 | 0x456460 | 0x4564d2 | 2 | 2 |
| 2 | 0x4564e5 | 0x4564ea | 1 | 0 |
| 3 | 0x4564d4 | 0x4564dd | 1 | 2 |
| 4 | 0x4564df | 0x4564e4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `psVar5` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00456450["FUN_00456450"]
    FUN_00458a80_caller["FUN_00458a80"]
    FUN_00458a80_caller --> FUN_00456450
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00458a80` | `—` | `0x458a80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458cec` | FUN_00458a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
