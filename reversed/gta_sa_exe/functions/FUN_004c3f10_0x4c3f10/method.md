# Function: `FUN_004c3f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3f10` |
| **Signature** | `undefined FUN_004c3f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3f10\n0x4c3f21"]
    BB1["Block 1\n0x4c3f23\n0x4c3f28"]
    BB2["Block 2\n0x4c3f2a\n0x4c3f2d"]
    BB3["Block 3\n0x4c3f34\n0x4c3f53"]
    BB4["Block 4\n0x4c3f55\n0x4c3f5e"]
    BB5["Block 5\n0x4c3f60\n0x4c3f63"]
    BB6["Block 6\n0x4c3f67\n0x4c3f74"]
    BB7["Block 7\n0x4c3f76\n0x4c3f79"]
    BB8["Block 8\n0x4c3f7d\n0x4c3f98"]
    BB9["Block 9\n0x4c3f9a\n0x4c3fa0"]
    BB10["Block 10\n0x4c3fa6\n0x4c3fb0"]
    BB11["Block 11\n0x4c3fa2\n0x4c3fa4"]
    BB12["Block 12\n0x4c3fb2\n0x4c3fb8"]
    BB13["Block 13\n0x4c3fba\n0x4c3fc0"]
    BB14["Block 14\n0x4c3fc2\n0x4c3fc2"]
    BB15["Block 15\n0x4c3fc8\n0x4c3fcd"]
    BB16["Block 16\n0x4c3fcf\n0x4c3fd3"]
    BB17["Block 17\n0x4c3fd5\n0x4c3fd5"]
    BB18["Block 18\n0x4c3fdc\n0x4c3fe2"]
    BB19["Block 19\n0x4c3fe4\n0x4c3fe9"]
    BB20["Block 20\n0x4c3feb\n0x4c3fef"]
    BB21["Block 21\n0x4c3ff1\n0x4c3ff1"]
    BB22["Block 22\n0x4c3ff8\n0x4c3ffa"]
    BB23["Block 23\n0x4c409d\n0x4c40a3"]
    BB24["Block 24\n0x4c40a5\n0x4c40b0"]
    BB25["Block 25\n0x4c40b2\n0x4c40b6"]
    BB26["Block 26\n0x4c40b8\n0x4c40c4"]
    BB27["Block 27\n0x4c40c6\n0x4c40ca"]
    BB28["Block 28\n0x4c40cc\n0x4c40cc"]
    BB29["Block 29\n0x4c40d3\n0x4c40da"]
    BB30["Block 30\n0x4c4000\n0x4c400a"]
    BB31["Block 31\n0x4c400c\n0x4c4012"]
    BB32["Block 32\n0x4c4015\n0x4c401a"]
    BB33["Block 33\n0x4c401c\n0x4c4021"]
    BB34["Block 34\n0x4c4027\n0x4c402c"]
    BB35["Block 35\n0x4c402e\n0x4c402e"]
    BB36["Block 36\n0x4c4031\n0x4c403a"]
    BB37["Block 37\n0x4c4040\n0x4c4045"]
    BB38["Block 38\n0x4c4047\n0x4c4047"]
    BB39["Block 39\n0x4c404a\n0x4c4063"]
    BB40["Block 40\n0x4c4065\n0x4c4087"]
    BB41["Block 41\n0x4c4089\n0x4c4098"]
    BB42["Block 42\n0x4c40d3\n0x4c40da"]
    BB43["Block 43\n0x4c40db\n0x4c40e5"]
    BB44["Block 44\n0x4c40eb\n0x4c40fd"]
    BB45["Block 45\n0x4c40ff\n0x4c410f"]
    BB46["Block 46\n0x4c4115\n0x4c411f"]
    BB47["Block 47\n0x4c4111\n0x4c4113"]
    BB48["Block 48\n0x4c4123\n0x4c4129"]
    BB49["Block 49\n0x4c41a7\n0x4c41a9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB42
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3f10 | 0x4c3f21 | 0 | 2 |
| 1 | 0x4c3f23 | 0x4c3f28 | 1 | 2 |
| 2 | 0x4c3f2a | 0x4c3f2d | 1 | 1 |
| 3 | 0x4c3f34 | 0x4c3f53 | 3 | 2 |
| 4 | 0x4c3f55 | 0x4c3f5e | 1 | 2 |
| 5 | 0x4c3f60 | 0x4c3f63 | 1 | 1 |
| 6 | 0x4c3f67 | 0x4c3f74 | 3 | 2 |
| 7 | 0x4c3f76 | 0x4c3f79 | 1 | 1 |
| 8 | 0x4c3f7d | 0x4c3f98 | 2 | 2 |
| 9 | 0x4c3f9a | 0x4c3fa0 | 1 | 2 |
| 10 | 0x4c3fa6 | 0x4c3fb0 | 1 | 1 |
| 11 | 0x4c3fa2 | 0x4c3fa4 | 1 | 1 |
| 12 | 0x4c3fb2 | 0x4c3fb8 | 3 | 2 |
| 13 | 0x4c3fba | 0x4c3fc0 | 1 | 2 |
| 14 | 0x4c3fc2 | 0x4c3fc2 | 1 | 1 |
| 15 | 0x4c3fc8 | 0x4c3fcd | 2 | 2 |
| 16 | 0x4c3fcf | 0x4c3fd3 | 1 | 1 |
| 17 | 0x4c3fd5 | 0x4c3fd5 | 2 | 1 |
| 18 | 0x4c3fdc | 0x4c3fe2 | 2 | 2 |
| 19 | 0x4c3fe4 | 0x4c3fe9 | 1 | 2 |
| 20 | 0x4c3feb | 0x4c3fef | 1 | 1 |
| 21 | 0x4c3ff1 | 0x4c3ff1 | 2 | 1 |
| 22 | 0x4c3ff8 | 0x4c3ffa | 2 | 2 |
| 23 | 0x4c409d | 0x4c40a3 | 1 | 2 |
| 24 | 0x4c40a5 | 0x4c40b0 | 1 | 2 |
| 25 | 0x4c40b2 | 0x4c40b6 | 1 | 1 |
| 26 | 0x4c40b8 | 0x4c40c4 | 2 | 2 |
| 27 | 0x4c40c6 | 0x4c40ca | 1 | 1 |
| 28 | 0x4c40cc | 0x4c40cc | 2 | 1 |
| 29 | 0x4c40d3 | 0x4c40da | 2 | 0 |
| 30 | 0x4c4000 | 0x4c400a | 1 | 2 |
| 31 | 0x4c400c | 0x4c4012 | 1 | 1 |
| 32 | 0x4c4015 | 0x4c401a | 2 | 2 |
| 33 | 0x4c401c | 0x4c4021 | 1 | 2 |
| 34 | 0x4c4027 | 0x4c402c | 2 | 2 |
| 35 | 0x4c402e | 0x4c402e | 1 | 1 |
| 36 | 0x4c4031 | 0x4c403a | 2 | 2 |
| 37 | 0x4c4040 | 0x4c4045 | 1 | 2 |
| 38 | 0x4c4047 | 0x4c4047 | 1 | 1 |
| 39 | 0x4c404a | 0x4c4063 | 2 | 2 |
| 40 | 0x4c4065 | 0x4c4087 | 1 | 2 |
| 41 | 0x4c4089 | 0x4c4098 | 1 | 0 |
| 42 | 0x4c40d3 | 0x4c40da | 1 | 0 |
| 43 | 0x4c40db | 0x4c40e5 | 3 | 2 |
| 44 | 0x4c40eb | 0x4c40fd | 1 | 2 |
| 45 | 0x4c40ff | 0x4c410f | 1 | 2 |
| 46 | 0x4c4115 | 0x4c411f | 2 | 1 |
| 47 | 0x4c4111 | 0x4c4113 | 1 | 1 |
| 48 | 0x4c4123 | 0x4c4129 | 2 | 2 |
| 49 | 0x4c41a7 | 0x4c41a9 | 1 | 2 |
| 50 | 0x4c41e4 | 0x4c41fd | 1 | 1 |
| 51 | 0x4c41ab | 0x4c41c3 | 1 | 2 |
| 52 | 0x4c41c5 | 0x4c41cb | 1 | 1 |
| 53 | 0x4c41d0 | 0x4c41e2 | 2 | 1 |
| 54 | 0x4c412b | 0x4c4131 | 1 | 2 |
| 55 | 0x4c4172 | 0x4c4186 | 1 | 2 |
| 56 | 0x4c4188 | 0x4c418e | 1 | 1 |
| 57 | 0x4c4193 | 0x4c41a5 | 2 | 1 |
| 58 | 0x4c4133 | 0x4c4135 | 1 | 2 |
| 59 | 0x4c413f | 0x4c414e | 1 | 2 |
| 60 | 0x4c4150 | 0x4c4156 | 1 | 1 |
| 61 | 0x4c415b | 0x4c416d | 2 | 1 |
| 62 | 0x4c4137 | 0x4c413a | 1 | 1 |
| 63 | 0x4c41ff | 0x4c4215 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar4` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 1 |
| `piVar8` | local | 7 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab7c0, 8) |
| call_arg | callee: (ram, 0x4ab6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4ab5a0, 8) |
| call_arg | callee: (ram, 0x4ab760, 8) |
| call_arg | callee: (ram, 0x4ab700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc550, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4bc580, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c3f10["FUN_004c3f10"]
    FUN_00601bb0_caller["FUN_00601bb0"]
    FUN_00601bb0_caller --> FUN_004c3f10
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_004c3f10
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_004c3f10
    FUN_004ab7c0_callee["FUN_004ab7c0"]
    FUN_004c3f10 -->|"call"| FUN_004ab7c0_callee
    FUN_004ab6d0_callee["FUN_004ab6d0"]
    FUN_004c3f10 -->|"call"| FUN_004ab6d0_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    FUN_004ab5a0_callee["FUN_004ab5a0"]
    FUN_004c3f10 -->|"call"| FUN_004ab5a0_callee
    FUN_004ab760_callee["FUN_004ab760"]
    FUN_004c3f10 -->|"call"| FUN_004ab760_callee
    FUN_004ab700_callee["FUN_004ab700"]
    FUN_004c3f10 -->|"call"| FUN_004ab700_callee
    FUN_004bc550_callee["FUN_004bc550"]
    FUN_004c3f10 -->|"call"| FUN_004bc550_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3f10 --->|"indirect"| None_callee
    FUN_004bc580_callee["FUN_004bc580"]
    FUN_004c3f10 -->|"call"| FUN_004bc580_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004c3f10 -->|"call"| FUN_00681720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601bb0` | `—` | `0x601bb0` |
| `FUN_00608260` | `—` | `0x608260` |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab7c0` | `—` | `0x4ab7c0` | `0x4c3f86` | No | No |  |
| `FUN_004ab6d0` | `—` | `0x4ab6d0` | `0x4c3f91` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3fd3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3fef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4004` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4012` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4035` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c404e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c405a` | Yes | No |  |
| `FUN_004ab5a0` | `—` | `0x4ab5a0` | `0x4c406c` | No | No |  |
| `FUN_004ab760` | `—` | `0x4ab760` | `0x4c4075` | No | No |  |
| `FUN_004ab700` | `—` | `0x4ab700` | `0x4c407c` | No | No |  |
| `FUN_004bc550` | `—` | `0x4bc550` | `0x4c4098` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c40b6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c40ca` | Yes | No |  |
| `FUN_004bc580` | `—` | `0x4bc580` | `0x4c40de` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4c40f4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c410a` | Yes | No |  |
| `FUN_006819a0` | `—` | `0x6819a0` | `0x4c411a` | No | No |  |
| `thunk_FUN_00401976` | `—` | `0x4c3870` | `0x4c4144` | No | Yes | FUN_00401976 |
| `FUN_004bc4b0` | `—` | `0x4bc4b0` | `0x4c4156` | No | No |  |
| `FUN_004bc600` | `—` | `0x4bc600` | `0x4c415e` | No | No |  |
| `FUN_004ab5a0` | `—` | `0x4ab5a0` | `0x4c4168` | No | No |  |
| `thunk_FUN_00401976` | `—` | `0x4c3870` | `0x4c4176` | No | Yes | FUN_00401976 |
| `FUN_004bc4b0` | `—` | `0x4bc4b0` | `0x4c418e` | No | No |  |
| `FUN_004bc600` | `—` | `0x4bc600` | `0x4c4196` | No | No |  |
| `FUN_004ab5a0` | `—` | `0x4ab5a0` | `0x4c41a0` | No | No |  |
| `thunk_FUN_00401976` | `—` | `0x4c3870` | `0x4c41b3` | No | Yes | FUN_00401976 |
| `FUN_004bc4b0` | `—` | `0x4bc4b0` | `0x4c41cb` | No | No |  |
| `FUN_004bc600` | `—` | `0x4bc600` | `0x4c41d3` | No | No |  |
| `FUN_004ab5a0` | `—` | `0x4ab5a0` | `0x4c41dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c41f6` | Yes | No |  |
| `FUN_004ab760` | `—` | `0x4ab760` | `0x4c4207` | No | No |  |
| `FUN_004ab700` | `—` | `0x4ab700` | `0x4c4215` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6015be` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6082aa` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601bb3` | FUN_00601bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
