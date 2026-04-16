# Function: `FUN_006178b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6178b0` |
| **Signature** | `undefined FUN_006178b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6178b0\n0x6178c3"]
    BB1["Block 1\n0x6178c9\n0x6178ce"]
    BB2["Block 2\n0x617940\n0x617953"]
    BB3["Block 3\n0x6178d0\n0x6178d5"]
    BB4["Block 4\n0x6178df\n0x6178df"]
    BB5["Block 5\n0x6178d7\n0x6178dd"]
    BB6["Block 6\n0x6178e1\n0x6178e7"]
    BB7["Block 7\n0x617929\n0x61792b"]
    BB8["Block 8\n0x61792d\n0x61793e"]
    BB9["Block 9\n0x6178e9\n0x6178f7"]
    BB10["Block 10\n0x6178f9\n0x617927"]
    BB11["Block 11\n0x617956\n0x61795d"]
    BB12["Block 12\n0x617963\n0x61796d"]
    BB13["Block 13\n0x617970\n0x617a06"]
    BB14["Block 14\n0x617a0c\n0x617a56"]
    BB15["Block 15\n0x617a5c\n0x617a9b"]
    BB16["Block 16\n0x617aa1\n0x617b0b"]
    BB17["Block 17\n0x617b18\n0x617b20"]
    BB18["Block 18\n0x617b0d\n0x617b16"]
    BB19["Block 19\n0x617b21\n0x617b5a"]
    BB20["Block 20\n0x617b5c\n0x617b8e"]
    BB21["Block 21\n0x617b95\n0x617bcc"]
    BB22["Block 22\n0x617bce\n0x617bd4"]
    BB23["Block 23\n0x617bd9\n0x617be0"]
    BB24["Block 24\n0x617be7\n0x617be7"]
    BB25["Block 25\n0x617be2\n0x617be5"]
    BB26["Block 26\n0x617bea\n0x617beb"]
    BB27["Block 27\n0x617bf0\n0x617bf6"]
    BB28["Block 28\n0x617bfc\n0x617c03"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6178b0 | 0x6178c3 | 0 | 2 |
| 1 | 0x6178c9 | 0x6178ce | 1 | 2 |
| 2 | 0x617940 | 0x617953 | 1 | 1 |
| 3 | 0x6178d0 | 0x6178d5 | 1 | 2 |
| 4 | 0x6178df | 0x6178df | 1 | 1 |
| 5 | 0x6178d7 | 0x6178dd | 1 | 1 |
| 6 | 0x6178e1 | 0x6178e7 | 2 | 2 |
| 7 | 0x617929 | 0x61792b | 1 | 2 |
| 8 | 0x61792d | 0x61793e | 1 | 1 |
| 9 | 0x6178e9 | 0x6178f7 | 1 | 2 |
| 10 | 0x6178f9 | 0x617927 | 1 | 1 |
| 11 | 0x617956 | 0x61795d | 6 | 2 |
| 12 | 0x617963 | 0x61796d | 1 | 1 |
| 13 | 0x617970 | 0x617a06 | 2 | 2 |
| 14 | 0x617a0c | 0x617a56 | 1 | 2 |
| 15 | 0x617a5c | 0x617a9b | 1 | 2 |
| 16 | 0x617aa1 | 0x617b0b | 1 | 2 |
| 17 | 0x617b18 | 0x617b20 | 1 | 1 |
| 18 | 0x617b0d | 0x617b16 | 1 | 1 |
| 19 | 0x617b21 | 0x617b5a | 2 | 2 |
| 20 | 0x617b5c | 0x617b8e | 1 | 1 |
| 21 | 0x617b95 | 0x617bcc | 2 | 2 |
| 22 | 0x617bce | 0x617bd4 | 1 | 1 |
| 23 | 0x617bd9 | 0x617be0 | 2 | 2 |
| 24 | 0x617be7 | 0x617be7 | 1 | 1 |
| 25 | 0x617be2 | 0x617be5 | 1 | 1 |
| 26 | 0x617bea | 0x617beb | 2 | 1 |
| 27 | 0x617bf0 | 0x617bf6 | 4 | 2 |
| 28 | 0x617bfc | 0x617c03 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST1` | local | 1 |
| `fStack_10` | local | 22 |
| `fStack_14` | local | 20 |
| `fStack_18` | local | 20 |
| `fStack_1c` | local | 20 |
| `fStack_20` | local | 20 |
| `fStack_30` | local | 21 |
| `fStack_34` | local | 21 |
| `fStack_38` | local | 21 |
| `fStack_3c` | local | 20 |
| `fStack_4` | local | 22 |
| `fStack_40` | local | 20 |
| `fStack_44` | local | 20 |
| `fStack_48` | local | 18 |
| `fStack_4c` | local | 17 |
| `fStack_50` | local | 17 |
| `fStack_54` | local | 14 |
| `fStack_58` | local | 14 |
| `fStack_5c` | local | 14 |
| `fStack_60` | local | 21 |
| `fStack_64` | local | 21 |
| `fStack_68` | local | 21 |
| `fStack_6c` | local | 21 |
| `fStack_70` | local | 21 |
| `fStack_74` | local | 21 |
| `fStack_8` | local | 22 |
| `fStack_c` | local | 22 |
| `fVar2` | local | 1 |
| `fVar4` | local | 3 |
| `fVar8` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 4 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edd60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| call_arg | callee: (ram, 0x7edac0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x7edac0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x616cb0, 8) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x7eb5c0, 8) |
| call_arg | callee: (ram, 0x7ebbb0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x617650, 8) |
| call_arg | callee: (ram, 0x616cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006178b0["FUN_006178b0"]
    FUN_006184b0_caller["FUN_006184b0"]
    FUN_006184b0_caller --> FUN_006178b0
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_006178b0 -->|"call"| FUN_005e4280_callee
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_006178b0 -->|"call"| FUN_007eddc0_callee
    FUN_007edd60_callee["FUN_007edd60"]
    FUN_006178b0 -->|"call"| FUN_007edd60_callee
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_006178b0 -->|"call"| FUN_007eddc0_callee
    FUN_007edac0_callee["FUN_007edac0"]
    FUN_006178b0 -->|"call"| FUN_007edac0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_006178b0 -->|"call"| FUN_007ed9b0_callee
    FUN_007edac0_callee["FUN_007edac0"]
    FUN_006178b0 -->|"call"| FUN_007edac0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_006178b0 -->|"call"| FUN_007ed9b0_callee
    FUN_00616cb0_callee["FUN_00616cb0"]
    FUN_006178b0 -->|"call"| FUN_00616cb0_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_006178b0 -->|"call"| FUN_00822380_callee
    FUN_007eb5c0_callee["FUN_007eb5c0"]
    FUN_006178b0 -->|"call"| FUN_007eb5c0_callee
    FUN_007ebbb0_callee["FUN_007ebbb0"]
    FUN_006178b0 -->|"call"| FUN_007ebbb0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_006178b0 -->|"call"| FUN_007eb7c0_callee
    FUN_00617650_callee["FUN_00617650"]
    FUN_006178b0 -->|"call"| FUN_00617650_callee
    FUN_00616cd0_callee["FUN_00616cd0"]
    FUN_006178b0 -->|"call"| FUN_00616cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006184b0` | `—` | `0x6184b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x6178f0` | No | No |  |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x617903` | No | No |  |
| `FUN_007edd60` | `—` | `0x7edd60` | `0x617936` | No | No |  |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x6179af` | No | No |  |
| `FUN_007edac0` | `—` | `0x7edac0` | `0x6179f3` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x617a16` | No | No |  |
| `FUN_007edac0` | `—` | `0x7edac0` | `0x617a43` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x617a66` | No | No |  |
| `FUN_00616cb0` | `—` | `0x616cb0` | `0x617aa3` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x617aac` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x617b21` | No | No |  |
| `FUN_007ebbb0` | `—` | `0x7ebbb0` | `0x617ba8` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x617bbd` | No | No |  |
| `FUN_00617650` | `—` | `0x617650` | `0x617bd4` | No | No |  |
| `FUN_00616cd0` | `—` | `0x616cd0` | `0x617beb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6184f3` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
