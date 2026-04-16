# Function: `FUN_005edfb7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5edfb7` |
| **Signature** | `undefined FUN_005edfb7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5edfb7\n0x5ee071"]
    BB1["Block 1\n0x5ee073\n0x5ee074"]
    BB2["Block 2\n0x5ee079\n0x5ee08b"]
    BB3["Block 3\n0x5ee0b4\n0x5ee0bd"]
    BB4["Block 4\n0x5ee08d\n0x5ee090"]
    BB5["Block 5\n0x5ee092\n0x5ee0a0"]
    BB6["Block 6\n0x5ee0a5\n0x5ee0b2"]
    BB7["Block 7\n0x5ee0c2\n0x5ee184"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5edfb7 | 0x5ee071 | 0 | 2 |
| 1 | 0x5ee073 | 0x5ee074 | 1 | 1 |
| 2 | 0x5ee079 | 0x5ee08b | 2 | 2 |
| 3 | 0x5ee0b4 | 0x5ee0bd | 1 | 1 |
| 4 | 0x5ee08d | 0x5ee090 | 1 | 2 |
| 5 | 0x5ee092 | 0x5ee0a0 | 1 | 1 |
| 6 | 0x5ee0a5 | 0x5ee0b2 | 2 | 1 |
| 7 | 0x5ee0c2 | 0x5ee184 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 13 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 2 |
| `pvStack_4` | local | 14 |
| `uStack_5c` | local | 6 |
| `uStack_60` | local | 6 |
| `uStack_64` | local | 6 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_13 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59aed0, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005edfb7["FUN_005edfb7"]
    FUN_00404cb7_caller["FUN_00404cb7"]
    FUN_00404cb7_caller --> FUN_005edfb7
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005edfb7 -->|"call"| FUN_00571b70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005edfb7 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005edfb7 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005edfb7 -->|"call"| FUN_0059bbc0_callee
    FUN_0059aed0_callee["FUN_0059aed0"]
    FUN_005edfb7 -->|"call"| FUN_0059aed0_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005edfb7 -->|"call"| FUN_0059c670_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005edfb7 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005edfb7 -->|"call"| FUN_0059c790_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005edfb7 -->|"call"| FUN_00821bb5_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005edfb7 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404cb7` | `—` | `0x404cb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5ee074` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5ee094` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5ee0a0` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5ee0ad` | No | No |  |
| `FUN_0059aed0` | `—` | `0x59aed0` | `0x5ee0bd` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5ee0cb` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ee0f6` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ee134` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5ee15a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5ee16b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404ccd` | FUN_00404cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005edfb7 | — | READ | Yes | Yes |
