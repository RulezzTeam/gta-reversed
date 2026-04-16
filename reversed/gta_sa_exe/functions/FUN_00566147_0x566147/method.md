# Function: `FUN_00566147`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566147` |
| **Signature** | `undefined FUN_00566147(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x566147\n0x56624d"]
    BB1["Block 1\n0x56624d\n0x56624d"]
    BB2["Block 2\n0x5663a0\n0x5663e5"]
    BB3["Block 3\n0x566260\n0x56626a"]
    BB4["Block 4\n0x566270\n0x56627b"]
    BB5["Block 5\n0x566281\n0x566285"]
    BB6["Block 6\n0x56628b\n0x566292"]
    BB7["Block 7\n0x566294\n0x56629f"]
    BB8["Block 8\n0x5662a5\n0x566311"]
    BB9["Block 9\n0x566313\n0x566316"]
    BB10["Block 10\n0x566318\n0x566326"]
    BB11["Block 11\n0x56632b\n0x566356"]
    BB12["Block 12\n0x5663cd\n0x566413"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566147 | 0x56624d | 0 | 1 |
| 1 | 0x56624d | 0x56624d | 7 | 2 |
| 2 | 0x5663a0 | 0x5663e5 | 1 | 0 |
| 3 | 0x566260 | 0x56626a | 1 | 2 |
| 4 | 0x566270 | 0x56627b | 1 | 2 |
| 5 | 0x566281 | 0x566285 | 1 | 2 |
| 6 | 0x56628b | 0x566292 | 1 | 2 |
| 7 | 0x566294 | 0x56629f | 1 | 2 |
| 8 | 0x5662a5 | 0x566311 | 2 | 2 |
| 9 | 0x566313 | 0x566316 | 1 | 2 |
| 10 | 0x566318 | 0x566326 | 1 | 1 |
| 11 | 0x56632b | 0x566356 | 2 | 2 |
| 12 | 0x5663cd | 0x566413 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_7c` | local | 15 |
| `cVar5` | local | 1 |
| `fStack_84` | local | 15 |
| `fStack_9c` | local | 15 |
| `fStack_ac` | local | 15 |
| `fStack_b0` | local | 15 |
| `fStack_b4` | local | 15 |
| `fStack_b8` | local | 15 |
| `fStack_bc` | local | 15 |
| `fStack_c0` | local | 15 |
| `fStack_c4` | local | 18 |
| `iVar2` | local | 1 |
| `iVar8` | local | 1 |
| `param_1` | param | 22 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar6` | local | 1 |
| `piVar1` | local | 3 |
| `puStack_74` | local | 15 |
| `puStack_94` | local | 17 |
| `pvStack_4` | local | 17 |
| `sVar4` | local | 7 |
| `uStack_8` | local | 17 |
| `uStack_88` | local | 15 |
| `uStack_8c` | local | 15 |
| `uStack_90` | local | 15 |
| `uStack_a0` | local | 15 |
| `uStack_a4` | local | 15 |
| `uStack_a8` | local | 15 |
| `uStack_c` | local | 17 |
| `uStack_c8` | local | 15 |
| `uStack_cc` | local | 15 |
| `uStack_d0` | local | 15 |
| `uVar3` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | float |
| parameter | param_8 | int |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | float |
| parameter | param_1 | undefined4 |
| parameter | param_9 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x40f030, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563f40, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00566147["FUN_00566147"]
    FUN_0040a1b7_caller["FUN_0040a1b7"]
    FUN_0040a1b7_caller --> FUN_00566147
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_00566147 -->|"call"| thunk_FUN_0156c690_callee
    FUN_0040f030_callee["FUN_0040f030"]
    FUN_00566147 -->|"call"| FUN_0040f030_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00566147 -->|"call"| FUN_0059af40_callee
    FUN_00563f40_callee["FUN_00563f40"]
    FUN_00566147 -->|"call"| FUN_00563f40_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00566147 -->|"call"| FUN_00534250_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00566147 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00566147 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00566147 -->|"call"| FUN_00535300_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_00566147 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_00566147 -->|"call"| FUN_0040f700_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00566147 -->|"call"| FUN_0059acd0_callee
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_00566147 -->|"call"| FUN_0040f700_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00566147 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a1b7` | `—` | `0x40a1b7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x56617a` | No | Yes | FUN_0156c690 |
| `FUN_0040f030` | `—` | `0x40f030` | `0x56618b` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x56623d` | No | No |  |
| `FUN_00563f40` | `—` | `0x563f40` | `0x566295` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x5662ac` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x56631a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x566326` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x566338` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x56634c` | No | Yes | FUN_00401c9d |
| `FUN_0040f700` | `—` | `0x40f700` | `0x5663af` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5663c6` | No | No |  |
| `FUN_0040f700` | `—` | `0x40f700` | `0x5663f5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x56640c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a1cb` | FUN_0040a1b7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00566147 | — | READ | Yes | Yes |
