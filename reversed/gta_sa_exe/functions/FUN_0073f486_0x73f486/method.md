# Function: `FUN_0073f486`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f486` |
| **Signature** | `undefined FUN_0073f486(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x73f486\n0x73f4ab"]
    BB1["Block 1\n0x73f4b1\n0x73f4f8"]
    BB2["Block 2\n0x73f4fc\n0x73f4fc"]
    BB3["Block 3\n0x73f4fc\n0x73f4fc"]
    BB4["Block 4\n0x73f4fe\n0x73f506"]
    BB5["Block 5\n0x73f50c\n0x73f516"]
    BB6["Block 6\n0x73f51c\n0x73f5cb"]
    BB7["Block 7\n0x73f5cd\n0x73f5dc"]
    BB8["Block 8\n0x73f5e1\n0x73f5e7"]
    BB9["Block 9\n0x73f5f0\n0x73f5f5"]
    BB10["Block 10\n0x73f5fb\n0x73f605"]
    BB11["Block 11\n0x73f60b\n0x73f6be"]
    BB12["Block 12\n0x73f6c0\n0x73f6cc"]
    BB13["Block 13\n0x73f6d1\n0x73f6dd"]
    BB14["Block 14\n0x73f6e3\n0x73f6eb"]
    BB15["Block 15\n0x73f6f1\n0x73f738"]
    BB16["Block 16\n0x73f73e\n0x73f760"]
    BB17["Block 17\n0x73f762\n0x73f769"]
    BB18["Block 18\n0x73f76f\n0x73f781"]
    BB19["Block 19\n0x73f787\n0x73f810"]
    BB20["Block 20\n0x73f820\n0x73f841"]
    BB21["Block 21\n0x73f843\n0x73f866"]
    BB22["Block 22\n0x73f879\n0x73f88a"]
    BB23["Block 23\n0x73f88c\n0x73f898"]
    BB24["Block 24\n0x73f89a\n0x73f89e"]
    BB25["Block 25\n0x73f8a3\n0x73f8a9"]
    BB26["Block 26\n0x73f868\n0x73f875"]
    BB27["Block 27\n0x73f8ae\n0x73f8c2"]
    BB28["Block 28\n0x73f8c6\n0x73f8cf"]
    BB29["Block 29\n0x73f8d1\n0x73f8e9"]
    BB30["Block 30\n0x73f8ee\n0x73f903"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB20
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f486 | 0x73f4ab | 0 | 2 |
| 1 | 0x73f4b1 | 0x73f4f8 | 1 | 1 |
| 2 | 0x73f4fc | 0x73f4fc | 2 | 2 |
| 3 | 0x73f4fc | 0x73f4fc | 1 | 1 |
| 4 | 0x73f4fe | 0x73f506 | 1 | 2 |
| 5 | 0x73f50c | 0x73f516 | 1 | 2 |
| 6 | 0x73f51c | 0x73f5cb | 1 | 2 |
| 7 | 0x73f5cd | 0x73f5dc | 1 | 1 |
| 8 | 0x73f5e1 | 0x73f5e7 | 4 | 1 |
| 9 | 0x73f5f0 | 0x73f5f5 | 2 | 2 |
| 10 | 0x73f5fb | 0x73f605 | 1 | 2 |
| 11 | 0x73f60b | 0x73f6be | 1 | 2 |
| 12 | 0x73f6c0 | 0x73f6cc | 1 | 1 |
| 13 | 0x73f6d1 | 0x73f6dd | 4 | 2 |
| 14 | 0x73f6e3 | 0x73f6eb | 1 | 2 |
| 15 | 0x73f6f1 | 0x73f738 | 1 | 2 |
| 16 | 0x73f73e | 0x73f760 | 1 | 2 |
| 17 | 0x73f762 | 0x73f769 | 1 | 2 |
| 18 | 0x73f76f | 0x73f781 | 2 | 2 |
| 19 | 0x73f787 | 0x73f810 | 1 | 2 |
| 20 | 0x73f820 | 0x73f841 | 2 | 2 |
| 21 | 0x73f843 | 0x73f866 | 1 | 2 |
| 22 | 0x73f879 | 0x73f88a | 1 | 2 |
| 23 | 0x73f88c | 0x73f898 | 1 | 2 |
| 24 | 0x73f89a | 0x73f89e | 1 | 1 |
| 25 | 0x73f8a3 | 0x73f8a9 | 2 | 1 |
| 26 | 0x73f868 | 0x73f875 | 2 | 2 |
| 27 | 0x73f8ae | 0x73f8c2 | 4 | 1 |
| 28 | 0x73f8c6 | 0x73f8cf | 5 | 2 |
| 29 | 0x73f8d1 | 0x73f8e9 | 1 | 1 |
| 30 | 0x73f8ee | 0x73f903 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_e0` | local | 37 |
| `bVar3` | local | 6 |
| `cVar4` | local | 5 |
| `fStack_e4` | local | 38 |
| `fStack_ec` | local | 35 |
| `fStack_f8` | local | 39 |
| `fVar2` | local | 1 |
| `iStack_104` | local | 3 |
| `iVar1` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 10 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar10` | local | 3 |
| `puStack_8` | local | 39 |
| `puVar11` | local | 3 |
| `puVar6` | local | 6 |
| `pvStack_c` | local | 40 |
| `sVar5` | local | 3 |
| `uStack_100` | local | 39 |
| `uStack_4` | local | 40 |
| `uStack_c8` | local | 36 |
| `uStack_cc` | local | 36 |
| `uStack_d0` | local | 36 |
| `uStack_e8` | local | 36 |
| `uStack_f0` | local | 35 |
| `uStack_f4` | local | 35 |
| `uStack_fc` | local | 39 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_5 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fc80, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x412aa0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x412aa0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x418580, 8) |
| call_arg | callee: (ram, 0x55e790, 8) |
| call_arg | callee: (ram, 0x413ac0, 8) |
| call_arg | callee: (ram, 0x6c23c0, 8) |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6c23c0, 8) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073f486["FUN_0073f486"]
    FUN_004019ce_caller["FUN_004019ce"]
    FUN_004019ce_caller --> FUN_0073f486
    thunk_FUN_015637e0_callee["thunk_FUN_015637e0"]
    FUN_0073f486 -->|"call"| thunk_FUN_015637e0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0073f486 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0073f486 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0073f486 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0073f486 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0073f486 -->|"call"| FUN_007edd90_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0073f486 -->|"call"| FUN_0040fd10_callee
    FUN_00412aa0_callee["FUN_00412aa0"]
    FUN_0073f486 -->|"call"| FUN_00412aa0_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0073f486 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0073f486 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0073f486 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0073f486 -->|"call"| FUN_007edd90_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0073f486 -->|"call"| FUN_0040fd10_callee
    FUN_00412aa0_callee["FUN_00412aa0"]
    FUN_0073f486 -->|"call"| FUN_00412aa0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0073f486 -->|"call"| FUN_00535300_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_0073f486 -->|"call"| FUN_0059b920_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0073f486 -->|"call"| FUN_0059bcf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004019ce` | `—` | `0x4019ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x73f4c3` | No | Yes | FUN_015637e0 |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x73f4ec` | No | Yes | FUN_015611b0 |
| `FUN_00734a40` | `—` | `0x734a40` | `0x73f538` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x73f550` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x73f558` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73f56f` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x73f5ac` | No | No |  |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x73f5c1` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x73f627` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x73f63c` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x73f644` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73f65b` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x73f698` | No | No |  |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x73f6b4` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x73f771` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x73f790` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x73f79d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73f7b8` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73f7e6` | No | No |  |
| `FUN_00418580` | `—` | `0x418580` | `0x73f800` | No | No |  |
| `FUN_0055e790` | `—` | `0x55e790` | `0x73f83a` | No | No |  |
| `FUN_00413ac0` | `—` | `0x413ac0` | `0x73f85c` | No | No |  |
| `FUN_006c23c0` | `—` | `0x6c23c0` | `0x73f883` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x73f890` | No | No |  |
| `FUN_006c23c0` | `—` | `0x6c23c0` | `0x73f89e` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x73f8a9` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x73f8bd` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x73f8e9` | No | Yes | FUN_015637e0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4019d4` | FUN_004019ce | — | UNCONDITIONAL_CALL | Yes | Yes |
