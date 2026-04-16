# Function: `FUN_007b9c9a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9c9a` |
| **Signature** | `undefined FUN_007b9c9a(void)` |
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
    BB0["Block 0\n0x7b9c9a\n0x7b9cb7"]
    BB1["Block 1\n0x7b9cef\n0x7b9d55"]
    BB2["Block 2\n0x7b9cb9\n0x7b9ced"]
    BB3["Block 3\n0x7b9d58\n0x7b9d6b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9c9a | 0x7b9cb7 | 0 | 2 |
| 1 | 0x7b9cef | 0x7b9d55 | 1 | 1 |
| 2 | 0x7b9cb9 | 0x7b9ced | 1 | 1 |
| 3 | 0x7b9d58 | 0x7b9d6b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 3 |
| `fVar12` | local | 3 |
| `fVar13` | local | 3 |
| `fVar14` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 4 |
| `fVar8` | local | 3 |
| `fVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (unique, 0x10000128, 4) |
| global_write | addr: (unique, 0x1000012c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9c9a["FUN_007b9c9a"]
    FUN_007b83ee_caller["FUN_007b83ee"]
    FUN_007b83ee_caller --> FUN_007b9c9a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b83ee` | `—` | `0x7b83ee` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b85d7` | FUN_007b83ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac5ff` | FUN_007ac5e2 | — | DATA | No | Yes |
