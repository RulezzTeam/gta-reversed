# Function: `FUN_004aba50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aba50` |
| **Signature** | `undefined FUN_004aba50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4aba50\n0x4aba57"]
    BB1["Block 1\n0x4aba59\n0x4aba67"]
    BB2["Block 2\n0x4aba93\n0x4aba97"]
    BB3["Block 3\n0x4aba9c\n0x4aba9c"]
    BB4["Block 4\n0x4aba69\n0x4aba7b"]
    BB5["Block 5\n0x4aba82\n0x4aba82"]
    BB6["Block 6\n0x4aba84\n0x4aba92"]
    BB7["Block 7\n0x4aba82\n0x4aba82"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aba50 | 0x4aba57 | 0 | 2 |
| 1 | 0x4aba59 | 0x4aba67 | 1 | 2 |
| 2 | 0x4aba93 | 0x4aba97 | 1 | 1 |
| 3 | 0x4aba9c | 0x4aba9c | 2 | 0 |
| 4 | 0x4aba69 | 0x4aba7b | 1 | 1 |
| 5 | 0x4aba82 | 0x4aba82 | 2 | 2 |
| 6 | 0x4aba84 | 0x4aba92 | 1 | 0 |
| 7 | 0x4aba82 | 0x4aba82 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aba50["FUN_004aba50"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004aba50
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004aba50
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_004aba50
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aba50
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_004aba50
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_004aba50
    FUN_00605165_caller["FUN_00605165"]
    FUN_00605165_caller --> FUN_004aba50
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_004aba50
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_004aba50
    FUN_0065c780_caller["FUN_0065c780"]
    FUN_0065c780_caller --> FUN_004aba50
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004aba50
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_004aba50
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_004aba50
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_004aba50
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_004aba50
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_004aba50
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_004aba50
    operator_new_callee["operator_new"]
    FUN_004aba50 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_00605165` | `—` | `0x605165` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_0065c780` | `—` | `0x65c780` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_006a7090` | `—` | `0x6a7090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4aba5b` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69333f` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740bde` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c1e` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73adbb` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae4d` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741bba` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd87` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5c70` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60529f` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624644` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cf02` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63078b` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6f1` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644649` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7570` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbce1` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0891` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cc78` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6568c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bcdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c8c1` | FUN_0065c780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bd9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680d3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681491` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d0f` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6559` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cf15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d17d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471238` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5684c1` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5684eb` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568512` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9af6c` | — | FUN_004aba50 | — | READ | Yes | Yes |
