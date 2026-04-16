# Function: `FUN_0063c340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c340` |
| **Signature** | `undefined FUN_0063c340(void)` |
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
    BB0["Block 0\n0x63c340\n0x63c3b9"]
    BB1["Block 1\n0x63c3bb\n0x63c3bc"]
    BB2["Block 2\n0x63c3c1\n0x63c3c7"]
    BB3["Block 3\n0x63c3c9\n0x63c3de"]
    BB4["Block 4\n0x63c40f\n0x63c40f"]
    BB5["Block 5\n0x63c3e0\n0x63c40d"]
    BB6["Block 6\n0x63c411\n0x63c411"]
    BB7["Block 7\n0x63c414\n0x63c43f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c340 | 0x63c3b9 | 0 | 2 |
| 1 | 0x63c3bb | 0x63c3bc | 1 | 1 |
| 2 | 0x63c3c1 | 0x63c3c7 | 2 | 2 |
| 3 | 0x63c3c9 | 0x63c3de | 1 | 2 |
| 4 | 0x63c40f | 0x63c40f | 1 | 1 |
| 5 | 0x63c3e0 | 0x63c40d | 1 | 1 |
| 6 | 0x63c411 | 0x63c411 | 2 | 1 |
| 7 | 0x63c414 | 0x63c43f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 8 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e9, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x64fbb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c340["FUN_0063c340"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_0063c340
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_0063c340
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_0063c340
    FUN_0063d6f0_caller["FUN_0063d6f0"]
    FUN_0063d6f0_caller --> FUN_0063c340
    FUN_0062fd56_caller["FUN_0062fd56"]
    FUN_0062fd56_caller --> FUN_0063c340
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_0063c340
    FUN_0063dc20_caller["FUN_0063dc20"]
    FUN_0063dc20_caller --> FUN_0063c340
    FUN_0046f570_caller["FUN_0046f570"]
    FUN_0046f570_caller --> FUN_0063c340
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_0063c340
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_0063c340
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> FUN_0063c340
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_0063c340
    FUN_005ff940_caller["FUN_005ff940"]
    FUN_005ff940_caller --> FUN_0063c340
    FUN_0063df10_caller["FUN_0063df10"]
    FUN_0063df10_caller --> FUN_0063c340
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_0063c340
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_0063c340
    FUN_0065a240_caller["FUN_0065a240"]
    FUN_0065a240_caller --> FUN_0063c340
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0063c340 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063c340 -->|"call"| FUN_00571b70_callee
    operator_new_callee["operator_new"]
    FUN_0063c340 -->|"call"| operator_new_callee
    FUN_0064fbb0_callee["FUN_0064fbb0"]
    FUN_0063c340 -->|"call"| FUN_0064fbb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_0063d6f0` | `—` | `0x63d6f0` |
| `FUN_0062fd56` | `—` | `0x62fd56` |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_0063dc20` | `—` | `0x63dc20` |
| `FUN_0046f570` | `—` | `0x46f570` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |
| `FUN_00642fa0` | `—` | `0x642fa0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_005ff940` | `—` | `0x5ff940` |
| `FUN_0063df10` | `—` | `0x63df10` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_0065a240` | `—` | `0x65a240` |
| `FUN_00640be0` | `—` | `0x640be0` |
| `FUN_01568c10` | `—` | `0x1568c10` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_006597d0` | `—` | `0x6597d0` |
| `FUN_00642516` | `—` | `0x642516` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_00601420` | `—` | `0x601420` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x63c361` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63c3bc` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x63c3cb` | No | No |  |
| `FUN_0064fbb0` | `—` | `0x64fbb0` | `0x63c408` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601506` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff94d` | FUN_005ff940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8d78` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9005` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b8ef` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd06` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd2f` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f5b1` | FUN_0046f570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f3ca` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49645a` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fe89` | FUN_0062fd56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dc5d` | FUN_0063dc20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63df54` | FUN_0063df10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640c4c` | FUN_00640be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6425b2` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659811` | FUN_006597d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2aa` | FUN_0065a240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66545a` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696437` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f794` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64301d` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6fc` | FUN_0063d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7074` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7184` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f95d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658f7a` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6661ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e200` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb67` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c16b` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492648` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d40` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563dc1` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568c70` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568cf1` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568f8f` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
