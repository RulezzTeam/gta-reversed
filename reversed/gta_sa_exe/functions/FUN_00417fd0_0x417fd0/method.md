# Function: `FUN_00417fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417fd0` |
| **Signature** | `undefined FUN_00417fd0(void)` |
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
    BB0["Block 0\n0x417fd0\n0x418070"]
    BB1["Block 1\n0x41808a\n0x41809b"]
    BB2["Block 2\n0x4180b1\n0x4180fe"]
    BB3["Block 3\n0x41809d\n0x4180b0"]
    BB4["Block 4\n0x418072\n0x418089"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417fd0 | 0x418070 | 0 | 2 |
| 1 | 0x41808a | 0x41809b | 1 | 2 |
| 2 | 0x4180b1 | 0x4180fe | 1 | 0 |
| 3 | 0x41809d | 0x4180b0 | 1 | 0 |
| 4 | 0x418072 | 0x418089 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00417fd0["FUN_00417fd0"]
    FUN_00418100_caller["FUN_00418100"]
    FUN_00418100_caller --> FUN_00417fd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00418100` | `—` | `0x418100` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418117` | FUN_00418100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418126` | FUN_00418100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418135` | FUN_00418100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41816a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41817a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418187` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
