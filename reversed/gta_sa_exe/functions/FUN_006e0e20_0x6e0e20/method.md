# Function: `FUN_006e0e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0e20` |
| **Signature** | `undefined FUN_006e0e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0e20\n0x6e0e5b"]
    BB1["Block 1\n0x6e0e5d\n0x6e0e6c"]
    BB2["Block 2\n0x6e0e6e\n0x6e0e7d"]
    BB3["Block 3\n0x6e0e7f\n0x6e0e8e"]
    BB4["Block 4\n0x6e0e94\n0x6e0eb8"]
    BB5["Block 5\n0x6e0eba\n0x6e0ef6"]
    BB6["Block 6\n0x6e0efa\n0x6e0f01"]
    BB7["Block 7\n0x6e0f08\n0x6e0f08"]
    BB8["Block 8\n0x6e0f03\n0x6e0f06"]
    BB9["Block 9\n0x6e0f0d\n0x6e1000"]
    BB10["Block 10\n0x6e1002\n0x6e1004"]
    BB11["Block 11\n0x6e100a\n0x6e13b9"]
    BB12["Block 12\n0x6e13bb\n0x6e13d0"]
    BB13["Block 13\n0x6e13d5\n0x6e142e"]
    BB14["Block 14\n0x6e142f\n0x6e1436"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0e20 | 0x6e0e5b | 0 | 2 |
| 1 | 0x6e0e5d | 0x6e0e6c | 1 | 2 |
| 2 | 0x6e0e6e | 0x6e0e7d | 1 | 2 |
| 3 | 0x6e0e7f | 0x6e0e8e | 1 | 2 |
| 4 | 0x6e0e94 | 0x6e0eb8 | 4 | 2 |
| 5 | 0x6e0eba | 0x6e0ef6 | 1 | 1 |
| 6 | 0x6e0efa | 0x6e0f01 | 2 | 2 |
| 7 | 0x6e0f08 | 0x6e0f08 | 1 | 1 |
| 8 | 0x6e0f03 | 0x6e0f06 | 1 | 1 |
| 9 | 0x6e0f0d | 0x6e1000 | 2 | 2 |
| 10 | 0x6e1002 | 0x6e1004 | 1 | 1 |
| 11 | 0x6e100a | 0x6e13b9 | 2 | 2 |
| 12 | 0x6e13bb | 0x6e13d0 | 1 | 1 |
| 13 | 0x6e13d5 | 0x6e142e | 2 | 1 |
| 14 | 0x6e142f | 0x6e1436 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fStack_10` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 12 |
| `fStack_30` | local | 17 |
| `fStack_34` | local | 17 |
| `fStack_38` | local | 17 |
| `fStack_3c` | local | 28 |
| `fStack_4` | local | 12 |
| `fStack_40` | local | 28 |
| `fStack_44` | local | 28 |
| `fStack_48` | local | 27 |
| `fStack_4c` | local | 27 |
| `fStack_50` | local | 27 |
| `fStack_54` | local | 12 |
| `fStack_58` | local | 15 |
| `fStack_5c` | local | 15 |
| `fStack_60` | local | 15 |
| `fStack_64` | local | 12 |
| `fStack_68` | local | 12 |
| `fStack_6c` | local | 12 |
| `fStack_70` | local | 12 |
| `fStack_74` | local | 12 |
| `fStack_78` | local | 12 |
| `fStack_7c` | local | 27 |
| `fStack_80` | local | 31 |
| `fStack_84` | local | 32 |
| `fStack_88` | local | 16 |
| `fStack_8c` | local | 31 |
| `fStack_90` | local | 31 |
| `fStack_94` | local | 31 |
| `fVar1` | local | 4 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0e20["FUN_006e0e20"]
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e0e20 -->|"call"| FUN_0059c890_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006e0e20 -->|"call"| FUN_0059c970_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0e20 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e0e20 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e0e20 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006e0e20 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e0e20 -->|"call"| FUN_0059c910_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006e0e20 -->|"call"| FUN_007ef450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e0ea7` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e0f32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f60` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f6c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f86` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f92` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0f9f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0fac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0fb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0fc8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e0fd5` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e0fed` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e1044` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6e1058` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e1064` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6e13ae` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6e13c8` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6e13d0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e13dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e13ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e13f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e1403` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e1410` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e141c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e1428` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a2eda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2ef2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
