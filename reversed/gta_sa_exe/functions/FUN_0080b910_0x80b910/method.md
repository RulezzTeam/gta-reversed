# Function: `FUN_0080b910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b910` |
| **Signature** | `undefined FUN_0080b910(void)` |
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
    BB0["Block 0\n0x80b910\n0x80b940"]
    BB1["Block 1\n0x80b946\n0x80b955"]
    BB2["Block 2\n0x80b95b\n0x80b9f4"]
    BB3["Block 3\n0x80b9f6\n0x80ba24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b910 | 0x80b940 | 0 | 2 |
| 1 | 0x80b946 | 0x80b955 | 1 | 2 |
| 2 | 0x80b95b | 0x80b9f4 | 1 | 1 |
| 3 | 0x80b9f6 | 0x80ba24 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080b910["FUN_0080b910"]
    FUN_0080b730_caller["FUN_0080b730"]
    FUN_0080b730_caller --> FUN_0080b910
    FUN_0080bca0_caller["FUN_0080bca0"]
    FUN_0080bca0_caller --> FUN_0080b910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080b730` | `—` | `0x80b730` |
| `FUN_0080bca0` | `—` | `0x80bca0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b867` | FUN_0080b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bd4c` | FUN_0080bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
