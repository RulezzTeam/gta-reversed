# Function: `FUN_005f2f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2f70` |
| **Signature** | `undefined FUN_005f2f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2f70\n0x5f2f9a"]
    BB1["Block 1\n0x5f2f9c\n0x5f2fa6"]
    BB2["Block 2\n0x5f2fa7\n0x5f2fb2"]
    BB3["Block 3\n0x5f2fb9\n0x5f2fb9"]
    BB4["Block 4\n0x5f2fb4\n0x5f2fb7"]
    BB5["Block 5\n0x5f2fbc\n0x5f302c"]
    BB6["Block 6\n0x5f302e\n0x5f303b"]
    BB7["Block 7\n0x5f303c\n0x5f3092"]
    BB8["Block 8\n0x5f3094\n0x5f3094"]
    BB9["Block 9\n0x5f3096\n0x5f3098"]
    BB10["Block 10\n0x5f309e\n0x5f30b2"]
    BB11["Block 11\n0x5f30c0\n0x5f311e"]
    BB12["Block 12\n0x5f3120\n0x5f3143"]
    BB13["Block 13\n0x5f314e\n0x5f3151"]
    BB14["Block 14\n0x5f3145\n0x5f314c"]
    BB15["Block 15\n0x5f3155\n0x5f318c"]
    BB16["Block 16\n0x5f31e5\n0x5f31f4"]
    BB17["Block 17\n0x5f318e\n0x5f3195"]
    BB18["Block 18\n0x5f319b\n0x5f31d3"]
    BB19["Block 19\n0x5f31d5\n0x5f31e4"]
    BB20["Block 20\n0x5f31f5\n0x5f320e"]
    BB21["Block 21\n0x5f3214\n0x5f3278"]
    BB22["Block 22\n0x5f31d5\n0x5f31e4"]
    BB23["Block 23\n0x5f327e\n0x5f3293"]
    BB24["Block 24\n0x5f31d5\n0x5f31e4"]
    BB25["Block 25\n0x5f3299\n0x5f32ae"]
    BB26["Block 26\n0x5f32b4\n0x5f32c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2f70 | 0x5f2f9a | 0 | 2 |
| 1 | 0x5f2f9c | 0x5f2fa6 | 1 | 0 |
| 2 | 0x5f2fa7 | 0x5f2fb2 | 1 | 2 |
| 3 | 0x5f2fb9 | 0x5f2fb9 | 1 | 1 |
| 4 | 0x5f2fb4 | 0x5f2fb7 | 1 | 1 |
| 5 | 0x5f2fbc | 0x5f302c | 2 | 2 |
| 6 | 0x5f302e | 0x5f303b | 1 | 0 |
| 7 | 0x5f303c | 0x5f3092 | 1 | 2 |
| 8 | 0x5f3094 | 0x5f3094 | 1 | 1 |
| 9 | 0x5f3096 | 0x5f3098 | 2 | 2 |
| 10 | 0x5f309e | 0x5f30b2 | 1 | 2 |
| 11 | 0x5f30c0 | 0x5f311e | 2 | 2 |
| 12 | 0x5f3120 | 0x5f3143 | 1 | 2 |
| 13 | 0x5f314e | 0x5f3151 | 1 | 1 |
| 14 | 0x5f3145 | 0x5f314c | 1 | 1 |
| 15 | 0x5f3155 | 0x5f318c | 2 | 2 |
| 16 | 0x5f31e5 | 0x5f31f4 | 1 | 0 |
| 17 | 0x5f318e | 0x5f3195 | 2 | 2 |
| 18 | 0x5f319b | 0x5f31d3 | 2 | 2 |
| 19 | 0x5f31d5 | 0x5f31e4 | 1 | 0 |
| 20 | 0x5f31f5 | 0x5f320e | 1 | 2 |
| 21 | 0x5f3214 | 0x5f3278 | 2 | 2 |
| 22 | 0x5f31d5 | 0x5f31e4 | 1 | 0 |
| 23 | 0x5f327e | 0x5f3293 | 1 | 2 |
| 24 | 0x5f31d5 | 0x5f31e4 | 1 | 0 |
| 25 | 0x5f3299 | 0x5f32ae | 1 | 2 |
| 26 | 0x5f32b4 | 0x5f32c3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 5 |
| `fStack_50` | local | 13 |
| `fStack_60` | local | 14 |
| `fStack_64` | local | 14 |
| `fStack_68` | local | 14 |
| `fStack_70` | local | 13 |
| `fStack_74` | local | 13 |
| `fStack_78` | local | 13 |
| `fStack_7c` | local | 13 |
| `fStack_80` | local | 13 |
| `fStack_84` | local | 13 |
| `fStack_88` | local | 16 |
| `fStack_8c` | local | 14 |
| `fStack_90` | local | 14 |
| `fStack_94` | local | 16 |
| `fVar1` | local | 1 |
| `iStack_98` | local | 12 |
| `iVar2` | local | 2 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5c` | local | 9 |
| `uStack_6c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f2f70["FUN_005f2f70"]
    FUN_0066ef20_caller["FUN_0066ef20"]
    FUN_0066ef20_caller --> FUN_005f2f70
    FUN_005ea220_caller["FUN_005ea220"]
    FUN_005ea220_caller --> FUN_005f2f70
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005f2f70 -->|"call"| FUN_0056a490_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005f2f70 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f2f70 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f2f70 -->|"call"| FUN_0059c910_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_005f2f70 -->|"call"| FUN_006eb690_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005f2f70 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005f2f70 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005f2f70 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066ef20` | `—` | `0x66ef20` |
| `FUN_005ea220` | `—` | `0x5ea220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5f3022` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5f307a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f3082` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f30a2` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x5f3114` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5f3182` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5f31c9` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5f326e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ea374` | FUN_005ea220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ef80` | FUN_0066ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
