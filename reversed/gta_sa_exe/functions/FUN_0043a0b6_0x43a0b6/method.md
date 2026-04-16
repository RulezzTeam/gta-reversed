# Function: `FUN_0043a0b6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a0b6` |
| **Signature** | `undefined FUN_0043a0b6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x43a0b6\n0x43a0dc"]
    BB1["Block 1\n0x43a45f\n0x43a46e"]
    BB2["Block 2\n0x43a0e2\n0x43a0f1"]
    BB3["Block 3\n0x43a0f3\n0x43a0f3"]
    BB4["Block 4\n0x43a0f6\n0x43a0fa"]
    BB5["Block 5\n0x43a0fc\n0x43a0fc"]
    BB6["Block 6\n0x43a0fd\n0x43a100"]
    BB7["Block 7\n0x43a102\n0x43a105"]
    BB8["Block 8\n0x43a107\n0x43a11a"]
    BB9["Block 9\n0x43a11b\n0x43a148"]
    BB10["Block 10\n0x43a45f\n0x43a46e"]
    BB11["Block 11\n0x43a14e\n0x43a151"]
    BB12["Block 12\n0x43a153\n0x43a15f"]
    BB13["Block 13\n0x43a162\n0x43a17b"]
    BB14["Block 14\n0x43a2b0\n0x43a2cb"]
    BB15["Block 15\n0x43a2cd\n0x43a2d7"]
    BB16["Block 16\n0x43a274\n0x43a28f"]
    BB17["Block 17\n0x43a291\n0x43a2a1"]
    BB18["Block 18\n0x43a242\n0x43a25d"]
    BB19["Block 19\n0x43a2a6\n0x43a2ae"]
    BB20["Block 20\n0x43a25f\n0x43a26f"]
    BB21["Block 21\n0x43a302\n0x43a31d"]
    BB22["Block 22\n0x43a31f\n0x43a32b"]
    BB23["Block 23\n0x43a2d9\n0x43a2f4"]
    BB24["Block 24\n0x43a2f6\n0x43a300"]
    BB25["Block 25\n0x43a212\n0x43a22d"]
    BB26["Block 26\n0x43a233\n0x43a23d"]
    BB27["Block 27\n0x43a1e2\n0x43a1fd"]
    BB28["Block 28\n0x43a203\n0x43a20d"]
    BB29["Block 29\n0x43a1b2\n0x43a1cd"]
    BB30["Block 30\n0x43a1d3\n0x43a1dd"]
    BB31["Block 31\n0x43a182\n0x43a19d"]
    BB32["Block 32\n0x43a1a3\n0x43a1ad"]
    BB33["Block 33\n0x43a32d\n0x43a32d"]
    BB34["Block 34\n0x43a32f\n0x43a33b"]
    BB35["Block 35\n0x43a341\n0x43a365"]
    BB36["Block 36\n0x43a36c\n0x43a36c"]
    BB37["Block 37\n0x43a367\n0x43a36a"]
    BB38["Block 38\n0x43a36f\n0x43a432"]
    BB39["Block 39\n0x43a434\n0x43a44e"]
    BB40["Block 40\n0x43a44f\n0x43a452"]
    BB41["Block 41\n0x43a454\n0x43a456"]
    BB42["Block 42\n0x43a45f\n0x43a46e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB42
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"switch case"| BB31
    BB13 -->|"switch case"| BB29
    BB13 -->|"switch case"| BB27
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB21
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB34
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB34
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB34
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a0b6 | 0x43a0dc | 0 | 2 |
| 1 | 0x43a45f | 0x43a46e | 1 | 0 |
| 2 | 0x43a0e2 | 0x43a0f1 | 1 | 2 |
| 3 | 0x43a0f3 | 0x43a0f3 | 1 | 1 |
| 4 | 0x43a0f6 | 0x43a0fa | 2 | 2 |
| 5 | 0x43a0fc | 0x43a0fc | 1 | 1 |
| 6 | 0x43a0fd | 0x43a100 | 2 | 2 |
| 7 | 0x43a102 | 0x43a105 | 1 | 2 |
| 8 | 0x43a107 | 0x43a11a | 1 | 0 |
| 9 | 0x43a11b | 0x43a148 | 2 | 2 |
| 10 | 0x43a45f | 0x43a46e | 1 | 0 |
| 11 | 0x43a14e | 0x43a151 | 1 | 2 |
| 12 | 0x43a153 | 0x43a15f | 1 | 1 |
| 13 | 0x43a162 | 0x43a17b | 2 | 9 |
| 14 | 0x43a2b0 | 0x43a2cb | 1 | 2 |
| 15 | 0x43a2cd | 0x43a2d7 | 1 | 1 |
| 16 | 0x43a274 | 0x43a28f | 1 | 2 |
| 17 | 0x43a291 | 0x43a2a1 | 1 | 1 |
| 18 | 0x43a242 | 0x43a25d | 1 | 2 |
| 19 | 0x43a2a6 | 0x43a2ae | 2 | 1 |
| 20 | 0x43a25f | 0x43a26f | 1 | 1 |
| 21 | 0x43a302 | 0x43a31d | 1 | 2 |
| 22 | 0x43a31f | 0x43a32b | 1 | 1 |
| 23 | 0x43a2d9 | 0x43a2f4 | 1 | 2 |
| 24 | 0x43a2f6 | 0x43a300 | 1 | 1 |
| 25 | 0x43a212 | 0x43a22d | 1 | 2 |
| 26 | 0x43a233 | 0x43a23d | 1 | 1 |
| 27 | 0x43a1e2 | 0x43a1fd | 1 | 2 |
| 28 | 0x43a203 | 0x43a20d | 1 | 1 |
| 29 | 0x43a1b2 | 0x43a1cd | 1 | 2 |
| 30 | 0x43a1d3 | 0x43a1dd | 1 | 1 |
| 31 | 0x43a182 | 0x43a19d | 1 | 2 |
| 32 | 0x43a1a3 | 0x43a1ad | 1 | 1 |
| 33 | 0x43a32d | 0x43a32d | 7 | 1 |
| 34 | 0x43a32f | 0x43a33b | 11 | 2 |
| 35 | 0x43a341 | 0x43a365 | 1 | 2 |
| 36 | 0x43a36c | 0x43a36c | 1 | 1 |
| 37 | 0x43a367 | 0x43a36a | 1 | 1 |
| 38 | 0x43a36f | 0x43a432 | 2 | 2 |
| 39 | 0x43a434 | 0x43a44e | 1 | 0 |
| 40 | 0x43a44f | 0x43a452 | 1 | 2 |
| 41 | 0x43a454 | 0x43a456 | 1 | 1 |
| 42 | 0x43a45f | 0x43a46e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 8 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fVar2` | local | 2 |
| `iVar3` | local | 26 |
| `iVar4` | local | 7 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 37 |
| `pvStack_c` | local | 38 |
| `uStack_4` | local | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043a0b6["FUN_0043a0b6"]
    FUN_00407851_caller["FUN_00407851"]
    FUN_00407851_caller --> FUN_0043a0b6
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043a0b6 -->|"call"| FUN_0056e210_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0043a0b6 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0043a0b6 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0043a0b6 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_0043a0b6 -->|"call"| FUN_00409c70_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_0043a0b6 -->|"call"| FUN_006c8d60_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_0043a0b6 -->|"call"| FUN_006ce370_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_0043a0b6 -->|"call"| FUN_006c4190_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006c8e20_callee["FUN_006c8e20"]
    FUN_0043a0b6 -->|"call"| FUN_006c8e20_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006bf430_callee["FUN_006bf430"]
    FUN_0043a0b6 -->|"call"| FUN_006bf430_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a0b6 -->|"call"| FUN_006e2d50_callee
    FUN_006bf820_callee["FUN_006bf820"]
    FUN_0043a0b6 -->|"call"| FUN_006bf820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407851` | `—` | `0x407851` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a0cd` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x43a130` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x43a137` | No | Yes | FUN_0040ea15 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x43a154` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x43a15a` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a187` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x43a1a8` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a1b7` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x43a1d8` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a1e7` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x43a208` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a217` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x43a238` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a247` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x43a264` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a279` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x43a296` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a2b5` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x43a2d2` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a2de` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x43a2fb` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a307` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x43a326` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a358` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a385` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x43a3d9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43a3e0` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x43a3fa` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x43a416` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x43a421` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x43a436` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x43a456` | No | Yes | FUN_00401c57 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407857` | FUN_00407851 | — | UNCONDITIONAL_CALL | Yes | Yes |
