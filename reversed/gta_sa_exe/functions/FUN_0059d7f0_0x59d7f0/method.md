# Function: `FUN_0059d7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d7f0` |
| **Signature** | `undefined FUN_0059d7f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x59d7f0\n0x59d804"]
    BB1["Block 1\n0x59d80f\n0x59d813"]
    BB2["Block 2\n0x59d806\n0x59d80d"]
    BB3["Block 3\n0x59d816\n0x59d833"]
    BB4["Block 4\n0x59d839\n0x59d83b"]
    BB5["Block 5\n0x59d840\n0x59d858"]
    BB6["Block 6\n0x59d861\n0x59d867"]
    BB7["Block 7\n0x59d869\n0x59d86c"]
    BB8["Block 8\n0x59d870\n0x59d877"]
    BB9["Block 9\n0x59d879\n0x59d879"]
    BB10["Block 10\n0x59d87a\n0x59d87e"]
    BB11["Block 11\n0x59d85a\n0x59d85f"]
    BB12["Block 12\n0x59d882\n0x59d8da"]
    BB13["Block 13\n0x59d8e0\n0x59d8ea"]
    BB14["Block 14\n0x59d8f0\n0x59d8f4"]
    BB15["Block 15\n0x59d900\n0x59d905"]
    BB16["Block 16\n0x59d907\n0x59d90a"]
    BB17["Block 17\n0x59d90e\n0x59da03"]
    BB18["Block 18\n0x59da05\n0x59da10"]
    BB19["Block 19\n0x59da16\n0x59da48"]
    BB20["Block 20\n0x59da4a\n0x59da7a"]
    BB21["Block 21\n0x59da80\n0x59dd85"]
    BB22["Block 22\n0x59dd8d\n0x59dd94"]
    BB23["Block 23\n0x59dd96\n0x59dd98"]
    BB24["Block 24\n0x59dda0\n0x59dda9"]
    BB25["Block 25\n0x59ddab\n0x59ddab"]
    BB26["Block 26\n0x59ddae\n0x59ddb7"]
    BB27["Block 27\n0x59ddb9\n0x59ddc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB15
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d7f0 | 0x59d804 | 0 | 2 |
| 1 | 0x59d80f | 0x59d813 | 1 | 1 |
| 2 | 0x59d806 | 0x59d80d | 1 | 1 |
| 3 | 0x59d816 | 0x59d833 | 2 | 2 |
| 4 | 0x59d839 | 0x59d83b | 1 | 1 |
| 5 | 0x59d840 | 0x59d858 | 2 | 2 |
| 6 | 0x59d861 | 0x59d867 | 1 | 2 |
| 7 | 0x59d869 | 0x59d86c | 1 | 1 |
| 8 | 0x59d870 | 0x59d877 | 2 | 2 |
| 9 | 0x59d879 | 0x59d879 | 1 | 1 |
| 10 | 0x59d87a | 0x59d87e | 2 | 2 |
| 11 | 0x59d85a | 0x59d85f | 1 | 1 |
| 12 | 0x59d882 | 0x59d8da | 3 | 2 |
| 13 | 0x59d8e0 | 0x59d8ea | 2 | 2 |
| 14 | 0x59d8f0 | 0x59d8f4 | 1 | 1 |
| 15 | 0x59d900 | 0x59d905 | 2 | 2 |
| 16 | 0x59d907 | 0x59d90a | 1 | 1 |
| 17 | 0x59d90e | 0x59da03 | 2 | 2 |
| 18 | 0x59da05 | 0x59da10 | 1 | 1 |
| 19 | 0x59da16 | 0x59da48 | 2 | 2 |
| 20 | 0x59da4a | 0x59da7a | 1 | 1 |
| 21 | 0x59da80 | 0x59dd85 | 2 | 2 |
| 22 | 0x59dd8d | 0x59dd94 | 2 | 2 |
| 23 | 0x59dd96 | 0x59dd98 | 1 | 1 |
| 24 | 0x59dda0 | 0x59dda9 | 2 | 2 |
| 25 | 0x59ddab | 0x59ddab | 1 | 1 |
| 26 | 0x59ddae | 0x59ddb7 | 2 | 2 |
| 27 | 0x59ddb9 | 0x59ddc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar11` | local | 4 |
| `iVar12` | local | 9 |
| `iVar14` | local | 1 |
| `iVar6` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `psVar2` | local | 1 |
| `puVar7` | local | 4 |
| `pvVar5` | local | 2 |
| `uStack_18` | local | 3 |
| `uVar10` | local | 1 |
| `uVar13` | local | 8 |
| `uVar4` | local | 9 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7034f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0059d7f0["FUN_0059d7f0"]
    FUN_0059e750_caller["FUN_0059e750"]
    FUN_0059e750_caller --> FUN_0059d7f0
    operator_new_callee["operator_new"]
    FUN_0059d7f0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0059d7f0 -->|"call"| operator_new_callee
    _rand_callee["_rand"]
    FUN_0059d7f0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_007034f0_callee["FUN_007034f0"]
    FUN_0059d7f0 -->|"call"| FUN_007034f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059d7f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e750` | `—` | `0x59e750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x59d81d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x59d889` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d898` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59d8b6` | No | No |  |
| `FUN_007034f0` | `—` | `0x7034f0` | `0x59da41` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dab4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59daf9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59db3e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59db82` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dbc7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dc0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dc50` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dc95` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59dcda` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e790` | FUN_0059e750 | — | UNCONDITIONAL_CALL | Yes | Yes |
