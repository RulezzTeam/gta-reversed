# Function: `FUN_00808980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808980` |
| **Signature** | `undefined FUN_00808980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x808980\n0x8089a1"]
    BB1["Block 1\n0x8089a7\n0x8089b0"]
    BB2["Block 2\n0x8089b6\n0x8089bb"]
    BB3["Block 3\n0x808a7f\n0x808a9f"]
    BB4["Block 4\n0x8089cf\n0x8089cf"]
    BB5["Block 5\n0x8089d1\n0x8089ea"]
    BB6["Block 6\n0x808aa2\n0x808aaa"]
    BB7["Block 7\n0x8089f0\n0x8089f5"]
    BB8["Block 8\n0x8089f5\n0x8089f5"]
    BB9["Block 9\n0x8089fb\n0x8089fe"]
    BB10["Block 10\n0x808a63\n0x808a68"]
    BB11["Block 11\n0x808a6a\n0x808a7d"]
    BB12["Block 12\n0x808a00\n0x808a05"]
    BB13["Block 13\n0x808a07\n0x808a12"]
    BB14["Block 14\n0x808a15\n0x808a17"]
    BB15["Block 15\n0x808aa2\n0x808aaa"]
    BB16["Block 16\n0x808a1d\n0x808a32"]
    BB17["Block 17\n0x808a34\n0x808a39"]
    BB18["Block 18\n0x808a39\n0x808a39"]
    BB19["Block 19\n0x808a5a\n0x808a62"]
    BB20["Block 20\n0x808a3b\n0x808a40"]
    BB21["Block 21\n0x808a42\n0x808a51"]
    BB22["Block 22\n0x808a53\n0x808a58"]
    BB23["Block 23\n0x808aa2\n0x808aaa"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB23
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB23
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB23
    BB16 -->|"fallthrough"| BB4
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808980 | 0x8089a1 | 0 | 2 |
| 1 | 0x8089a7 | 0x8089b0 | 1 | 2 |
| 2 | 0x8089b6 | 0x8089bb | 1 | 2 |
| 3 | 0x808a7f | 0x808a9f | 2 | 1 |
| 4 | 0x8089cf | 0x8089cf | 2 | 2 |
| 5 | 0x8089d1 | 0x8089ea | 1 | 2 |
| 6 | 0x808aa2 | 0x808aaa | 1 | 0 |
| 7 | 0x8089f0 | 0x8089f5 | 1 | 1 |
| 8 | 0x8089f5 | 0x8089f5 | 2 | 2 |
| 9 | 0x8089fb | 0x8089fe | 1 | 2 |
| 10 | 0x808a63 | 0x808a68 | 1 | 2 |
| 11 | 0x808a6a | 0x808a7d | 1 | 1 |
| 12 | 0x808a00 | 0x808a05 | 1 | 1 |
| 13 | 0x808a07 | 0x808a12 | 2 | 1 |
| 14 | 0x808a15 | 0x808a17 | 2 | 2 |
| 15 | 0x808aa2 | 0x808aaa | 1 | 0 |
| 16 | 0x808a1d | 0x808a32 | 1 | 1 |
| 17 | 0x808a34 | 0x808a39 | 1 | 1 |
| 18 | 0x808a39 | 0x808a39 | 2 | 2 |
| 19 | 0x808a5a | 0x808a62 | 1 | 0 |
| 20 | 0x808a3b | 0x808a40 | 1 | 2 |
| 21 | 0x808a42 | 0x808a51 | 1 | 2 |
| 22 | 0x808a53 | 0x808a58 | 2 | 1 |
| 23 | 0x808aa2 | 0x808aaa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `iStack_10` | local | 12 |
| `iVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 12 |
| `param_3` | param | 12 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ed0f0, 8) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808980["FUN_00808980"]
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_00808980
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_00808980
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_00808980
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_00808980
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00808980
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00808980
    FUN_00751f00_caller["FUN_00751f00"]
    FUN_00751f00_caller --> FUN_00808980
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_00808980
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00808980 -->|"call"| FUN_007ed2d0_callee
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_00808980 -->|"call"| FUN_007ed0f0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_00808980 -->|"call"| FUN_007ecd00_callee
    None_callee[""]
    FUN_00808980 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00808980 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00808980 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00808980 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_00751f00` | `—` | `0x751f00` |
| `FUN_00808de0` | `—` | `0x808de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x808997` | No | No |  |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x8089e0` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x808a0d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808a4a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808a78` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x808a8c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x808a9a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74bb6f` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2f2` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d503` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74def2` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752013` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804896` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807b6a` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808e64` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
