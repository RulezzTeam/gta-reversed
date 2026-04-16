# Function: `FUN_007b9bc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9bc5` |
| **Signature** | `undefined FUN_007b9bc5(void)` |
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
    BB0["Block 0\n0x7b9bc5\n0x7b9bd6"]
    BB1["Block 1\n0x7b9c1b\n0x7b9c78"]
    BB2["Block 2\n0x7b9bd8\n0x7b9c19"]
    BB3["Block 3\n0x7b9c7b\n0x7b9c97"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9bc5 | 0x7b9bd6 | 0 | 2 |
| 1 | 0x7b9c1b | 0x7b9c78 | 1 | 1 |
| 2 | 0x7b9bd8 | 0x7b9c19 | 1 | 1 |
| 3 | 0x7b9c7b | 0x7b9c97 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 5 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 5 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | float * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000138, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9bc5["FUN_007b9bc5"]
    FUN_007b8c36_caller["FUN_007b8c36"]
    FUN_007b8c36_caller --> FUN_007b9bc5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b8c36` | `—` | `0x7b8c36` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b8de9` | FUN_007b8c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac61b` | FUN_007ac5e2 | — | DATA | No | Yes |
