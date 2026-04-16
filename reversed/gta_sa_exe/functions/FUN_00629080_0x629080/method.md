# Function: `FUN_00629080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x629080` |
| **Signature** | `undefined FUN_00629080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x629080\n0x62909d"]
    BB1["Block 1\n0x6292ac\n0x6292bd"]
    BB2["Block 2\n0x6290a3\n0x6290ac"]
    BB3["Block 3\n0x629297\n0x62929c"]
    BB4["Block 4\n0x62934e\n0x629366"]
    BB5["Block 5\n0x62936c\n0x629390"]
    BB6["Block 6\n0x6292ac\n0x6292bd"]
    BB7["Block 7\n0x6292a2\n0x6292a5"]
    BB8["Block 8\n0x6292ac\n0x6292bd"]
    BB9["Block 9\n0x6292c0\n0x6292c8"]
    BB10["Block 10\n0x6292ca\n0x6292e2"]
    BB11["Block 11\n0x6292e4\n0x62930a"]
    BB12["Block 12\n0x6292ac\n0x6292bd"]
    BB13["Block 13\n0x62930d\n0x62931b"]
    BB14["Block 14\n0x6290b2\n0x6290b2"]
    BB15["Block 15\n0x629252\n0x62926a"]
    BB16["Block 16\n0x62926c\n0x629294"]
    BB17["Block 17\n0x6292ac\n0x6292bd"]
    BB18["Block 18\n0x6290b8\n0x6290bd"]
    BB19["Block 19\n0x6290c3\n0x6290c3"]
    BB20["Block 20\n0x629154\n0x62916c"]
    BB21["Block 21\n0x629172\n0x62919b"]
    BB22["Block 22\n0x6292ac\n0x6292bd"]
    BB23["Block 23\n0x6290c9\n0x6290ce"]
    BB24["Block 24\n0x62911d\n0x629135"]
    BB25["Block 25\n0x62913b\n0x629151"]
    BB26["Block 26\n0x6292ac\n0x6292bd"]
    BB27["Block 27\n0x6290d0\n0x6290d5"]
    BB28["Block 28\n0x6290db\n0x6290f3"]
    BB29["Block 29\n0x6290f9\n0x62911a"]
    BB30["Block 30\n0x6292ac\n0x6292bd"]
    BB31["Block 31\n0x6292ac\n0x6292bd"]
    BB32["Block 32\n0x62919e\n0x6291a3"]
    BB33["Block 33\n0x6292ac\n0x6292bd"]
    BB34["Block 34\n0x6291a9\n0x6291b1"]
    BB35["Block 35\n0x6291b7\n0x6291e4"]
    BB36["Block 36\n0x6291ea\n0x629234"]
    BB37["Block 37\n0x6292ac\n0x6292bd"]
    BB38["Block 38\n0x629237\n0x62924d"]
    BB39["Block 39\n0x629323\n0x629325"]
    BB40["Block 40\n0x629327\n0x62934b"]
    BB41["Block 41\n0x6292ac\n0x6292bd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB41
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB41
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB41
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB41
    BB13 -->|"fallthrough"| BB39
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB41
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB41
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB41
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB41
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x629080 | 0x62909d | 0 | 2 |
| 1 | 0x6292ac | 0x6292bd | 1 | 0 |
| 2 | 0x6290a3 | 0x6290ac | 1 | 2 |
| 3 | 0x629297 | 0x62929c | 1 | 2 |
| 4 | 0x62934e | 0x629366 | 1 | 2 |
| 5 | 0x62936c | 0x629390 | 1 | 0 |
| 6 | 0x6292ac | 0x6292bd | 1 | 0 |
| 7 | 0x6292a2 | 0x6292a5 | 1 | 2 |
| 8 | 0x6292ac | 0x6292bd | 1 | 0 |
| 9 | 0x6292c0 | 0x6292c8 | 1 | 2 |
| 10 | 0x6292ca | 0x6292e2 | 1 | 2 |
| 11 | 0x6292e4 | 0x62930a | 1 | 0 |
| 12 | 0x6292ac | 0x6292bd | 1 | 0 |
| 13 | 0x62930d | 0x62931b | 1 | 1 |
| 14 | 0x6290b2 | 0x6290b2 | 1 | 2 |
| 15 | 0x629252 | 0x62926a | 1 | 2 |
| 16 | 0x62926c | 0x629294 | 1 | 0 |
| 17 | 0x6292ac | 0x6292bd | 1 | 0 |
| 18 | 0x6290b8 | 0x6290bd | 1 | 2 |
| 19 | 0x6290c3 | 0x6290c3 | 1 | 2 |
| 20 | 0x629154 | 0x62916c | 1 | 2 |
| 21 | 0x629172 | 0x62919b | 1 | 0 |
| 22 | 0x6292ac | 0x6292bd | 1 | 0 |
| 23 | 0x6290c9 | 0x6290ce | 1 | 2 |
| 24 | 0x62911d | 0x629135 | 1 | 2 |
| 25 | 0x62913b | 0x629151 | 1 | 0 |
| 26 | 0x6292ac | 0x6292bd | 1 | 0 |
| 27 | 0x6290d0 | 0x6290d5 | 1 | 2 |
| 28 | 0x6290db | 0x6290f3 | 1 | 2 |
| 29 | 0x6290f9 | 0x62911a | 1 | 0 |
| 30 | 0x6292ac | 0x6292bd | 1 | 0 |
| 31 | 0x6292ac | 0x6292bd | 1 | 0 |
| 32 | 0x62919e | 0x6291a3 | 1 | 2 |
| 33 | 0x6292ac | 0x6292bd | 1 | 0 |
| 34 | 0x6291a9 | 0x6291b1 | 1 | 2 |
| 35 | 0x6291b7 | 0x6291e4 | 1 | 2 |
| 36 | 0x6291ea | 0x629234 | 1 | 0 |
| 37 | 0x6292ac | 0x6292bd | 1 | 0 |
| 38 | 0x629237 | 0x62924d | 1 | 1 |
| 39 | 0x629323 | 0x629325 | 2 | 2 |
| 40 | 0x629327 | 0x62934b | 1 | 0 |
| 41 | 0x6292ac | 0x6292bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 28 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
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
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621c00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00629080["FUN_00629080"]
    FUN_0062e3f0_caller["FUN_0062e3f0"]
    FUN_0062e3f0_caller --> FUN_00629080
    FUN_0062e270_caller["FUN_0062e270"]
    FUN_0062e270_caller --> FUN_00629080
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_00629080 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_00690b80_callee["FUN_00690b80"]
    FUN_00629080 -->|"call"| FUN_00690b80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00629080 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00629080 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00629080 -->|"call"| FUN_0066b890_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_00621c00_callee["FUN_00621c00"]
    FUN_00629080 -->|"call"| FUN_00621c00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_00629080 -->|"call"| FUN_00620e30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00629080 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_00629080 -->|"call"| FUN_00620e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062e3f0` | `—` | `0x62e3f0` |
| `FUN_0062e270` | `—` | `0x62e270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6290dd` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x629106` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62911f` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x62913d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x629156` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x629187` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6291ce` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x629220` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x629239` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x629254` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x629280` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6292cc` | No | No |  |
| `FUN_00621c00` | `—` | `0x621c00` | `0x6292f6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62930f` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x629337` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x629350` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x62937c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62e2cb` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e2dc` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e312` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e32a` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e374` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e388` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e3b1` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e3c9` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e3e1` | FUN_0062e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e44b` | FUN_0062e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e524` | FUN_0062e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e247` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e256` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00629080 | — | READ | Yes | Yes |
