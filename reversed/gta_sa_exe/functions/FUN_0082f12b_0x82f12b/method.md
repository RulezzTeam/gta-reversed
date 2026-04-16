# Function: `FUN_0082f12b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f12b` |
| **Signature** | `undefined FUN_0082f12b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x82f12b\n0x82f13a"]
    BB1["Block 1\n0x82f236\n0x82f239"]
    BB2["Block 2\n0x82f23f\n0x82f23f"]
    BB3["Block 3\n0x82f245\n0x82f248"]
    BB4["Block 4\n0x82f2bc\n0x82f2c5"]
    BB5["Block 5\n0x82f24a\n0x82f24b"]
    BB6["Block 6\n0x82f2ad\n0x82f2b7"]
    BB7["Block 7\n0x82f24d\n0x82f24e"]
    BB8["Block 8\n0x82f274\n0x82f294"]
    BB9["Block 9\n0x82f1b0\n0x82f1b3"]
    BB10["Block 10\n0x82f29a\n0x82f2a1"]
    BB11["Block 11\n0x82f250\n0x82f251"]
    BB12["Block 12\n0x82f253\n0x82f256"]
    BB13["Block 13\n0x82f1b0\n0x82f1b3"]
    BB14["Block 14\n0x82f2d8\n0x82f2db"]
    BB15["Block 15\n0x82f348\n0x82f355"]
    BB16["Block 16\n0x82f35f\n0x82f35f"]
    BB17["Block 17\n0x82f357\n0x82f35d"]
    BB18["Block 18\n0x82f2dd\n0x82f2e0"]
    BB19["Block 19\n0x82f2e2\n0x82f2e3"]
    BB20["Block 20\n0x82f318\n0x82f322"]
    BB21["Block 21\n0x82f336\n0x82f338"]
    BB22["Block 22\n0x82f324\n0x82f324"]
    BB23["Block 23\n0x82f2e5\n0x82f2e6"]
    BB24["Block 24\n0x82f2e8\n0x82f2e9"]
    BB25["Block 25\n0x82f1b0\n0x82f1b3"]
    BB26["Block 26\n0x82f140\n0x82f140"]
    BB27["Block 27\n0x82f2ef\n0x82f303"]
    BB28["Block 28\n0x82f146\n0x82f149"]
    BB29["Block 29\n0x82f1be\n0x82f1c1"]
    BB30["Block 30\n0x82f1c3\n0x82f1c5"]
    BB31["Block 31\n0x82f1c7\n0x82f1c9"]
    BB32["Block 32\n0x82f1cb\n0x82f1cc"]
    BB33["Block 33\n0x82f2a3\n0x82f2ab"]
    BB34["Block 34\n0x82f1b0\n0x82f331"]
    BB35["Block 35\n0x82f1d2\n0x82f1d3"]
    BB36["Block 36\n0x82f1b0\n0x82f1b3"]
    BB37["Block 37\n0x82f14b\n0x82f14b"]
    BB38["Block 38\n0x82f14d\n0x82f150"]
    BB39["Block 39\n0x82f1a7\n0x82f1b3"]
    BB40["Block 40\n0x82f152\n0x82f155"]
    BB41["Block 41\n0x82f19b\n0x82f1a5"]
    BB42["Block 42\n0x82f157\n0x82f158"]
    BB43["Block 43\n0x82f186\n0x82f18c"]
    BB44["Block 44\n0x82f05c\n0x82f366"]
    BB45["Block 45\n0x82f062\n0x82f062"]
    BB46["Block 46\n0x82f065\n0x82f069"]
    BB47["Block 47\n0x82f06b\n0x82f077"]
    BB48["Block 48\n0x82f07a\n0x82f07b"]
    BB49["Block 49\n0x82f15a\n0x82f15d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB44
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB44
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB10 -->|"fallthrough"| BB33
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB44
    BB17 -->|"fallthrough"| BB44
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB44
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB45
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f12b | 0x82f13a | 0 | 2 |
| 1 | 0x82f236 | 0x82f239 | 1 | 2 |
| 2 | 0x82f23f | 0x82f23f | 1 | 2 |
| 3 | 0x82f245 | 0x82f248 | 1 | 2 |
| 4 | 0x82f2bc | 0x82f2c5 | 1 | 1 |
| 5 | 0x82f24a | 0x82f24b | 1 | 2 |
| 6 | 0x82f2ad | 0x82f2b7 | 1 | 1 |
| 7 | 0x82f24d | 0x82f24e | 1 | 2 |
| 8 | 0x82f274 | 0x82f294 | 1 | 2 |
| 9 | 0x82f1b0 | 0x82f1b3 | 1 | 0 |
| 10 | 0x82f29a | 0x82f2a1 | 1 | 1 |
| 11 | 0x82f250 | 0x82f251 | 1 | 2 |
| 12 | 0x82f253 | 0x82f256 | 1 | 2 |
| 13 | 0x82f1b0 | 0x82f1b3 | 1 | 0 |
| 14 | 0x82f2d8 | 0x82f2db | 1 | 2 |
| 15 | 0x82f348 | 0x82f355 | 1 | 2 |
| 16 | 0x82f35f | 0x82f35f | 1 | 1 |
| 17 | 0x82f357 | 0x82f35d | 1 | 1 |
| 18 | 0x82f2dd | 0x82f2e0 | 1 | 2 |
| 19 | 0x82f2e2 | 0x82f2e3 | 1 | 2 |
| 20 | 0x82f318 | 0x82f322 | 1 | 2 |
| 21 | 0x82f336 | 0x82f338 | 1 | 1 |
| 22 | 0x82f324 | 0x82f324 | 1 | 1 |
| 23 | 0x82f2e5 | 0x82f2e6 | 1 | 2 |
| 24 | 0x82f2e8 | 0x82f2e9 | 1 | 2 |
| 25 | 0x82f1b0 | 0x82f1b3 | 1 | 0 |
| 26 | 0x82f140 | 0x82f140 | 1 | 2 |
| 27 | 0x82f2ef | 0x82f303 | 2 | 1 |
| 28 | 0x82f146 | 0x82f149 | 1 | 2 |
| 29 | 0x82f1be | 0x82f1c1 | 1 | 2 |
| 30 | 0x82f1c3 | 0x82f1c5 | 1 | 2 |
| 31 | 0x82f1c7 | 0x82f1c9 | 1 | 2 |
| 32 | 0x82f1cb | 0x82f1cc | 1 | 2 |
| 33 | 0x82f2a3 | 0x82f2ab | 2 | 1 |
| 34 | 0x82f1b0 | 0x82f331 | 3 | 0 |
| 35 | 0x82f1d2 | 0x82f1d3 | 1 | 2 |
| 36 | 0x82f1b0 | 0x82f1b3 | 1 | 0 |
| 37 | 0x82f14b | 0x82f14b | 1 | 2 |
| 38 | 0x82f14d | 0x82f150 | 1 | 2 |
| 39 | 0x82f1a7 | 0x82f1b3 | 1 | 0 |
| 40 | 0x82f152 | 0x82f155 | 1 | 2 |
| 41 | 0x82f19b | 0x82f1a5 | 1 | 1 |
| 42 | 0x82f157 | 0x82f158 | 1 | 2 |
| 43 | 0x82f186 | 0x82f18c | 1 | 1 |
| 44 | 0x82f05c | 0x82f366 | 7 | 1 |
| 45 | 0x82f062 | 0x82f062 | 2 | 2 |
| 46 | 0x82f065 | 0x82f069 | 1 | 2 |
| 47 | 0x82f06b | 0x82f077 | 1 | 1 |
| 48 | 0x82f07a | 0x82f07b | 2 | 0 |
| 49 | 0x82f15a | 0x82f15d | 1 | 2 |
| 50 | 0x82f15f | 0x82f160 | 1 | 2 |
| 51 | 0x82f1b0 | 0x82f1b3 | 1 | 0 |
| 52 | 0x82f1b0 | 0x82f1f4 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar2` | local | 10 |
| `uVar3` | local | 4 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82f0b2, 8) |
| call_arg | callee: (ram, 0x82f36b, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x835932, 8) |
| call_arg | callee: (ram, 0x82f36b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0082f12b["FUN_0082f12b"]
    FUN_0082f77d_caller["FUN_0082f77d"]
    FUN_0082f77d_caller --> FUN_0082f12b
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> FUN_0082f12b
    FID_conflict___store_num_callee["FID_conflict:__store_num"]
    FUN_0082f12b -->|"call"| FID_conflict___store_num_callee
    FUN_0082f36b_callee["FUN_0082f36b"]
    FUN_0082f12b -->|"call"| FUN_0082f36b_callee
    FUN_00835932_callee["FUN_00835932"]
    FUN_0082f12b -->|"call"| FUN_00835932_callee
    FUN_0082f36b_callee["FUN_0082f36b"]
    FUN_0082f12b -->|"call"| FUN_0082f36b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082f77d` | `—` | `0x82f77d` |
| `FUN_0082f36b` | `—` | `0x82f36b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__store_num` | `—` | `0x82f0b2` | `0x82f1ee` | No | No |  |
| `FUN_0082f36b` | `—` | `0x82f36b` | `0x82f289` | No | No |  |
| `FUN_00835932` | `—` | `0x835932` | `0x82f2ef` | No | No |  |
| `FUN_0082f36b` | `—` | `0x82f36b` | `0x82f329` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f735` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f7f7` | FUN_0082f77d | — | UNCONDITIONAL_CALL | Yes | Yes |
