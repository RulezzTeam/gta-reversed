# Function: `FUN_0044eca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44eca0` |
| **Signature** | `undefined FUN_0044eca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x44eca0\n0x44eccc"]
    BB1["Block 1\n0x44ecd0\n0x44ecd9"]
    BB2["Block 2\n0x44ecdf\n0x44ece8"]
    BB3["Block 3\n0x44ecee\n0x44ed6e"]
    BB4["Block 4\n0x44ed74\n0x44ed91"]
    BB5["Block 5\n0x44ed97\n0x44eda3"]
    BB6["Block 6\n0x44eda9\n0x44edb1"]
    BB7["Block 7\n0x44edc0\n0x44edd8"]
    BB8["Block 8\n0x44edde\n0x44edea"]
    BB9["Block 9\n0x44edf0\n0x44edfc"]
    BB10["Block 10\n0x44ee04\n0x44ef48"]
    BB11["Block 11\n0x44ef4a\n0x44ef5c"]
    BB12["Block 12\n0x44efab\n0x44efb7"]
    BB13["Block 13\n0x44ef5e\n0x44ef6c"]
    BB14["Block 14\n0x44ef7a\n0x44ef85"]
    BB15["Block 15\n0x44ef8b\n0x44ef99"]
    BB16["Block 16\n0x44ef9f\n0x44efa8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44eca0 | 0x44eccc | 0 | 1 |
| 1 | 0x44ecd0 | 0x44ecd9 | 2 | 2 |
| 2 | 0x44ecdf | 0x44ece8 | 1 | 2 |
| 3 | 0x44ecee | 0x44ed6e | 1 | 2 |
| 4 | 0x44ed74 | 0x44ed91 | 1 | 2 |
| 5 | 0x44ed97 | 0x44eda3 | 1 | 2 |
| 6 | 0x44eda9 | 0x44edb1 | 1 | 2 |
| 7 | 0x44edc0 | 0x44edd8 | 2 | 2 |
| 8 | 0x44edde | 0x44edea | 1 | 2 |
| 9 | 0x44edf0 | 0x44edfc | 1 | 1 |
| 10 | 0x44ee04 | 0x44ef48 | 2 | 2 |
| 11 | 0x44ef4a | 0x44ef5c | 1 | 2 |
| 12 | 0x44efab | 0x44efb7 | 1 | 0 |
| 13 | 0x44ef5e | 0x44ef6c | 2 | 2 |
| 14 | 0x44ef7a | 0x44ef85 | 3 | 2 |
| 15 | 0x44ef8b | 0x44ef99 | 7 | 2 |
| 16 | 0x44ef9f | 0x44efa8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_var` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
| `iStack_58` | local | 3 |
| `iStack_5c` | local | 3 |
| `iVar10` | local | 1 |
| `iVar11` | local | 2 |
| `iVar13` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 10 |
| `param_6` | param | 10 |
| `pfVar9` | local | 1 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `uStack_54` | local | 3 |
| `uVar12` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_6 | float * |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44d830, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000321, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044eca0["FUN_0044eca0"]
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_0044eca0
    FUN_0044d830_callee["FUN_0044d830"]
    FUN_0044eca0 -->|"call"| FUN_0044d830_callee
    _rand_callee["_rand"]
    FUN_0044eca0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0044eca0 -->|"call"| _rand_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0044eca0 -->|"call"| FUN_005696c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616470` | `—` | `0x616470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044d830` | `—` | `0x44d830` | `0x44ecbd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44ecee` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44ee04` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x44ef37` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61654e` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
