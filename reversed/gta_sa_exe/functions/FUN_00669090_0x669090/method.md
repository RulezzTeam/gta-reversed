# Function: `FUN_00669090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669090` |
| **Signature** | `undefined FUN_00669090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x669090\n0x6690b5"]
    BB1["Block 1\n0x6690bb\n0x6690bb"]
    BB2["Block 2\n0x669176\n0x66918e"]
    BB3["Block 3\n0x669194\n0x669334"]
    BB4["Block 4\n0x66931e\n0x669334"]
    BB5["Block 5\n0x6690c1\n0x6690c6"]
    BB6["Block 6\n0x66914c\n0x669164"]
    BB7["Block 7\n0x66916a\n0x669334"]
    BB8["Block 8\n0x66931e\n0x669334"]
    BB9["Block 9\n0x6690cc\n0x6690cf"]
    BB10["Block 10\n0x669112\n0x66912a"]
    BB11["Block 11\n0x669130\n0x669334"]
    BB12["Block 12\n0x66931e\n0x669334"]
    BB13["Block 13\n0x6690d1\n0x6690d6"]
    BB14["Block 14\n0x669322\n0x669334"]
    BB15["Block 15\n0x6690dc\n0x6690f0"]
    BB16["Block 16\n0x6690f6\n0x669334"]
    BB17["Block 17\n0x66931e\n0x669334"]
    BB18["Block 18\n0x6691c7\n0x6691cc"]
    BB19["Block 19\n0x6691d2\n0x6691d5"]
    BB20["Block 20\n0x6691d7\n0x6691dc"]
    BB21["Block 21\n0x669322\n0x669334"]
    BB22["Block 22\n0x6691e2\n0x669334"]
    BB23["Block 23\n0x6691e9\n0x669203"]
    BB24["Block 24\n0x669247\n0x669247"]
    BB25["Block 25\n0x669205\n0x669245"]
    BB26["Block 26\n0x669249\n0x669255"]
    BB27["Block 27\n0x669322\n0x669334"]
    BB28["Block 28\n0x66925b\n0x669260"]
    BB29["Block 29\n0x669322\n0x669334"]
    BB30["Block 30\n0x669266\n0x669270"]
    BB31["Block 31\n0x669322\n0x669334"]
    BB32["Block 32\n0x669276\n0x669334"]
    BB33["Block 33\n0x66928e\n0x669299"]
    BB34["Block 34\n0x6692a1\n0x6692a4"]
    BB35["Block 35\n0x66929b\n0x66929c"]
    BB36["Block 36\n0x66929e\n0x66929f"]
    BB37["Block 37\n0x6692a6\n0x6692a6"]
    BB38["Block 38\n0x6692a8\n0x6692a8"]
    BB39["Block 39\n0x6692b0\n0x6692ba"]
    BB40["Block 40\n0x6692bc\n0x6692c6"]
    BB41["Block 41\n0x6692c8\n0x6692d2"]
    BB42["Block 42\n0x6692d4\n0x6692d4"]
    BB43["Block 43\n0x6692d9\n0x6692f1"]
    BB44["Block 44\n0x6692f3\n0x669334"]
    BB45["Block 45\n0x66931e\n0x669334"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB45
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB45
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB45
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB45
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669090 | 0x6690b5 | 0 | 2 |
| 1 | 0x6690bb | 0x6690bb | 1 | 2 |
| 2 | 0x669176 | 0x66918e | 1 | 2 |
| 3 | 0x669194 | 0x669334 | 1 | 0 |
| 4 | 0x66931e | 0x669334 | 1 | 0 |
| 5 | 0x6690c1 | 0x6690c6 | 1 | 2 |
| 6 | 0x66914c | 0x669164 | 1 | 2 |
| 7 | 0x66916a | 0x669334 | 1 | 0 |
| 8 | 0x66931e | 0x669334 | 1 | 0 |
| 9 | 0x6690cc | 0x6690cf | 1 | 2 |
| 10 | 0x669112 | 0x66912a | 1 | 2 |
| 11 | 0x669130 | 0x669334 | 1 | 0 |
| 12 | 0x66931e | 0x669334 | 1 | 0 |
| 13 | 0x6690d1 | 0x6690d6 | 1 | 2 |
| 14 | 0x669322 | 0x669334 | 1 | 0 |
| 15 | 0x6690dc | 0x6690f0 | 1 | 2 |
| 16 | 0x6690f6 | 0x669334 | 1 | 0 |
| 17 | 0x66931e | 0x669334 | 1 | 0 |
| 18 | 0x6691c7 | 0x6691cc | 1 | 2 |
| 19 | 0x6691d2 | 0x6691d5 | 1 | 2 |
| 20 | 0x6691d7 | 0x6691dc | 1 | 2 |
| 21 | 0x669322 | 0x669334 | 1 | 0 |
| 22 | 0x6691e2 | 0x669334 | 1 | 0 |
| 23 | 0x6691e9 | 0x669203 | 1 | 2 |
| 24 | 0x669247 | 0x669247 | 1 | 1 |
| 25 | 0x669205 | 0x669245 | 1 | 1 |
| 26 | 0x669249 | 0x669255 | 2 | 2 |
| 27 | 0x669322 | 0x669334 | 1 | 0 |
| 28 | 0x66925b | 0x669260 | 1 | 2 |
| 29 | 0x669322 | 0x669334 | 1 | 0 |
| 30 | 0x669266 | 0x669270 | 1 | 2 |
| 31 | 0x669322 | 0x669334 | 1 | 0 |
| 32 | 0x669276 | 0x669334 | 1 | 0 |
| 33 | 0x66928e | 0x669299 | 1 | 2 |
| 34 | 0x6692a1 | 0x6692a4 | 1 | 1 |
| 35 | 0x66929b | 0x66929c | 1 | 2 |
| 36 | 0x66929e | 0x66929f | 1 | 1 |
| 37 | 0x6692a6 | 0x6692a6 | 2 | 2 |
| 38 | 0x6692a8 | 0x6692a8 | 2 | 1 |
| 39 | 0x6692b0 | 0x6692ba | 2 | 2 |
| 40 | 0x6692bc | 0x6692c6 | 1 | 2 |
| 41 | 0x6692c8 | 0x6692d2 | 1 | 2 |
| 42 | 0x6692d4 | 0x6692d4 | 1 | 1 |
| 43 | 0x6692d9 | 0x6692f1 | 4 | 2 |
| 44 | 0x6692f3 | 0x669334 | 1 | 0 |
| 45 | 0x66931e | 0x669334 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar2` | local | 1 |
| `fVar6` | local | 1 |
| `iVar3` | local | 16 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puStack_8` | local | 19 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 25 |
| `uVar10` | local | 2 |
| `uVar11` | local | 2 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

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
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463540, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65eeb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x654720, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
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
    FUN_00669090["FUN_00669090"]
    FUN_00671630_caller["FUN_00671630"]
    FUN_00671630_caller --> FUN_00669090
    FUN_0066e860_caller["FUN_0066e860"]
    FUN_0066e860_caller --> FUN_00669090
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00669090 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00669090 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156ae30_callee["thunk_FUN_0156ae30"]
    FUN_00669090 -->|"call"| thunk_FUN_0156ae30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00669090 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_00669090 -->|"call"| FUN_0065ef30_callee
    FUN_0065eeb0_callee["FUN_0065eeb0"]
    FUN_00669090 -->|"call"| FUN_0065eeb0_callee
    None_callee[""]
    FUN_00669090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00669090 --->|"indirect"| None_callee
    FUN_00654720_callee["FUN_00654720"]
    FUN_00669090 -->|"call"| FUN_00654720_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669090 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00669090 -->|"call"| FUN_00668120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671630` | `—` | `0x671630` |
| `FUN_0066e860` | `—` | `0x66e860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6690de` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x669108` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x669114` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x669142` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66914e` | No | No |  |
| `thunk_FUN_0156ae30` | `—` | `0x463540` | `0x66916c` | No | Yes | FUN_0156ae30 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x669178` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x6691bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6691eb` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x669234` | No | No |  |
| `FUN_0065eeb0` | `—` | `0x65eeb0` | `0x66923e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x669268` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6692be` | Yes | No |  |
| `FUN_00654720` | `—` | `0x654720` | `0x6692cb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6692db` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x669317` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66e98c` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ea09` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67168d` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6716b1` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6716e8` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671717` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e35d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e6f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
