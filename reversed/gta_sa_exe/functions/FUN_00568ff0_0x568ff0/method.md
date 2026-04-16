# Function: `FUN_00568ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568ff0` |
| **Signature** | `undefined FUN_00568ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x568ff0\n0x56908b"]
    BB1["Block 1\n0x569096\n0x56909b"]
    BB2["Block 2\n0x56908d\n0x569094"]
    BB3["Block 3\n0x5690a4\n0x5690b5"]
    BB4["Block 4\n0x5690bb\n0x5690c8"]
    BB5["Block 5\n0x5690d0\n0x5690da"]
    BB6["Block 6\n0x5690e0\n0x5690fa"]
    BB7["Block 7\n0x569100\n0x56910d"]
    BB8["Block 8\n0x56910f\n0x56910f"]
    BB9["Block 9\n0x569114\n0x56911b"]
    BB10["Block 10\n0x56911d\n0x56911d"]
    BB11["Block 11\n0x569122\n0x569149"]
    BB12["Block 12\n0x56914b\n0x569163"]
    BB13["Block 13\n0x569166\n0x56916c"]
    BB14["Block 14\n0x56916e\n0x569186"]
    BB15["Block 15\n0x569189\n0x56918f"]
    BB16["Block 16\n0x569191\n0x5691ac"]
    BB17["Block 17\n0x5691af\n0x5691b5"]
    BB18["Block 18\n0x5691b7\n0x5691d2"]
    BB19["Block 19\n0x5691d5\n0x5691db"]
    BB20["Block 20\n0x5691dd\n0x5691fc"]
    BB21["Block 21\n0x5691ff\n0x56920e"]
    BB22["Block 22\n0x56921c\n0x569227"]
    BB23["Block 23\n0x56922e\n0x569234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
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
    BB21 -->|"branch true"| BB7
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x568ff0 | 0x56908b | 0 | 2 |
| 1 | 0x569096 | 0x56909b | 1 | 1 |
| 2 | 0x56908d | 0x569094 | 1 | 1 |
| 3 | 0x5690a4 | 0x5690b5 | 2 | 2 |
| 4 | 0x5690bb | 0x5690c8 | 1 | 1 |
| 5 | 0x5690d0 | 0x5690da | 2 | 2 |
| 6 | 0x5690e0 | 0x5690fa | 1 | 1 |
| 7 | 0x569100 | 0x56910d | 2 | 2 |
| 8 | 0x56910f | 0x56910f | 1 | 1 |
| 9 | 0x569114 | 0x56911b | 2 | 2 |
| 10 | 0x56911d | 0x56911d | 1 | 1 |
| 11 | 0x569122 | 0x569149 | 2 | 2 |
| 12 | 0x56914b | 0x569163 | 1 | 1 |
| 13 | 0x569166 | 0x56916c | 2 | 2 |
| 14 | 0x56916e | 0x569186 | 1 | 1 |
| 15 | 0x569189 | 0x56918f | 2 | 2 |
| 16 | 0x569191 | 0x5691ac | 1 | 1 |
| 17 | 0x5691af | 0x5691b5 | 2 | 2 |
| 18 | 0x5691b7 | 0x5691d2 | 1 | 1 |
| 19 | 0x5691d5 | 0x5691db | 2 | 2 |
| 20 | 0x5691dd | 0x5691fc | 1 | 1 |
| 21 | 0x5691ff | 0x56920e | 2 | 2 |
| 22 | 0x56921c | 0x569227 | 2 | 2 |
| 23 | 0x56922e | 0x569234 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `lVar11` | local | 19 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar12` | local | 1 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_15 | char |
| parameter | param_14 | char |
| parameter | param_11 | char |
| parameter | param_10 | undefined4 |
| parameter | param_13 | char |
| parameter | param_12 | char |
| parameter | param_1 | undefined4 |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined2 * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x565200, 8) |
| call_arg | callee: (ram, 0x565200, 8) |
| call_arg | callee: (ram, 0x565200, 8) |
| call_arg | callee: (ram, 0x565200, 8) |
| call_arg | callee: (ram, 0x565200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00568ff0["FUN_00568ff0"]
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568ff0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568ff0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568ff0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568ff0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568ff0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568ff0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568ff0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568ff0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00568ff0 -->|"call"| thunk_FUN_00408258_callee
    FUN_00565200_callee["FUN_00565200"]
    FUN_00568ff0 -->|"call"| FUN_00565200_callee
    FUN_00565200_callee["FUN_00565200"]
    FUN_00568ff0 -->|"call"| FUN_00565200_callee
    FUN_00565200_callee["FUN_00565200"]
    FUN_00568ff0 -->|"call"| FUN_00565200_callee
    FUN_00565200_callee["FUN_00565200"]
    FUN_00568ff0 -->|"call"| FUN_00565200_callee
    FUN_00565200_callee["FUN_00565200"]
    FUN_00568ff0 -->|"call"| FUN_00565200_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56900c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569011` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56902f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569034` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56904e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569053` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56906f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569077` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x569096` | No | Yes | FUN_00408258 |
| `FUN_00565200` | `—` | `0x565200` | `0x56915e` | No | No |  |
| `FUN_00565200` | `—` | `0x565200` | `0x569181` | No | No |  |
| `FUN_00565200` | `—` | `0x565200` | `0x5691a7` | No | No |  |
| `FUN_00565200` | `—` | `0x565200` | `0x5691cd` | No | No |  |
| `FUN_00565200` | `—` | `0x565200` | `0x5691f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4822e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482a18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
