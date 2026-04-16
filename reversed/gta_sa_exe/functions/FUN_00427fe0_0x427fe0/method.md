# Function: `FUN_00427fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427fe0` |
| **Signature** | `undefined FUN_00427fe0(void)` |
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
    BB0["Block 0\n0x427fe0\n0x428010"]
    BB1["Block 1\n0x42801b\n0x42802e"]
    BB2["Block 2\n0x428030\n0x428032"]
    BB3["Block 3\n0x428038\n0x428038"]
    BB4["Block 4\n0x428012\n0x42801a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427fe0 | 0x428010 | 0 | 2 |
| 1 | 0x42801b | 0x42802e | 1 | 2 |
| 2 | 0x428030 | 0x428032 | 1 | 1 |
| 3 | 0x428038 | 0x428038 | 2 | 0 |
| 4 | 0x428012 | 0x42801a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00427fe0["FUN_00427fe0"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_00427fe0
    FUN_004336d0_caller["FUN_004336d0"]
    FUN_004336d0_caller --> FUN_00427fe0
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_00427fe0
    FUN_00433280_caller["FUN_00433280"]
    FUN_00433280_caller --> FUN_00427fe0
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_00427fe0
    FUN_00432dd0_caller["FUN_00432dd0"]
    FUN_00432dd0_caller --> FUN_00427fe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_004336d0` | `—` | `0x4336d0` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00433280` | `—` | `0x433280` |
| `FUN_00437c2e` | `—` | `0x437c2e` |
| `FUN_00432dd0` | `—` | `0x432dd0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437eca` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437f13` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433409` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420224` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43528c` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4330c8` | FUN_00432dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433874` | FUN_004336d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
