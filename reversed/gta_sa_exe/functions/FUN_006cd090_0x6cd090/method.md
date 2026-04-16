# Function: `FUN_006cd090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd090` |
| **Signature** | `undefined FUN_006cd090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd090\n0x6cd0a7"]
    BB1["Block 1\n0x6cd0bb\n0x6cd0c3"]
    BB2["Block 2\n0x6cd0a9\n0x6cd0b9"]
    BB3["Block 3\n0x6cd0f0\n0x6cd0f8"]
    BB4["Block 4\n0x6cd0fe\n0x6cd23f"]
    BB5["Block 5\n0x6cd24a\n0x6cd24f"]
    BB6["Block 6\n0x6cd241\n0x6cd248"]
    BB7["Block 7\n0x6cd258\n0x6cd28e"]
    BB8["Block 8\n0x6cd290\n0x6cd2c2"]
    BB9["Block 9\n0x6cd2c4\n0x6cd2c9"]
    BB10["Block 10\n0x6cd2ce\n0x6cd2ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd090 | 0x6cd0a7 | 0 | 2 |
| 1 | 0x6cd0bb | 0x6cd0c3 | 1 | 1 |
| 2 | 0x6cd0a9 | 0x6cd0b9 | 1 | 1 |
| 3 | 0x6cd0f0 | 0x6cd0f8 | 3 | 2 |
| 4 | 0x6cd0fe | 0x6cd23f | 1 | 2 |
| 5 | 0x6cd24a | 0x6cd24f | 1 | 1 |
| 6 | 0x6cd241 | 0x6cd248 | 1 | 1 |
| 7 | 0x6cd258 | 0x6cd28e | 2 | 2 |
| 8 | 0x6cd290 | 0x6cd2c2 | 1 | 2 |
| 9 | 0x6cd2c4 | 0x6cd2c9 | 2 | 1 |
| 10 | 0x6cd2ce | 0x6cd2ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_4c` | local | 17 |
| `fStack_58` | local | 17 |
| `fStack_5c` | local | 17 |
| `fStack_60` | local | 17 |
| `fStack_78` | local | 3 |
| `fStack_7c` | local | 3 |
| `fVar1` | local | 3 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar9` | local | 3 |
| `iStack_80` | local | 3 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar6` | local | 2 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x41a820, 8) |
| global_write | addr: (stack, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006cd090["FUN_006cd090"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006cd090
    _rand_callee["_rand"]
    FUN_006cd090 -->|"call"| _rand_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006cd090 -->|"call"| FUN_0056e010_callee
    _rand_callee["_rand"]
    FUN_006cd090 -->|"call"| _rand_callee
    None_callee[""]
    FUN_006cd090 -->|"call"| None_callee
    None_callee[""]
    FUN_006cd090 -->|"call"| None_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006cd090 -->|"call"| FUN_0056e010_callee
    _rand_callee["_rand"]
    FUN_006cd090 -->|"call"| _rand_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_006cd090 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_006cd090 -->|"call"| thunk_FUN_00408258_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006cd090 -->|"call"| FUN_0040fd10_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006cd090 -->|"call"| FUN_0056a490_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006cd090 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006cd090 -->|"call"| FUN_00821b40_callee
    FUN_0041a820_callee["FUN_0041a820"]
    FUN_006cd090 -->|"call"| FUN_0041a820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6cd0fe` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6cd124` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6cd13b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6cd160` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6cd16e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6cd182` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6cd199` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x6cd1fd` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6cd24a` | No | Yes | FUN_00408258 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6cd26b` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6cd284` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6cd2aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6cd2b2` | No | No |  |
| `FUN_0041a820` | `—` | `0x41a820` | `0x6cd2b8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd39a` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd6a9` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
