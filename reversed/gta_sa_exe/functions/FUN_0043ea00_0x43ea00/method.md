# Function: `FUN_0043ea00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ea00` |
| **Signature** | `undefined FUN_0043ea00(void)` |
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
    BB0["Block 0\n0x43ea00\n0x43ea2b"]
    BB1["Block 1\n0x43ea2d\n0x43ea2d"]
    BB2["Block 2\n0x43ea2f\n0x43ea34"]
    BB3["Block 3\n0x43ea87\n0x43ea8c"]
    BB4["Block 4\n0x43ea36\n0x43ea84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ea00 | 0x43ea2b | 0 | 2 |
| 1 | 0x43ea2d | 0x43ea2d | 1 | 1 |
| 2 | 0x43ea2f | 0x43ea34 | 2 | 2 |
| 3 | 0x43ea87 | 0x43ea8c | 1 | 0 |
| 4 | 0x43ea36 | 0x43ea84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar6` | local | 3 |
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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043ea00["FUN_0043ea00"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_0043ea00
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_0043ea00
    FUN_01566880_caller["FUN_01566880"]
    FUN_01566880_caller --> FUN_0043ea00
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0043ea00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_01566880` | `—` | `0x1566880` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566899` | FUN_01566880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586e6e` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5874a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5871e4` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f48` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432f3` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44359e` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
