# Function: `FUN_00576860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576860` |
| **Signature** | `undefined FUN_00576860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x576860\n0x57687c"]
    BB1["Block 1\n0x576880\n0x5768d0"]
    BB2["Block 2\n0x576912\n0x576938"]
    BB3["Block 3\n0x5768d2\n0x576910"]
    BB4["Block 4\n0x57693c\n0x576949"]
    BB5["Block 5\n0x57694b\n0x57696c"]
    BB6["Block 6\n0x576976\n0x576982"]
    BB7["Block 7\n0x57698c\n0x576992"]
    BB8["Block 8\n0x576998\n0x5769a2"]
    BB9["Block 9\n0x5769ac\n0x5769b2"]
    BB10["Block 10\n0x5769b8\n0x5769be"]
    BB11["Block 11\n0x5769c8\n0x5769ce"]
    BB12["Block 12\n0x5769d4\n0x5769d9"]
    BB13["Block 13\n0x5769e3\n0x5769e9"]
    BB14["Block 14\n0x5769ef\n0x576a58"]
    BB15["Block 15\n0x576a5a\n0x576a77"]
    BB16["Block 16\n0x576a7d\n0x576ac7"]
    BB17["Block 17\n0x576acd\n0x576ad4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576860 | 0x57687c | 0 | 1 |
| 1 | 0x576880 | 0x5768d0 | 2 | 2 |
| 2 | 0x576912 | 0x576938 | 1 | 1 |
| 3 | 0x5768d2 | 0x576910 | 1 | 1 |
| 4 | 0x57693c | 0x576949 | 2 | 2 |
| 5 | 0x57694b | 0x57696c | 1 | 1 |
| 6 | 0x576976 | 0x576982 | 2 | 2 |
| 7 | 0x57698c | 0x576992 | 1 | 1 |
| 8 | 0x576998 | 0x5769a2 | 2 | 2 |
| 9 | 0x5769ac | 0x5769b2 | 1 | 1 |
| 10 | 0x5769b8 | 0x5769be | 2 | 2 |
| 11 | 0x5769c8 | 0x5769ce | 1 | 1 |
| 12 | 0x5769d4 | 0x5769d9 | 2 | 2 |
| 13 | 0x5769e3 | 0x5769e9 | 1 | 1 |
| 14 | 0x5769ef | 0x576a58 | 2 | 2 |
| 15 | 0x576a5a | 0x576a77 | 1 | 1 |
| 16 | 0x576a7d | 0x576ac7 | 2 | 2 |
| 17 | 0x576acd | 0x576ad4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 10 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 9 |
| `fStack_1c` | local | 9 |
| `fStack_20` | local | 12 |
| `fStack_4` | local | 10 |
| `fStack_8` | local | 10 |
| `fStack_c` | local | 13 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 4 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `iStack_34` | local | 3 |
| `iStack_3c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 11 |
| `piVar7` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | int |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00576860["FUN_00576860"]
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00576860
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576860 -->|"call"| FUN_007170c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00576860 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576860 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576860 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00576860 -->|"call"| thunk_FUN_00409737_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00576860 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00579fa4` | `—` | `0x579fa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5768e5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x576909` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57691c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x576a38` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x576a43` | No | Yes | FUN_00409737 |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x576aaf` | No | Yes | FUN_00409737 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57a8d1` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aace` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad0b` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aeee` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b122` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
