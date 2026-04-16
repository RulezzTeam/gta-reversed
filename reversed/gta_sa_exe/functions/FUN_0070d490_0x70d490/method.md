# Function: `FUN_0070d490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d490` |
| **Signature** | `undefined FUN_0070d490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x70d490\n0x70d4a4"]
    BB1["Block 1\n0x70d4fe\n0x70d50a"]
    BB2["Block 2\n0x70d4a6\n0x70d4b5"]
    BB3["Block 3\n0x70d81f\n0x70d824"]
    BB4["Block 4\n0x70d4bb\n0x70d4fc"]
    BB5["Block 5\n0x70d50e\n0x70d5b3"]
    BB6["Block 6\n0x70d5b5\n0x70d5c4"]
    BB7["Block 7\n0x70d5c6\n0x70d5d5"]
    BB8["Block 8\n0x70d5d7\n0x70d5e6"]
    BB9["Block 9\n0x70d5ec\n0x70d5fb"]
    BB10["Block 10\n0x70d5fd\n0x70d60c"]
    BB11["Block 11\n0x70d60e\n0x70d61d"]
    BB12["Block 12\n0x70d61f\n0x70d62e"]
    BB13["Block 13\n0x70d634\n0x70d64b"]
    BB14["Block 14\n0x70d64d\n0x70d65a"]
    BB15["Block 15\n0x70d65c\n0x70d669"]
    BB16["Block 16\n0x70d66b\n0x70d678"]
    BB17["Block 17\n0x70d67e\n0x70d695"]
    BB18["Block 18\n0x70d697\n0x70d6a4"]
    BB19["Block 19\n0x70d6a6\n0x70d6b3"]
    BB20["Block 20\n0x70d6b5\n0x70d6c2"]
    BB21["Block 21\n0x70d6c8\n0x70d81c"]
    BB22["Block 22\n0x70d81f\n0x70d824"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB22
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d490 | 0x70d4a4 | 0 | 2 |
| 1 | 0x70d4fe | 0x70d50a | 1 | 1 |
| 2 | 0x70d4a6 | 0x70d4b5 | 1 | 2 |
| 3 | 0x70d81f | 0x70d824 | 1 | 0 |
| 4 | 0x70d4bb | 0x70d4fc | 1 | 1 |
| 5 | 0x70d50e | 0x70d5b3 | 2 | 2 |
| 6 | 0x70d5b5 | 0x70d5c4 | 1 | 2 |
| 7 | 0x70d5c6 | 0x70d5d5 | 1 | 2 |
| 8 | 0x70d5d7 | 0x70d5e6 | 1 | 2 |
| 9 | 0x70d5ec | 0x70d5fb | 4 | 2 |
| 10 | 0x70d5fd | 0x70d60c | 1 | 2 |
| 11 | 0x70d60e | 0x70d61d | 1 | 2 |
| 12 | 0x70d61f | 0x70d62e | 1 | 2 |
| 13 | 0x70d634 | 0x70d64b | 4 | 2 |
| 14 | 0x70d64d | 0x70d65a | 1 | 2 |
| 15 | 0x70d65c | 0x70d669 | 1 | 2 |
| 16 | 0x70d66b | 0x70d678 | 1 | 2 |
| 17 | 0x70d67e | 0x70d695 | 4 | 2 |
| 18 | 0x70d697 | 0x70d6a4 | 1 | 2 |
| 19 | 0x70d6a6 | 0x70d6b3 | 1 | 2 |
| 20 | 0x70d6b5 | 0x70d6c2 | 1 | 2 |
| 21 | 0x70d6c8 | 0x70d81c | 4 | 1 |
| 22 | 0x70d81f | 0x70d824 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 2 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 3 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | byte |
| parameter | param_6 | byte |
| parameter | param_9 | short |
| parameter | param_8 | byte |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_11 | float |
| parameter | param_10 | undefined4 |
| parameter | param_12 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070d490["FUN_0070d490"]
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_0070d490
    FUN_0056ef90_caller["FUN_0056ef90"]
    FUN_0056ef90_caller --> FUN_0070d490
    FUN_006faec0_caller["FUN_006faec0"]
    FUN_006faec0_caller --> FUN_0070d490
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070d490 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_0070d490 -->|"call"| None_callee
    None_callee[""]
    FUN_0070d490 -->|"call"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_0070d490 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_0056ef90` | `—` | `0x56ef90` |
| `FUN_006faec0` | `—` | `0x6faec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70d4cb` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x70d512` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x70d518` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x70d817` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fb2e6` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742eaf` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f45` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743073` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74311d` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743a0a` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743bd4` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f18b` | FUN_0056ef90 | — | UNCONDITIONAL_CALL | Yes | Yes |
