# Function: `FUN_006a9d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9d70` |
| **Signature** | `undefined FUN_006a9d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9d70\n0x6a9db8"]
    BB1["Block 1\n0x6a9dbe\n0x6a9dc1"]
    BB2["Block 2\n0x6a9dc3\n0x6a9dc6"]
    BB3["Block 3\n0x6a9dc8\n0x6a9dc8"]
    BB4["Block 4\n0x6a9dce\n0x6a9ddf"]
    BB5["Block 5\n0x6a9de5\n0x6a9de8"]
    BB6["Block 6\n0x6a9dee\n0x6a9df6"]
    BB7["Block 7\n0x6a9df8\n0x6a9dfa"]
    BB8["Block 8\n0x6a9e00\n0x6a9e40"]
    BB9["Block 9\n0x6a9e42\n0x6a9e45"]
    BB10["Block 10\n0x6a9e47\n0x6a9e50"]
    BB11["Block 11\n0x6a9e52\n0x6a9e8d"]
    BB12["Block 12\n0x6a9e8f\n0x6a9e98"]
    BB13["Block 13\n0x6a9e9d\n0x6a9ea0"]
    BB14["Block 14\n0x6a9ea2\n0x6a9ea5"]
    BB15["Block 15\n0x6a9eab\n0x6a9f02"]
    BB16["Block 16\n0x6a9f04\n0x6a9f10"]
    BB17["Block 17\n0x6a9f12\n0x6a9f51"]
    BB18["Block 18\n0x6a9f57\n0x6a9f98"]
    BB19["Block 19\n0x6a9f9a\n0x6a9fb4"]
    BB20["Block 20\n0x6a9fb9\n0x6aa019"]
    BB21["Block 21\n0x6aa01f\n0x6aa026"]
    BB22["Block 22\n0x6aa02c\n0x6aa052"]
    BB23["Block 23\n0x6aa058\n0x6aa090"]
    BB24["Block 24\n0x6aa096\n0x6aa0a9"]
    BB25["Block 25\n0x6aa0fe\n0x6aa14b"]
    BB26["Block 26\n0x6aa0ab\n0x6aa0fc"]
    BB27["Block 27\n0x6aa14f\n0x6aa1ad"]
    BB28["Block 28\n0x6aa1b2\n0x6aa1be"]
    BB29["Block 29\n0x6aa1c3\n0x6aa1d5"]
    BB30["Block 30\n0x6aa1da\n0x6aa1f2"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9d70 | 0x6a9db8 | 0 | 2 |
| 1 | 0x6a9dbe | 0x6a9dc1 | 1 | 2 |
| 2 | 0x6a9dc3 | 0x6a9dc6 | 1 | 2 |
| 3 | 0x6a9dc8 | 0x6a9dc8 | 1 | 2 |
| 4 | 0x6a9dce | 0x6a9ddf | 1 | 2 |
| 5 | 0x6a9de5 | 0x6a9de8 | 1 | 2 |
| 6 | 0x6a9dee | 0x6a9df6 | 1 | 2 |
| 7 | 0x6a9df8 | 0x6a9dfa | 1 | 2 |
| 8 | 0x6a9e00 | 0x6a9e40 | 4 | 2 |
| 9 | 0x6a9e42 | 0x6a9e45 | 1 | 2 |
| 10 | 0x6a9e47 | 0x6a9e50 | 2 | 2 |
| 11 | 0x6a9e52 | 0x6a9e8d | 1 | 2 |
| 12 | 0x6a9e8f | 0x6a9e98 | 1 | 1 |
| 13 | 0x6a9e9d | 0x6a9ea0 | 4 | 2 |
| 14 | 0x6a9ea2 | 0x6a9ea5 | 1 | 2 |
| 15 | 0x6a9eab | 0x6a9f02 | 2 | 2 |
| 16 | 0x6a9f04 | 0x6a9f10 | 1 | 2 |
| 17 | 0x6a9f12 | 0x6a9f51 | 1 | 1 |
| 18 | 0x6a9f57 | 0x6a9f98 | 3 | 2 |
| 19 | 0x6a9f9a | 0x6a9fb4 | 1 | 1 |
| 20 | 0x6a9fb9 | 0x6aa019 | 2 | 2 |
| 21 | 0x6aa01f | 0x6aa026 | 1 | 2 |
| 22 | 0x6aa02c | 0x6aa052 | 1 | 2 |
| 23 | 0x6aa058 | 0x6aa090 | 1 | 2 |
| 24 | 0x6aa096 | 0x6aa0a9 | 1 | 2 |
| 25 | 0x6aa0fe | 0x6aa14b | 1 | 1 |
| 26 | 0x6aa0ab | 0x6aa0fc | 1 | 1 |
| 27 | 0x6aa14f | 0x6aa1ad | 2 | 1 |
| 28 | 0x6aa1b2 | 0x6aa1be | 5 | 1 |
| 29 | 0x6aa1c3 | 0x6aa1d5 | 2 | 1 |
| 30 | 0x6aa1da | 0x6aa1f2 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_fc` | local | 38 |
| `bVar2` | local | 3 |
| `cVar3` | local | 3 |
| `fStack_94` | local | 39 |
| `fStack_98` | local | 39 |
| `fStack_9c` | local | 39 |
| `fStack_e8` | local | 38 |
| `fStack_ec` | local | 38 |
| `fVar9` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar7` | local | 4 |
| `puStack_8` | local | 38 |
| `puVar8` | local | 2 |
| `pvStack_c` | local | 39 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_4` | local | 41 |
| `uStack_dc` | local | 36 |
| `uStack_e0` | local | 36 |
| `uStack_e4` | local | 36 |
| `uVar5` | local | 1 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x6d1e60, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6f4540, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6f4040, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x4f7580, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a9d70["FUN_006a9d70"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006a9d70
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a9d70 -->|"call"| FUN_006c2230_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a9d70 -->|"call"| FUN_0059c050_callee
    FUN_006d1e60_callee["FUN_006d1e60"]
    FUN_006a9d70 -->|"call"| FUN_006d1e60_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006a9d70 -->|"call"| FUN_0059c790_callee
    FUN_006f4540_callee["FUN_006f4540"]
    FUN_006a9d70 -->|"call"| FUN_006f4540_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a9d70 -->|"call"| FUN_006c21c0_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a9d70 -->|"call"| FUN_0059c050_callee
    None_callee[""]
    FUN_006a9d70 -->|"call"| None_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006a9d70 -->|"call"| FUN_0059c790_callee
    FUN_006f4040_callee["FUN_006f4040"]
    FUN_006a9d70 -->|"call"| FUN_006f4040_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a9d70 -->|"call"| FUN_006c21c0_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a9d70 -->|"call"| FUN_004f6420_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006a9d70 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006a9d70 -->|"call"| FUN_0059bbb0_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006a9d70 -->|"call"| FUN_006a8580_callee
    FUN_004f7580_callee["FUN_004f7580"]
    FUN_006a9d70 -->|"call"| FUN_004f7580_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a9d70 -->|"call"| FUN_006d2700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a9da1` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a9e0d` | No | No |  |
| `FUN_006d1e60` | `—` | `0x6d1e60` | `0x6a9e49` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6a9e60` | No | No |  |
| `FUN_006f4540` | `—` | `0x6f4540` | `0x6a9e86` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a9e98` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a9ec3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6a9f1b` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6a9f68` | No | No |  |
| `FUN_006f4040` | `—` | `0x6f4040` | `0x6a9f91` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a9fa3` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a9fb4` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6a9fe5` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6aa012` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6aa05e` | No | No |  |
| `FUN_004f7580` | `—` | `0x4f7580` | `0x6aa06e` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6aa07e` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6aa089` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6aa096` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa0b0` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa0c7` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa0de` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6aa0ef` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa103` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa11a` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa131` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6aa142` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6aa150` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa17c` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6aa1ad` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6aa1be` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6aa1d5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ac037` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac042` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac04d` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac058` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac063` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac06e` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
