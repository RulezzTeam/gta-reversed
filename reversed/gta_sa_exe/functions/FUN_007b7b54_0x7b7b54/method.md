# Function: `FUN_007b7b54`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7b54` |
| **Signature** | `undefined FUN_007b7b54(void)` |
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
    BB0["Block 0\n0x7b7b54\n0x7b7b71"]
    BB1["Block 1\n0x7b7ba9\n0x7b7c0f"]
    BB2["Block 2\n0x7b7b73\n0x7b7ba7"]
    BB3["Block 3\n0x7b7c12\n0x7b7c25"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7b54 | 0x7b7b71 | 0 | 2 |
| 1 | 0x7b7ba9 | 0x7b7c0f | 1 | 1 |
| 2 | 0x7b7b73 | 0x7b7ba7 | 1 | 1 |
| 3 | 0x7b7c12 | 0x7b7c25 | 2 | 0 |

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
    FUN_007b7b54["FUN_007b7b54"]
    FUN_007b5409_caller["FUN_007b5409"]
    FUN_007b5409_caller --> FUN_007b7b54
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b5409` | `—` | `0x7b5409` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b55f2` | FUN_007b5409 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac45e` | FUN_007ac441 | — | DATA | No | Yes |
