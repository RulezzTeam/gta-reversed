# Function: `FUN_00661bd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661bd9` |
| **Signature** | `undefined FUN_00661bd9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x661bd9\n0x661bdc"]
    BB1["Block 1\n0x661d28\n0x661d2f"]
    BB2["Block 2\n0x661be2\n0x661bea"]
    BB3["Block 3\n0x661d28\n0x661d2f"]
    BB4["Block 4\n0x661bf0\n0x661bf7"]
    BB5["Block 5\n0x661d28\n0x661d2f"]
    BB6["Block 6\n0x661bfd\n0x661c0f"]
    BB7["Block 7\n0x661c11\n0x661c13"]
    BB8["Block 8\n0x661d28\n0x661d2f"]
    BB9["Block 9\n0x661c19\n0x661c21"]
    BB10["Block 10\n0x661d28\n0x661d2f"]
    BB11["Block 11\n0x661c27\n0x661c34"]
    BB12["Block 12\n0x661d28\n0x661d2f"]
    BB13["Block 13\n0x661c3a\n0x661c47"]
    BB14["Block 14\n0x661d28\n0x661d2f"]
    BB15["Block 15\n0x661c4d\n0x661c67"]
    BB16["Block 16\n0x661d28\n0x661d2f"]
    BB17["Block 17\n0x661c6d\n0x661c79"]
    BB18["Block 18\n0x661d28\n0x661d2f"]
    BB19["Block 19\n0x661c7f\n0x661c87"]
    BB20["Block 20\n0x661c89\n0x661c8b"]
    BB21["Block 21\n0x661d28\n0x661d2f"]
    BB22["Block 22\n0x661c91\n0x661c93"]
    BB23["Block 23\n0x661c95\n0x661c9d"]
    BB24["Block 24\n0x661d28\n0x661d2f"]
    BB25["Block 25\n0x661ca3\n0x661ca5"]
    BB26["Block 26\n0x661ca7\n0x661cae"]
    BB27["Block 27\n0x661d28\n0x661d2f"]
    BB28["Block 28\n0x661cb0\n0x661cb7"]
    BB29["Block 29\n0x661cb9\n0x661ccb"]
    BB30["Block 30\n0x661ccd\n0x661cd5"]
    BB31["Block 31\n0x661cd7\n0x661cd7"]
    BB32["Block 32\n0x661cda\n0x661cdf"]
    BB33["Block 33\n0x661ce6\n0x661ce6"]
    BB34["Block 34\n0x661ce1\n0x661ce4"]
    BB35["Block 35\n0x661ce9\n0x661d0c"]
    BB36["Block 36\n0x661d0e\n0x661d15"]
    BB37["Block 37\n0x661d17\n0x661d1e"]
    BB38["Block 38\n0x661d20\n0x661d27"]
    BB39["Block 39\n0x661d28\n0x661d2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB39
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB39
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB39
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB39
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB39
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB39
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB39
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661bd9 | 0x661bdc | 0 | 2 |
| 1 | 0x661d28 | 0x661d2f | 1 | 0 |
| 2 | 0x661be2 | 0x661bea | 1 | 2 |
| 3 | 0x661d28 | 0x661d2f | 1 | 0 |
| 4 | 0x661bf0 | 0x661bf7 | 1 | 2 |
| 5 | 0x661d28 | 0x661d2f | 1 | 0 |
| 6 | 0x661bfd | 0x661c0f | 1 | 2 |
| 7 | 0x661c11 | 0x661c13 | 1 | 2 |
| 8 | 0x661d28 | 0x661d2f | 1 | 0 |
| 9 | 0x661c19 | 0x661c21 | 2 | 2 |
| 10 | 0x661d28 | 0x661d2f | 1 | 0 |
| 11 | 0x661c27 | 0x661c34 | 1 | 2 |
| 12 | 0x661d28 | 0x661d2f | 1 | 0 |
| 13 | 0x661c3a | 0x661c47 | 1 | 2 |
| 14 | 0x661d28 | 0x661d2f | 1 | 0 |
| 15 | 0x661c4d | 0x661c67 | 1 | 2 |
| 16 | 0x661d28 | 0x661d2f | 1 | 0 |
| 17 | 0x661c6d | 0x661c79 | 1 | 2 |
| 18 | 0x661d28 | 0x661d2f | 1 | 0 |
| 19 | 0x661c7f | 0x661c87 | 1 | 2 |
| 20 | 0x661c89 | 0x661c8b | 1 | 2 |
| 21 | 0x661d28 | 0x661d2f | 1 | 0 |
| 22 | 0x661c91 | 0x661c93 | 1 | 2 |
| 23 | 0x661c95 | 0x661c9d | 2 | 2 |
| 24 | 0x661d28 | 0x661d2f | 1 | 0 |
| 25 | 0x661ca3 | 0x661ca5 | 1 | 2 |
| 26 | 0x661ca7 | 0x661cae | 2 | 2 |
| 27 | 0x661d28 | 0x661d2f | 1 | 0 |
| 28 | 0x661cb0 | 0x661cb7 | 2 | 2 |
| 29 | 0x661cb9 | 0x661ccb | 1 | 2 |
| 30 | 0x661ccd | 0x661cd5 | 1 | 2 |
| 31 | 0x661cd7 | 0x661cd7 | 1 | 1 |
| 32 | 0x661cda | 0x661cdf | 2 | 2 |
| 33 | 0x661ce6 | 0x661ce6 | 1 | 1 |
| 34 | 0x661ce1 | 0x661ce4 | 1 | 1 |
| 35 | 0x661ce9 | 0x661d0c | 2 | 2 |
| 36 | 0x661d0e | 0x661d15 | 1 | 2 |
| 37 | 0x661d17 | 0x661d1e | 1 | 2 |
| 38 | 0x661d20 | 0x661d27 | 1 | 0 |
| 39 | 0x661d28 | 0x661d2f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 7 |
| `iVar5` | local | 4 |
| `in_EAX` | local | 1 |
| `in_stack_00000018` | local | 10 |
| `piVar4` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1d90, 8) |
| call_arg | callee: (ram, 0x6d1dd0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00661bd9["FUN_00661bd9"]
    FUN_0040160b_caller["FUN_0040160b"]
    FUN_0040160b_caller --> FUN_00661bd9
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00661bd9 -->|"call"| FUN_006d1080_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_00661bd9 -->|"call"| FUN_006d1d90_callee
    FUN_006d1dd0_callee["FUN_006d1dd0"]
    FUN_00661bd9 -->|"call"| FUN_006d1dd0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00661bd9 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00661bd9 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00661bd9 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00661bd9 -->|"call"| FUN_00406da0_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00661bd9 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00661bd9 -->|"call"| thunk_FUN_0156cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040160b` | `—` | `0x40160b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x661c19` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x661c2d` | No | No |  |
| `FUN_006d1dd0` | `—` | `0x6d1dd0` | `0x661c40` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x661c56` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x661c5f` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x661cf0` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x661cfc` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x661d0e` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x661d17` | No | Yes | FUN_0156cf30 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401611` | FUN_0040160b | — | UNCONDITIONAL_CALL | Yes | Yes |
