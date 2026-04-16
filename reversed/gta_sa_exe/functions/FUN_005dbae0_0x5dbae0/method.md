# Function: `FUN_005dbae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dbae0` |
| **Signature** | `undefined FUN_005dbae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5dbae0\n0x5dbaef"]
    BB1["Block 1\n0x5dbaf5\n0x5dbb67"]
    BB2["Block 2\n0x5dbb70\n0x5dbb8f"]
    BB3["Block 3\n0x5dbbb4\n0x5dbbb4"]
    BB4["Block 4\n0x5dbbaa\n0x5dbbb2"]
    BB5["Block 5\n0x5dbba0\n0x5dbba8"]
    BB6["Block 6\n0x5dbb96\n0x5dbb9e"]
    BB7["Block 7\n0x5dbbbe\n0x5dbbbe"]
    BB8["Block 8\n0x5dbbc4\n0x5dbbc8"]
    BB9["Block 9\n0x5dbbce\n0x5dbbec"]
    BB10["Block 10\n0x5dbbf4\n0x5dbc10"]
    BB11["Block 11\n0x5dbc12\n0x5dbc19"]
    BB12["Block 12\n0x5dbc1f\n0x5dbc36"]
    BB13["Block 13\n0x5dbc3c\n0x5dbc44"]
    BB14["Block 14\n0x5dbc4a\n0x5dbda7"]
    BB15["Block 15\n0x5dbdaa\n0x5dbdc4"]
    BB16["Block 16\n0x5dbdce\n0x5dbdd3"]
    BB17["Block 17\n0x5dbdd9\n0x5dbde6"]
    BB18["Block 18\n0x5dbdec\n0x5dbe24"]
    BB19["Block 19\n0x5dbe25\n0x5dbe28"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB10
    BB16 -->|"fallthrough"| BB7
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dbae0 | 0x5dbaef | 0 | 2 |
| 1 | 0x5dbaf5 | 0x5dbb67 | 1 | 1 |
| 2 | 0x5dbb70 | 0x5dbb8f | 2 | 5 |
| 3 | 0x5dbbb4 | 0x5dbbb4 | 1 | 1 |
| 4 | 0x5dbbaa | 0x5dbbb2 | 1 | 1 |
| 5 | 0x5dbba0 | 0x5dbba8 | 1 | 1 |
| 6 | 0x5dbb96 | 0x5dbb9e | 1 | 1 |
| 7 | 0x5dbbbe | 0x5dbbbe | 6 | 2 |
| 8 | 0x5dbbc4 | 0x5dbbc8 | 1 | 2 |
| 9 | 0x5dbbce | 0x5dbbec | 1 | 1 |
| 10 | 0x5dbbf4 | 0x5dbc10 | 2 | 2 |
| 11 | 0x5dbc12 | 0x5dbc19 | 1 | 2 |
| 12 | 0x5dbc1f | 0x5dbc36 | 1 | 2 |
| 13 | 0x5dbc3c | 0x5dbc44 | 2 | 2 |
| 14 | 0x5dbc4a | 0x5dbda7 | 1 | 1 |
| 15 | 0x5dbdaa | 0x5dbdc4 | 4 | 2 |
| 16 | 0x5dbdce | 0x5dbdd3 | 2 | 1 |
| 17 | 0x5dbdd9 | 0x5dbde6 | 1 | 2 |
| 18 | 0x5dbdec | 0x5dbe24 | 1 | 1 |
| 19 | 0x5dbe25 | 0x5dbe28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iStack_68` | local | 3 |
| `iStack_6c` | local | 3 |
| `iVar8` | local | 2 |
| `iVar9` | local | 1 |
| `psVar12` | local | 3 |
| `puStack_74` | local | 3 |
| `puVar1` | local | 1 |
| `puVar13` | local | 3 |
| `puVar2` | local | 3 |
| `sStack_2c` | local | 27 |
| `uStack_10` | local | 27 |
| `uStack_14` | local | 27 |
| `uStack_17` | local | 27 |
| `uStack_18` | local | 27 |
| `uStack_1c` | local | 28 |
| `uStack_20` | local | 27 |
| `uStack_24` | local | 27 |
| `uStack_28` | local | 27 |
| `uStack_2a` | local | 27 |
| `uStack_30` | local | 27 |
| `uStack_34` | local | 27 |
| `uStack_38` | local | 27 |
| `uStack_3c` | local | 27 |
| `uStack_4` | local | 27 |
| `uStack_40` | local | 27 |
| `uStack_44` | local | 27 |
| `uStack_48` | local | 27 |
| `uStack_4c` | local | 27 |
| `uStack_50` | local | 27 |
| `uStack_54` | local | 27 |
| `uStack_58` | local | 27 |
| `uStack_5c` | local | 27 |
| `uStack_78` | local | 6 |
| `uStack_8` | local | 27 |
| `uStack_c` | local | 27 |
| `uVar10` | local | 2 |
| `uVar11` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6f9de0, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5db1d0, 8) |
| call_arg | callee: (ram, 0x5db250, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dbae0["FUN_005dbae0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_005dbae0
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_005dbae0 -->|"call"| FUN_0049ea50_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    thunk_FUN_00401a13_callee["thunk_FUN_00401a13"]
    FUN_005dbae0 -->|"call"| thunk_FUN_00401a13_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_005dbae0 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_005dbae0 -->|"call"| FUN_00420c40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dbae0 -->|"call"| FUN_00821b40_callee
    FUN_005db1d0_callee["FUN_005db1d0"]
    FUN_005dbae0 -->|"call"| FUN_005db1d0_callee
    FUN_005db250_callee["FUN_005db250"]
    FUN_005dbae0 -->|"call"| FUN_005db250_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005dbae0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x5dbae8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb02` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb0f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb1c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb28` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb35` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb4e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbb5b` | Yes | No |  |
| `thunk_FUN_00401a13` | `—` | `0x6f9de0` | `0x5dbbd4` | No | Yes | FUN_00401a13 |
| `FUN_00420c40` | `—` | `0x420c40` | `0x5dbc09` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x5dbc2f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dbd27` | No | No |  |
| `FUN_005db1d0` | `—` | `0x5db1d0` | `0x5dbda2` | No | No |  |
| `FUN_005db250` | `—` | `0x5db250` | `0x5dbdd9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbdf5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbe02` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbe0f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dbe1b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e103` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
