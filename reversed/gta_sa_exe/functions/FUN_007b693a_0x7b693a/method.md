# Function: `FUN_007b693a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b693a` |
| **Signature** | `undefined FUN_007b693a(void)` |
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
    BB0["Block 0\n0x7b693a\n0x7b6955"]
    BB1["Block 1\n0x7b698f\n0x7b69ee"]
    BB2["Block 2\n0x7b6957\n0x7b698d"]
    BB3["Block 3\n0x7b69f1\n0x7b6a03"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b693a | 0x7b6955 | 0 | 2 |
| 1 | 0x7b698f | 0x7b69ee | 1 | 1 |
| 2 | 0x7b6957 | 0x7b698d | 1 | 1 |
| 3 | 0x7b69f1 | 0x7b6a03 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 3 |
| `fVar12` | local | 3 |
| `fVar13` | local | 3 |
| `fVar14` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 4 |
| `fVar8` | local | 4 |
| `fVar9` | local | 3 |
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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100000e8, 4) |
| global_write | addr: (unique, 0x100000ec, 4) |
| global_write | addr: (unique, 0x100000f0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b693a["FUN_007b693a"]
    FUN_007b5a13_caller["FUN_007b5a13"]
    FUN_007b5a13_caller --> FUN_007b693a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b5a13` | `—` | `0x7b5a13` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b5c34` | FUN_007b5a13 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac44a` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac44d` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac445` | FUN_007ac441 | — | DATA | No | Yes |
