# Function: `FUN_0061c7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c7f0` |
| **Signature** | `undefined FUN_0061c7f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x61c7f0\n0x61c7fa"]
    BB1["Block 1\n0x61c7fc\n0x61c802"]
    BB2["Block 2\n0x61c804\n0x61c809"]
    BB3["Block 3\n0x61c80b\n0x61c819"]
    BB4["Block 4\n0x61c81b\n0x61c827"]
    BB5["Block 5\n0x61c82a\n0x61c82f"]
    BB6["Block 6\n0x61c831\n0x61c842"]
    BB7["Block 7\n0x61c846\n0x61c84a"]
    BB8["Block 8\n0x61c84d\n0x61c850"]
    BB9["Block 9\n0x61c852\n0x61c854"]
    BB10["Block 10\n0x61c856\n0x61c859"]
    BB11["Block 11\n0x61c846\n0x61c84a"]
    BB12["Block 12\n0x61c85b\n0x61c85e"]
    BB13["Block 13\n0x61c846\n0x61c84a"]
    BB14["Block 14\n0x61c860\n0x61c88b"]
    BB15["Block 15\n0x61c89b\n0x61c89d"]
    BB16["Block 16\n0x61c89f\n0x61c8a2"]
    BB17["Block 17\n0x61c8a4\n0x61c8a6"]
    BB18["Block 18\n0x61c8a8\n0x61c8b2"]
    BB19["Block 19\n0x61c8b4\n0x61c8b6"]
    BB20["Block 20\n0x61c8b8\n0x61c8cb"]
    BB21["Block 21\n0x61c99a\n0x61c99f"]
    BB22["Block 22\n0x61c88d\n0x61c899"]
    BB23["Block 23\n0x61c8d1\n0x61c8ec"]
    BB24["Block 24\n0x61c99c\n0x61c99f"]
    BB25["Block 25\n0x61c8f2\n0x61c8f7"]
    BB26["Block 26\n0x61c928\n0x61c92d"]
    BB27["Block 27\n0x61c99c\n0x61c99f"]
    BB28["Block 28\n0x61c8f9\n0x61c8fe"]
    BB29["Block 29\n0x61c900\n0x61c91d"]
    BB30["Block 30\n0x61c921\n0x61c926"]
    BB31["Block 31\n0x61c92f\n0x61c940"]
    BB32["Block 32\n0x61c942\n0x61c94e"]
    BB33["Block 33\n0x61c951\n0x61c961"]
    BB34["Block 34\n0x61c963\n0x61c977"]
    BB35["Block 35\n0x61c97a\n0x61c990"]
    BB36["Block 36\n0x61c992\n0x61c994"]
    BB37["Block 37\n0x61c996\n0x61c996"]
    BB38["Block 38\n0x61c99a\n0x61c99f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB38
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c7f0 | 0x61c7fa | 0 | 2 |
| 1 | 0x61c7fc | 0x61c802 | 1 | 2 |
| 2 | 0x61c804 | 0x61c809 | 1 | 2 |
| 3 | 0x61c80b | 0x61c819 | 1 | 2 |
| 4 | 0x61c81b | 0x61c827 | 1 | 1 |
| 5 | 0x61c82a | 0x61c82f | 2 | 2 |
| 6 | 0x61c831 | 0x61c842 | 1 | 1 |
| 7 | 0x61c846 | 0x61c84a | 4 | 0 |
| 8 | 0x61c84d | 0x61c850 | 1 | 2 |
| 9 | 0x61c852 | 0x61c854 | 1 | 2 |
| 10 | 0x61c856 | 0x61c859 | 1 | 2 |
| 11 | 0x61c846 | 0x61c84a | 1 | 0 |
| 12 | 0x61c85b | 0x61c85e | 1 | 2 |
| 13 | 0x61c846 | 0x61c84a | 1 | 0 |
| 14 | 0x61c860 | 0x61c88b | 3 | 2 |
| 15 | 0x61c89b | 0x61c89d | 1 | 2 |
| 16 | 0x61c89f | 0x61c8a2 | 1 | 2 |
| 17 | 0x61c8a4 | 0x61c8a6 | 1 | 2 |
| 18 | 0x61c8a8 | 0x61c8b2 | 2 | 1 |
| 19 | 0x61c8b4 | 0x61c8b6 | 2 | 2 |
| 20 | 0x61c8b8 | 0x61c8cb | 1 | 2 |
| 21 | 0x61c99a | 0x61c99f | 1 | 0 |
| 22 | 0x61c88d | 0x61c899 | 1 | 1 |
| 23 | 0x61c8d1 | 0x61c8ec | 4 | 2 |
| 24 | 0x61c99c | 0x61c99f | 1 | 0 |
| 25 | 0x61c8f2 | 0x61c8f7 | 1 | 2 |
| 26 | 0x61c928 | 0x61c92d | 1 | 2 |
| 27 | 0x61c99c | 0x61c99f | 1 | 0 |
| 28 | 0x61c8f9 | 0x61c8fe | 1 | 2 |
| 29 | 0x61c900 | 0x61c91d | 1 | 1 |
| 30 | 0x61c921 | 0x61c926 | 2 | 1 |
| 31 | 0x61c92f | 0x61c940 | 2 | 2 |
| 32 | 0x61c942 | 0x61c94e | 1 | 1 |
| 33 | 0x61c951 | 0x61c961 | 2 | 2 |
| 34 | 0x61c963 | 0x61c977 | 1 | 0 |
| 35 | 0x61c97a | 0x61c990 | 1 | 2 |
| 36 | 0x61c992 | 0x61c994 | 1 | 2 |
| 37 | 0x61c996 | 0x61c996 | 1 | 1 |
| 38 | 0x61c99a | 0x61c99f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `cVar1` | local | 4 |
| `cVar2` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c7f0["FUN_0061c7f0"]
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_0061c7f0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_0061c7f0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0061c7f0 -->|"call"| FUN_004d3fb0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0061c7f0 -->|"call"| FUN_00743c60_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0061c7f0 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_0061c7f0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_0061c7f0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0061c7f0 -->|"call"| FUN_004d3fb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0061c7f0 -->|"call"| FUN_004087e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x61c81c` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x61c822` | No | Yes | FUN_004017fa |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x61c83a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x61c879` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x61c915` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x61c943` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x61c949` | No | Yes | FUN_004017fa |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x61c964` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61c983` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629bad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629c02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629f9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629fc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
