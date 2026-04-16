# Function: `FUN_007b00fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b00fc` |
| **Signature** | `undefined FUN_007b00fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x7b00fc\n0x7b010c"]
    BB1["Block 1\n0x7b0112\n0x7b0120"]
    BB2["Block 2\n0x7b0126\n0x7b013b"]
    BB3["Block 3\n0x7b0141\n0x7b015d"]
    BB4["Block 4\n0x7b0163\n0x7b0176"]
    BB5["Block 5\n0x7b017b\n0x7b0184"]
    BB6["Block 6\n0x7b0186\n0x7b019a"]
    BB7["Block 7\n0x7b019d\n0x7b01ba"]
    BB8["Block 8\n0x7b01bc\n0x7b01bc"]
    BB9["Block 9\n0x7b01bc\n0x7b01bc"]
    BB10["Block 10\n0x7b01be\n0x7b01be"]
    BB11["Block 11\n0x7b01c4\n0x7b01e0"]
    BB12["Block 12\n0x7b030c\n0x7b0314"]
    BB13["Block 13\n0x7b01e6\n0x7b01fb"]
    BB14["Block 14\n0x7b030c\n0x7b030e"]
    BB15["Block 15\n0x7b0201\n0x7b021f"]
    BB16["Block 16\n0x7b030c\n0x7b030e"]
    BB17["Block 17\n0x7b0225\n0x7b0244"]
    BB18["Block 18\n0x7b0247\n0x7b0247"]
    BB19["Block 19\n0x7b0247\n0x7b0247"]
    BB20["Block 20\n0x7b0249\n0x7b024e"]
    BB21["Block 21\n0x7b0251\n0x7b0251"]
    BB22["Block 22\n0x7b0251\n0x7b0251"]
    BB23["Block 23\n0x7b0253\n0x7b025d"]
    BB24["Block 24\n0x7b0260\n0x7b0260"]
    BB25["Block 25\n0x7b0260\n0x7b0260"]
    BB26["Block 26\n0x7b0262\n0x7b0267"]
    BB27["Block 27\n0x7b026a\n0x7b026a"]
    BB28["Block 28\n0x7b026a\n0x7b026a"]
    BB29["Block 29\n0x7b026c\n0x7b0277"]
    BB30["Block 30\n0x7b027b\n0x7b027b"]
    BB31["Block 31\n0x7b027b\n0x7b027b"]
    BB32["Block 32\n0x7b027d\n0x7b027f"]
    BB33["Block 33\n0x7b0282\n0x7b0282"]
    BB34["Block 34\n0x7b0282\n0x7b0282"]
    BB35["Block 35\n0x7b0284\n0x7b0295"]
    BB36["Block 36\n0x7b0299\n0x7b0299"]
    BB37["Block 37\n0x7b0299\n0x7b0299"]
    BB38["Block 38\n0x7b029b\n0x7b029d"]
    BB39["Block 39\n0x7b02a0\n0x7b02a0"]
    BB40["Block 40\n0x7b02a0\n0x7b02a0"]
    BB41["Block 41\n0x7b02a2\n0x7b02b5"]
    BB42["Block 42\n0x7b02bb\n0x7b02c6"]
    BB43["Block 43\n0x7b030c\n0x7b0314"]
    BB44["Block 44\n0x7b02c8\n0x7b02db"]
    BB45["Block 45\n0x7b02de\n0x7b02e4"]
    BB46["Block 46\n0x7b02ea\n0x7b02ef"]
    BB47["Block 47\n0x7b02f1\n0x7b02f1"]
    BB48["Block 48\n0x7b02f3\n0x7b0303"]
    BB49["Block 49\n0x7b0305\n0x7b0308"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB46
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB35
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB5
    BB42 -->|"branch false"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB2
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b00fc | 0x7b010c | 0 | 2 |
| 1 | 0x7b0112 | 0x7b0120 | 1 | 2 |
| 2 | 0x7b0126 | 0x7b013b | 2 | 2 |
| 3 | 0x7b0141 | 0x7b015d | 1 | 2 |
| 4 | 0x7b0163 | 0x7b0176 | 1 | 1 |
| 5 | 0x7b017b | 0x7b0184 | 2 | 2 |
| 6 | 0x7b0186 | 0x7b019a | 1 | 1 |
| 7 | 0x7b019d | 0x7b01ba | 2 | 1 |
| 8 | 0x7b01bc | 0x7b01bc | 2 | 2 |
| 9 | 0x7b01bc | 0x7b01bc | 1 | 2 |
| 10 | 0x7b01be | 0x7b01be | 2 | 2 |
| 11 | 0x7b01c4 | 0x7b01e0 | 1 | 2 |
| 12 | 0x7b030c | 0x7b0314 | 1 | 0 |
| 13 | 0x7b01e6 | 0x7b01fb | 1 | 2 |
| 14 | 0x7b030c | 0x7b030e | 1 | 0 |
| 15 | 0x7b0201 | 0x7b021f | 1 | 2 |
| 16 | 0x7b030c | 0x7b030e | 1 | 0 |
| 17 | 0x7b0225 | 0x7b0244 | 1 | 1 |
| 18 | 0x7b0247 | 0x7b0247 | 2 | 2 |
| 19 | 0x7b0247 | 0x7b0247 | 1 | 1 |
| 20 | 0x7b0249 | 0x7b024e | 1 | 1 |
| 21 | 0x7b0251 | 0x7b0251 | 2 | 2 |
| 22 | 0x7b0251 | 0x7b0251 | 1 | 1 |
| 23 | 0x7b0253 | 0x7b025d | 1 | 1 |
| 24 | 0x7b0260 | 0x7b0260 | 2 | 2 |
| 25 | 0x7b0260 | 0x7b0260 | 1 | 1 |
| 26 | 0x7b0262 | 0x7b0267 | 1 | 1 |
| 27 | 0x7b026a | 0x7b026a | 2 | 2 |
| 28 | 0x7b026a | 0x7b026a | 1 | 1 |
| 29 | 0x7b026c | 0x7b0277 | 1 | 1 |
| 30 | 0x7b027b | 0x7b027b | 2 | 2 |
| 31 | 0x7b027b | 0x7b027b | 1 | 1 |
| 32 | 0x7b027d | 0x7b027f | 1 | 1 |
| 33 | 0x7b0282 | 0x7b0282 | 2 | 2 |
| 34 | 0x7b0282 | 0x7b0282 | 1 | 1 |
| 35 | 0x7b0284 | 0x7b0295 | 2 | 1 |
| 36 | 0x7b0299 | 0x7b0299 | 2 | 2 |
| 37 | 0x7b0299 | 0x7b0299 | 1 | 1 |
| 38 | 0x7b029b | 0x7b029d | 1 | 1 |
| 39 | 0x7b02a0 | 0x7b02a0 | 2 | 2 |
| 40 | 0x7b02a0 | 0x7b02a0 | 1 | 1 |
| 41 | 0x7b02a2 | 0x7b02b5 | 1 | 2 |
| 42 | 0x7b02bb | 0x7b02c6 | 2 | 2 |
| 43 | 0x7b030c | 0x7b0314 | 1 | 0 |
| 44 | 0x7b02c8 | 0x7b02db | 1 | 1 |
| 45 | 0x7b02de | 0x7b02e4 | 2 | 2 |
| 46 | 0x7b02ea | 0x7b02ef | 2 | 2 |
| 47 | 0x7b02f1 | 0x7b02f1 | 1 | 1 |
| 48 | 0x7b02f3 | 0x7b0303 | 2 | 2 |
| 49 | 0x7b0305 | 0x7b0308 | 2 | 1 |
| 50 | 0x7b030c | 0x7b030e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_38` | local | 22 |
| `aiStack_48` | local | 18 |
| `bVar10` | local | 4 |
| `iStack_14` | local | 22 |
| `iStack_18` | local | 21 |
| `iStack_20` | local | 20 |
| `iStack_24` | local | 21 |
| `iVar1` | local | 27 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `pcStack_1c` | local | 21 |
| `pcVar6` | local | 21 |
| `pcVar8` | local | 21 |
| `piVar5` | local | 7 |
| `piVar7` | local | 6 |
| `puStack_10` | local | 17 |
| `puVar9` | local | 9 |
| `uStack_28` | local | 19 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 21 |
| `uVar3` | local | 3 |
| `uVar4` | local | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b00be, 8) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002f7, 4) |
| global_write | addr: (unique, 0x10000303, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000030b, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000031b, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x78506d, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b00fc["FUN_007b00fc"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007b00fc
    FUN_007b00be_callee["FUN_007b00be"]
    FUN_007b00fc -->|"call"| FUN_007b00be_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_007b00fc -->|"call"| FUN_00785538_callee
    None_callee[""]
    FUN_007b00fc --->|"indirect"| None_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_007b00fc -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b00fc -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007b00fc --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b00fc --->|"indirect"| None_callee
    FUN_0078506d_callee["FUN_0078506d"]
    FUN_007b00fc -->|"call"| FUN_0078506d_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b00fc -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7b0105` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7b0134` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b0158` | Yes | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x7b01d8` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b01f4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b021a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b02ad` | Yes | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7b02be` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b02cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3762` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8db6a0` | — | — | DATA | No | Yes |
