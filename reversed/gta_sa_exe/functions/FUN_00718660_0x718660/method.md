# Function: `FUN_00718660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718660` |
| **Signature** | `undefined FUN_00718660(void)` |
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
    BB0["Block 0\n0x718660\n0x71866f"]
    BB1["Block 1\n0x718671\n0x718671"]
    BB2["Block 2\n0x718673\n0x71867c"]
    BB3["Block 3\n0x71867e\n0x718682"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718660 | 0x71866f | 0 | 2 |
| 1 | 0x718671 | 0x718671 | 1 | 1 |
| 2 | 0x718673 | 0x71867c | 2 | 2 |
| 3 | 0x71867e | 0x718682 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00718660["FUN_00718660"]
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00718660
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00718660
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_00718660
    FUN_005594cf_caller["FUN_005594cf"]
    FUN_005594cf_caller --> FUN_00718660
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_005594cf` | `—` | `0x5594cf` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5594e8` | FUN_005594cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df99` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8e9` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b69f` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b642` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b682` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b6c2` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57505e` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
