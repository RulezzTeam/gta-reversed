# Function: `FUN_006002f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6002f0` |
| **Signature** | `undefined FUN_006002f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6002f0\n0x60036c"]
    BB1["Block 1\n0x6004c6\n0x6004cf"]
    BB2["Block 2\n0x600372\n0x600379"]
    BB3["Block 3\n0x600380\n0x600390"]
    BB4["Block 4\n0x600392\n0x600394"]
    BB5["Block 5\n0x60039a\n0x6003a8"]
    BB6["Block 6\n0x6003b0\n0x6003c3"]
    BB7["Block 7\n0x6003c5\n0x6003c7"]
    BB8["Block 8\n0x6003cd\n0x6003d1"]
    BB9["Block 9\n0x6003d7\n0x6003e2"]
    BB10["Block 10\n0x6003e8\n0x6003f1"]
    BB11["Block 11\n0x6003f3\n0x600402"]
    BB12["Block 12\n0x600408\n0x600411"]
    BB13["Block 13\n0x600413\n0x600425"]
    BB14["Block 14\n0x600427\n0x60046e"]
    BB15["Block 15\n0x600470\n0x60048d"]
    BB16["Block 16\n0x600491\n0x600498"]
    BB17["Block 17\n0x60049e\n0x6004b1"]
    BB18["Block 18\n0x6004b7\n0x6004c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB6
    BB17 -->|"branch false"| BB3
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6002f0 | 0x60036c | 0 | 2 |
| 1 | 0x6004c6 | 0x6004cf | 1 | 0 |
| 2 | 0x600372 | 0x600379 | 1 | 1 |
| 3 | 0x600380 | 0x600390 | 2 | 2 |
| 4 | 0x600392 | 0x600394 | 1 | 2 |
| 5 | 0x60039a | 0x6003a8 | 2 | 2 |
| 6 | 0x6003b0 | 0x6003c3 | 2 | 2 |
| 7 | 0x6003c5 | 0x6003c7 | 1 | 2 |
| 8 | 0x6003cd | 0x6003d1 | 2 | 2 |
| 9 | 0x6003d7 | 0x6003e2 | 1 | 2 |
| 10 | 0x6003e8 | 0x6003f1 | 1 | 2 |
| 11 | 0x6003f3 | 0x600402 | 1 | 2 |
| 12 | 0x600408 | 0x600411 | 2 | 2 |
| 13 | 0x600413 | 0x600425 | 1 | 2 |
| 14 | 0x600427 | 0x60046e | 2 | 2 |
| 15 | 0x600470 | 0x60048d | 1 | 1 |
| 16 | 0x600491 | 0x600498 | 7 | 2 |
| 17 | 0x60049e | 0x6004b1 | 3 | 2 |
| 18 | 0x6004b7 | 0x6004c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_1004` | local | 13 |
| `fStack_1008` | local | 13 |
| `fStack_100c` | local | 13 |
| `fStack_1014` | local | 19 |
| `fVar2` | local | 1 |
| `iStack_1010` | local | 13 |
| `iVar1` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 4 |
| `iVar7` | local | 3 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar8` | local | 3 |
| `uStack_1018` | local | 13 |
| `uStack_1019` | local | 6 |
| `uStack_4` | local | 13 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_8 | int * |
| parameter | param_9 | int * |
| parameter | param_6 | char |
| parameter | param_7 | int |
| parameter | param_4 | uint |
| parameter | param_5 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebb00, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006002f0["FUN_006002f0"]
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_006002f0 -->|"call"| FUN_00564a20_callee
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_006002f0 -->|"call"| FUN_004c4c70_callee
    __stricmp_callee["__stricmp"]
    FUN_006002f0 -->|"call"| __stricmp_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_006002f0 -->|"call"| FUN_005ee190_callee
    FUN_005ebb00_callee["FUN_005ebb00"]
    FUN_006002f0 -->|"call"| FUN_005ebb00_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_006002f0 -->|"call"| FUN_005334f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x600356` | No | No |  |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x6003b3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6003f8` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x600417` | No | No |  |
| `FUN_005ebb00` | `—` | `0x5ebb00` | `0x60041e` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x60042f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476993` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
