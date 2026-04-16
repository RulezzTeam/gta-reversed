# Function: `FUN_00512ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x512ef0` |
| **Signature** | `undefined FUN_00512ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x512ef0\n0x512efd"]
    BB1["Block 1\n0x512eff\n0x512f1d"]
    BB2["Block 2\n0x51320a\n0x513211"]
    BB3["Block 3\n0x512f23\n0x512f30"]
    BB4["Block 4\n0x51320a\n0x513211"]
    BB5["Block 5\n0x512f36\n0x512f3c"]
    BB6["Block 6\n0x51320a\n0x513211"]
    BB7["Block 7\n0x512f42\n0x512f4f"]
    BB8["Block 8\n0x512f51\n0x512f51"]
    BB9["Block 9\n0x512f57\n0x512f78"]
    BB10["Block 10\n0x512f84\n0x512f93"]
    BB11["Block 11\n0x512f9f\n0x512fae"]
    BB12["Block 12\n0x512f95\n0x512f9d"]
    BB13["Block 13\n0x512f7a\n0x512f82"]
    BB14["Block 14\n0x512fb0\n0x512fbe"]
    BB15["Block 15\n0x512fc0\n0x512fc0"]
    BB16["Block 16\n0x512fc7\n0x512fce"]
    BB17["Block 17\n0x512fd0\n0x512fec"]
    BB18["Block 18\n0x512ff6\n0x512ff8"]
    BB19["Block 19\n0x512ffa\n0x513016"]
    BB20["Block 20\n0x513020\n0x513043"]
    BB21["Block 21\n0x51304a\n0x51304a"]
    BB22["Block 22\n0x513045\n0x513048"]
    BB23["Block 23\n0x51304d\n0x513199"]
    BB24["Block 24\n0x51319b\n0x5131b9"]
    BB25["Block 25\n0x51320a\n0x513211"]
    BB26["Block 26\n0x5131bb\n0x5131d9"]
    BB27["Block 27\n0x5131db\n0x5131ec"]
    BB28["Block 28\n0x5131ef\n0x513207"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x512ef0 | 0x512efd | 0 | 2 |
| 1 | 0x512eff | 0x512f1d | 1 | 2 |
| 2 | 0x51320a | 0x513211 | 1 | 0 |
| 3 | 0x512f23 | 0x512f30 | 2 | 2 |
| 4 | 0x51320a | 0x513211 | 1 | 0 |
| 5 | 0x512f36 | 0x512f3c | 1 | 2 |
| 6 | 0x51320a | 0x513211 | 1 | 0 |
| 7 | 0x512f42 | 0x512f4f | 1 | 2 |
| 8 | 0x512f51 | 0x512f51 | 1 | 1 |
| 9 | 0x512f57 | 0x512f78 | 2 | 2 |
| 10 | 0x512f84 | 0x512f93 | 1 | 2 |
| 11 | 0x512f9f | 0x512fae | 1 | 2 |
| 12 | 0x512f95 | 0x512f9d | 1 | 1 |
| 13 | 0x512f7a | 0x512f82 | 1 | 1 |
| 14 | 0x512fb0 | 0x512fbe | 2 | 2 |
| 15 | 0x512fc0 | 0x512fc0 | 3 | 1 |
| 16 | 0x512fc7 | 0x512fce | 2 | 2 |
| 17 | 0x512fd0 | 0x512fec | 1 | 1 |
| 18 | 0x512ff6 | 0x512ff8 | 2 | 2 |
| 19 | 0x512ffa | 0x513016 | 1 | 1 |
| 20 | 0x513020 | 0x513043 | 2 | 2 |
| 21 | 0x51304a | 0x51304a | 1 | 1 |
| 22 | 0x513045 | 0x513048 | 1 | 1 |
| 23 | 0x51304d | 0x513199 | 2 | 2 |
| 24 | 0x51319b | 0x5131b9 | 1 | 2 |
| 25 | 0x51320a | 0x513211 | 1 | 0 |
| 26 | 0x5131bb | 0x5131d9 | 1 | 2 |
| 27 | 0x5131db | 0x5131ec | 1 | 1 |
| 28 | 0x5131ef | 0x513207 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 1 |
| `cVar4` | local | 2 |
| `fStack_18` | local | 10 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 8 |
| `fStack_24` | local | 8 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 7 |
| `fVar3` | local | 3 |
| `iVar5` | local | 3 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 4 |
| `puVar2` | local | 1 |
| `puVar9` | local | 1 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00512ef0["FUN_00512ef0"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00512ef0
    _rand_callee["_rand"]
    FUN_00512ef0 -->|"call"| _rand_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00512ef0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00512ef0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_00512ef0 -->|"call"| FUN_007c5120_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00512ef0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00512ef0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00512ef0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00512ef0 -->|"call"| FUN_0059c730_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00512ef0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00512ef0 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x512eff` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x51306d` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x513077` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x513082` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51311d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51315d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513169` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x513179` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5131af` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5131cf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x518b9e` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5188a0` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
