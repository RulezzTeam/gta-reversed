# Function: `FUN_006e3950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3950` |
| **Signature** | `undefined FUN_006e3950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3950\n0x6e3962"]
    BB1["Block 1\n0x6e3964\n0x6e3971"]
    BB2["Block 2\n0x6e3973\n0x6e397b"]
    BB3["Block 3\n0x6e397d\n0x6e3983"]
    BB4["Block 4\n0x6e3986\n0x6e398d"]
    BB5["Block 5\n0x6e3993\n0x6e39a9"]
    BB6["Block 6\n0x6e39ab\n0x6e39ad"]
    BB7["Block 7\n0x6e39d7\n0x6e39fb"]
    BB8["Block 8\n0x6e39af\n0x6e39b6"]
    BB9["Block 9\n0x6e39b8\n0x6e39c5"]
    BB10["Block 10\n0x6e39c7\n0x6e39ce"]
    BB11["Block 11\n0x6e39d0\n0x6e39d5"]
    BB12["Block 12\n0x6e39fd\n0x6e3a0a"]
    BB13["Block 13\n0x6e3a79\n0x6e3a7b"]
    BB14["Block 14\n0x6e3a7d\n0x6e3a82"]
    BB15["Block 15\n0x6e3a2e\n0x6e3a30"]
    BB16["Block 16\n0x6e3a32\n0x6e3a3a"]
    BB17["Block 17\n0x6e3a3c\n0x6e3a3e"]
    BB18["Block 18\n0x6e3a40\n0x6e3a48"]
    BB19["Block 19\n0x6e3a4a\n0x6e3a4c"]
    BB20["Block 20\n0x6e3a4e\n0x6e3a50"]
    BB21["Block 21\n0x6e3a5a\n0x6e3a66"]
    BB22["Block 22\n0x6e3a52\n0x6e3a58"]
    BB23["Block 23\n0x6e3a68\n0x6e3a6a"]
    BB24["Block 24\n0x6e3a6c\n0x6e3a77"]
    BB25["Block 25\n0x6e3a1e\n0x6e3a20"]
    BB26["Block 26\n0x6e3a22\n0x6e3a2c"]
    BB27["Block 27\n0x6e3a11\n0x6e3a13"]
    BB28["Block 28\n0x6e3a15\n0x6e3a1c"]
    BB29["Block 29\n0x6e3a87\n0x6e3a90"]
    BB30["Block 30\n0x6e3a9a\n0x6e3a9d"]
    BB31["Block 31\n0x6e3add\n0x6e3ae2"]
    BB32["Block 32\n0x6e3a9f\n0x6e3a9f"]
    BB33["Block 33\n0x6e3a92\n0x6e3a98"]
    BB34["Block 34\n0x6e3aa5\n0x6e3aa7"]
    BB35["Block 35\n0x6e3aa9\n0x6e3ab6"]
    BB36["Block 36\n0x6e3ab8\n0x6e3abd"]
    BB37["Block 37\n0x6e3abf\n0x6e3ac4"]
    BB38["Block 38\n0x6e3ace\n0x6e3ace"]
    BB39["Block 39\n0x6e3ac6\n0x6e3acc"]
    BB40["Block 40\n0x6e3ad0\n0x6e3ad1"]
    BB41["Block 41\n0x6e3ad6\n0x6e3ad9"]
    BB42["Block 42\n0x6e3add\n0x6e3ae2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB27
    BB12 -->|"switch case"| BB25
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB29
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB42
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3950 | 0x6e3962 | 0 | 2 |
| 1 | 0x6e3964 | 0x6e3971 | 1 | 2 |
| 2 | 0x6e3973 | 0x6e397b | 1 | 2 |
| 3 | 0x6e397d | 0x6e3983 | 1 | 1 |
| 4 | 0x6e3986 | 0x6e398d | 4 | 2 |
| 5 | 0x6e3993 | 0x6e39a9 | 1 | 2 |
| 6 | 0x6e39ab | 0x6e39ad | 1 | 2 |
| 7 | 0x6e39d7 | 0x6e39fb | 2 | 1 |
| 8 | 0x6e39af | 0x6e39b6 | 1 | 2 |
| 9 | 0x6e39b8 | 0x6e39c5 | 1 | 2 |
| 10 | 0x6e39c7 | 0x6e39ce | 1 | 2 |
| 11 | 0x6e39d0 | 0x6e39d5 | 1 | 1 |
| 12 | 0x6e39fd | 0x6e3a0a | 5 | 5 |
| 13 | 0x6e3a79 | 0x6e3a7b | 1 | 2 |
| 14 | 0x6e3a7d | 0x6e3a82 | 1 | 1 |
| 15 | 0x6e3a2e | 0x6e3a30 | 1 | 2 |
| 16 | 0x6e3a32 | 0x6e3a3a | 1 | 2 |
| 17 | 0x6e3a3c | 0x6e3a3e | 1 | 2 |
| 18 | 0x6e3a40 | 0x6e3a48 | 1 | 2 |
| 19 | 0x6e3a4a | 0x6e3a4c | 1 | 2 |
| 20 | 0x6e3a4e | 0x6e3a50 | 1 | 2 |
| 21 | 0x6e3a5a | 0x6e3a66 | 3 | 1 |
| 22 | 0x6e3a52 | 0x6e3a58 | 1 | 1 |
| 23 | 0x6e3a68 | 0x6e3a6a | 4 | 2 |
| 24 | 0x6e3a6c | 0x6e3a77 | 1 | 1 |
| 25 | 0x6e3a1e | 0x6e3a20 | 1 | 2 |
| 26 | 0x6e3a22 | 0x6e3a2c | 1 | 1 |
| 27 | 0x6e3a11 | 0x6e3a13 | 1 | 2 |
| 28 | 0x6e3a15 | 0x6e3a1c | 1 | 1 |
| 29 | 0x6e3a87 | 0x6e3a90 | 10 | 2 |
| 30 | 0x6e3a9a | 0x6e3a9d | 1 | 2 |
| 31 | 0x6e3add | 0x6e3ae2 | 1 | 0 |
| 32 | 0x6e3a9f | 0x6e3a9f | 1 | 1 |
| 33 | 0x6e3a92 | 0x6e3a98 | 1 | 1 |
| 34 | 0x6e3aa5 | 0x6e3aa7 | 2 | 2 |
| 35 | 0x6e3aa9 | 0x6e3ab6 | 1 | 2 |
| 36 | 0x6e3ab8 | 0x6e3abd | 2 | 2 |
| 37 | 0x6e3abf | 0x6e3ac4 | 1 | 2 |
| 38 | 0x6e3ace | 0x6e3ace | 1 | 1 |
| 39 | 0x6e3ac6 | 0x6e3acc | 1 | 1 |
| 40 | 0x6e3ad0 | 0x6e3ad1 | 2 | 1 |
| 41 | 0x6e3ad6 | 0x6e3ad9 | 2 | 2 |
| 42 | 0x6e3add | 0x6e3ae2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 5 |
| `extraout_DL` | local | 1 |
| `iStack_4` | local | 15 |
| `iVar1` | local | 7 |
| `iVar2` | local | 3 |
| `iVar4` | local | 9 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x742ca0, 8) |
| call_arg | callee: (ram, 0x6e3440, 8) |
| call_arg | callee: (ram, 0x6d4900, 8) |
| call_arg | callee: (ram, 0x6d4d30, 8) |
| call_arg | callee: (ram, 0x6e07e0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6e05c0, 8) |
| call_arg | callee: (ram, 0x6d5110, 8) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3950["FUN_006e3950"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006e3950 -->|"call"| FUN_0056e0d0_callee
    FUN_00742ca0_callee["FUN_00742ca0"]
    FUN_006e3950 -->|"call"| FUN_00742ca0_callee
    FUN_006e3440_callee["FUN_006e3440"]
    FUN_006e3950 -->|"call"| FUN_006e3440_callee
    FUN_006d4900_callee["FUN_006d4900"]
    FUN_006e3950 -->|"call"| FUN_006d4900_callee
    FUN_006d4d30_callee["FUN_006d4d30"]
    FUN_006e3950 -->|"call"| FUN_006d4d30_callee
    FUN_006e07e0_callee["FUN_006e07e0"]
    FUN_006e3950 -->|"call"| FUN_006e07e0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006e3950 -->|"call"| FUN_0056e0d0_callee
    FUN_006e05c0_callee["FUN_006e05c0"]
    FUN_006e3950 -->|"call"| FUN_006e05c0_callee
    FUN_006d5110_callee["FUN_006d5110"]
    FUN_006e3950 -->|"call"| FUN_006d5110_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006e3950 -->|"call"| FUN_006d3f30_callee
    FUN_004aa630_callee["FUN_004aa630"]
    FUN_006e3950 -->|"call"| FUN_004aa630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e3967` | No | No |  |
| `FUN_00742ca0` | `—` | `0x742ca0` | `0x6e397e` | No | No |  |
| `FUN_006e3440` | `—` | `0x6e3440` | `0x6e39e3` | No | No |  |
| `FUN_006d4900` | `—` | `0x6d4900` | `0x6e39f6` | No | No |  |
| `FUN_006d4d30` | `—` | `0x6d4d30` | `0x6e3a17` | No | No |  |
| `FUN_006e07e0` | `—` | `0x6e07e0` | `0x6e3a27` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e3a5e` | No | No |  |
| `FUN_006e05c0` | `—` | `0x6e05c0` | `0x6e3a72` | No | No |  |
| `FUN_006d5110` | `—` | `0x6d5110` | `0x6e3a82` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6e3aab` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6e3ad1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7917` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9348` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
