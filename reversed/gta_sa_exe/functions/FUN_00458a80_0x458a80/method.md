# Function: `FUN_00458a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458a80` |
| **Signature** | `undefined FUN_00458a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x458a80\n0x458aab"]
    BB1["Block 1\n0x458ab3\n0x458b30"]
    BB2["Block 2\n0x458b36\n0x458cc8"]
    BB3["Block 3\n0x458cd5\n0x458cd8"]
    BB4["Block 4\n0x458cda\n0x458cf6"]
    BB5["Block 5\n0x458cca\n0x458ccd"]
    BB6["Block 6\n0x458cf8\n0x458d26"]
    BB7["Block 7\n0x458d28\n0x458d2c"]
    BB8["Block 8\n0x458d2e\n0x458d58"]
    BB9["Block 9\n0x458dad\n0x458dde"]
    BB10["Block 10\n0x458d5a\n0x458d66"]
    BB11["Block 11\n0x458d6c\n0x458dac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x458a80 | 0x458aab | 0 | 1 |
| 1 | 0x458ab3 | 0x458b30 | 2 | 2 |
| 2 | 0x458b36 | 0x458cc8 | 1 | 2 |
| 3 | 0x458cd5 | 0x458cd8 | 1 | 2 |
| 4 | 0x458cda | 0x458cf6 | 1 | 2 |
| 5 | 0x458cca | 0x458ccd | 1 | 2 |
| 6 | 0x458cf8 | 0x458d26 | 3 | 2 |
| 7 | 0x458d28 | 0x458d2c | 1 | 2 |
| 8 | 0x458d2e | 0x458d58 | 1 | 2 |
| 9 | 0x458dad | 0x458dde | 2 | 0 |
| 10 | 0x458d5a | 0x458d66 | 5 | 2 |
| 11 | 0x458d6c | 0x458dac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_a5` | local | 13 |
| `cVar5` | local | 2 |
| `fStack_34` | local | 14 |
| `fStack_38` | local | 14 |
| `fStack_40` | local | 14 |
| `fStack_44` | local | 14 |
| `fStack_48` | local | 14 |
| `fStack_4c` | local | 14 |
| `fStack_50` | local | 14 |
| `fStack_54` | local | 14 |
| `fStack_58` | local | 14 |
| `fStack_5c` | local | 14 |
| `fStack_60` | local | 14 |
| `fStack_64` | local | 14 |
| `fStack_68` | local | 14 |
| `fStack_70` | local | 13 |
| `fStack_74` | local | 13 |
| `fStack_78` | local | 13 |
| `fStack_7c` | local | 14 |
| `fStack_80` | local | 14 |
| `fStack_84` | local | 14 |
| `fStack_88` | local | 14 |
| `fStack_8c` | local | 14 |
| `fStack_90` | local | 14 |
| `fStack_94` | local | 16 |
| `fStack_98` | local | 15 |
| `fStack_9c` | local | 13 |
| `fStack_a0` | local | 13 |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iStack_a4` | local | 14 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar7` | local | 1 |
| `pfVar8` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float * |
| parameter | param_4 | float * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x456450, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00458a80["FUN_00458a80"]
    FUN_0067b660_caller["FUN_0067b660"]
    FUN_0067b660_caller --> FUN_00458a80
    FUN_01568940_caller["FUN_01568940"]
    FUN_01568940_caller --> FUN_00458a80
    _rand_callee["_rand"]
    FUN_00458a80 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00458a80 -->|"call"| None_callee
    None_callee[""]
    FUN_00458a80 -->|"call"| None_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00458a80 -->|"call"| FUN_005696c0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00458a80 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00458a80 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00458a80 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00458a80 -->|"call"| FUN_0056e010_callee
    FUN_00456450_callee["FUN_00456450"]
    FUN_00458a80 -->|"call"| FUN_00456450_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00458a80 -->|"call"| FUN_0056a490_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_00458a80 -->|"call"| FUN_00569e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067b660` | `—` | `0x67b660` |
| `FUN_01568940` | `—` | `0x1568940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x458ac9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x458aeb` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x458b02` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x458b18` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458c54` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458c65` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458c76` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458c90` | No | No |  |
| `FUN_00456450` | `—` | `0x456450` | `0x458cec` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x458d1c` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x458d4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156897c` | FUN_01568940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b6ae` | FUN_0067b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
