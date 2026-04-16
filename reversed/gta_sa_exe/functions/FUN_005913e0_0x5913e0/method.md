# Function: `FUN_005913e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5913e0` |
| **Signature** | `undefined FUN_005913e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5913e0\n0x59143f"]
    BB1["Block 1\n0x591441\n0x591479"]
    BB2["Block 2\n0x59147b\n0x5914b3"]
    BB3["Block 3\n0x5914bd\n0x5914c2"]
    BB4["Block 4\n0x5914b5\n0x5914ba"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5913e0 | 0x59143f | 0 | 2 |
| 1 | 0x591441 | 0x591479 | 1 | 2 |
| 2 | 0x59147b | 0x5914b3 | 1 | 2 |
| 3 | 0x5914bd | 0x5914c2 | 3 | 0 |
| 4 | 0x5914b5 | 0x5914ba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `uVar6` | local | 4 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005913e0["FUN_005913e0"]
    FUN_005983d0_caller["FUN_005983d0"]
    FUN_005983d0_caller --> FUN_005913e0
    FUN_00594a50_caller["FUN_00594a50"]
    FUN_00594a50_caller --> FUN_005913e0
    FUN_00598620_caller["FUN_00598620"]
    FUN_00598620_caller --> FUN_005913e0
    FUN_005929f0_caller["FUN_005929f0"]
    FUN_005929f0_caller --> FUN_005913e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005983d0` | `—` | `0x5983d0` |
| `FUN_00594a50` | `—` | `0x594a50` |
| `FUN_00598620` | `—` | `0x598620` |
| `FUN_005929f0` | `—` | `0x5929f0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x592a30` | FUN_005929f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5983f4` | FUN_005983d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59865c` | FUN_00598620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594a95` | FUN_00594a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
