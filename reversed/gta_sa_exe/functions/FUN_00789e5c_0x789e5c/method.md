# Function: `FUN_00789e5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789e5c` |
| **Signature** | `undefined FUN_00789e5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x789e5c\n0x789e71"]
    BB1["Block 1\n0x789e73\n0x789e85"]
    BB2["Block 2\n0x789e87\n0x789e8c"]
    BB3["Block 3\n0x789e8e\n0x789ea0"]
    BB4["Block 4\n0x789ea2\n0x789ea7"]
    BB5["Block 5\n0x789ead\n0x789ebc"]
    BB6["Block 6\n0x789ec2\n0x789ec8"]
    BB7["Block 7\n0x789eca\n0x789ed3"]
    BB8["Block 8\n0x789ee8\n0x789ef1"]
    BB9["Block 9\n0x789ef3\n0x789ef3"]
    BB10["Block 10\n0x789ef6\n0x789efa"]
    BB11["Block 11\n0x789efc\n0x789f05"]
    BB12["Block 12\n0x789ed5\n0x789ee0"]
    BB13["Block 13\n0x789ee2\n0x789ee2"]
    BB14["Block 14\n0x789ee5\n0x789ee5"]
    BB15["Block 15\n0x789f07\n0x789f0f"]
    BB16["Block 16\n0x789f11\n0x789f23"]
    BB17["Block 17\n0x789f25\n0x789f25"]
    BB18["Block 18\n0x789f28\n0x789f2c"]
    BB19["Block 19\n0x789f2e\n0x789f39"]
    BB20["Block 20\n0x789f3b\n0x789f3e"]
    BB21["Block 21\n0x789f50\n0x789f5c"]
    BB22["Block 22\n0x789f5e\n0x789f5e"]
    BB23["Block 23\n0x789f61\n0x789f65"]
    BB24["Block 24\n0x789f40\n0x789f4b"]
    BB25["Block 25\n0x789f4d\n0x789f4d"]
    BB26["Block 26\n0x789f67\n0x789f70"]
    BB27["Block 27\n0x789f72\n0x789f76"]
    BB28["Block 28\n0x789f7e\n0x789f86"]
    BB29["Block 29\n0x789f8c\n0x789fa0"]
    BB30["Block 30\n0x789fa2\n0x789fa2"]
    BB31["Block 31\n0x789fa5\n0x789fab"]
    BB32["Block 32\n0x789fad\n0x789fad"]
    BB33["Block 33\n0x789fb0\n0x789fba"]
    BB34["Block 34\n0x789fbc\n0x789fc2"]
    BB35["Block 35\n0x789fc4\n0x789fc7"]
    BB36["Block 36\n0x78a025\n0x78a028"]
    BB37["Block 37\n0x78a02a\n0x78a02e"]
    BB38["Block 38\n0x78a038\n0x78a03b"]
    BB39["Block 39\n0x78a03d\n0x78a041"]
    BB40["Block 40\n0x78a04b\n0x78a04e"]
    BB41["Block 41\n0x78a050\n0x78a054"]
    BB42["Block 42\n0x78a05e\n0x78a061"]
    BB43["Block 43\n0x78a063\n0x78a066"]
    BB44["Block 44\n0x78a068\n0x78a06c"]
    BB45["Block 45\n0x78a06e\n0x78a071"]
    BB46["Block 46\n0x78a073\n0x78a079"]
    BB47["Block 47\n0x78a07b\n0x78a088"]
    BB48["Block 48\n0x78a090\n0x78a098"]
    BB49["Block 49\n0x789fc9\n0x789fce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB8
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB21
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB21
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB16
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB5
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB49
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB48
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789e5c | 0x789e71 | 0 | 2 |
| 1 | 0x789e73 | 0x789e85 | 2 | 2 |
| 2 | 0x789e87 | 0x789e8c | 2 | 2 |
| 3 | 0x789e8e | 0x789ea0 | 2 | 2 |
| 4 | 0x789ea2 | 0x789ea7 | 2 | 2 |
| 5 | 0x789ead | 0x789ebc | 2 | 2 |
| 6 | 0x789ec2 | 0x789ec8 | 1 | 2 |
| 7 | 0x789eca | 0x789ed3 | 2 | 1 |
| 8 | 0x789ee8 | 0x789ef1 | 2 | 2 |
| 9 | 0x789ef3 | 0x789ef3 | 1 | 1 |
| 10 | 0x789ef6 | 0x789efa | 2 | 2 |
| 11 | 0x789efc | 0x789f05 | 1 | 2 |
| 12 | 0x789ed5 | 0x789ee0 | 1 | 2 |
| 13 | 0x789ee2 | 0x789ee2 | 1 | 1 |
| 14 | 0x789ee5 | 0x789ee5 | 2 | 1 |
| 15 | 0x789f07 | 0x789f0f | 2 | 2 |
| 16 | 0x789f11 | 0x789f23 | 2 | 2 |
| 17 | 0x789f25 | 0x789f25 | 1 | 1 |
| 18 | 0x789f28 | 0x789f2c | 2 | 2 |
| 19 | 0x789f2e | 0x789f39 | 1 | 2 |
| 20 | 0x789f3b | 0x789f3e | 1 | 1 |
| 21 | 0x789f50 | 0x789f5c | 4 | 2 |
| 22 | 0x789f5e | 0x789f5e | 1 | 1 |
| 23 | 0x789f61 | 0x789f65 | 2 | 2 |
| 24 | 0x789f40 | 0x789f4b | 1 | 2 |
| 25 | 0x789f4d | 0x789f4d | 1 | 1 |
| 26 | 0x789f67 | 0x789f70 | 2 | 2 |
| 27 | 0x789f72 | 0x789f76 | 3 | 2 |
| 28 | 0x789f7e | 0x789f86 | 2 | 2 |
| 29 | 0x789f8c | 0x789fa0 | 2 | 2 |
| 30 | 0x789fa2 | 0x789fa2 | 1 | 1 |
| 31 | 0x789fa5 | 0x789fab | 2 | 2 |
| 32 | 0x789fad | 0x789fad | 1 | 1 |
| 33 | 0x789fb0 | 0x789fba | 2 | 2 |
| 34 | 0x789fbc | 0x789fc2 | 1 | 2 |
| 35 | 0x789fc4 | 0x789fc7 | 1 | 2 |
| 36 | 0x78a025 | 0x78a028 | 3 | 2 |
| 37 | 0x78a02a | 0x78a02e | 1 | 2 |
| 38 | 0x78a038 | 0x78a03b | 2 | 2 |
| 39 | 0x78a03d | 0x78a041 | 1 | 2 |
| 40 | 0x78a04b | 0x78a04e | 2 | 2 |
| 41 | 0x78a050 | 0x78a054 | 1 | 2 |
| 42 | 0x78a05e | 0x78a061 | 2 | 2 |
| 43 | 0x78a063 | 0x78a066 | 1 | 2 |
| 44 | 0x78a068 | 0x78a06c | 1 | 2 |
| 45 | 0x78a06e | 0x78a071 | 1 | 2 |
| 46 | 0x78a073 | 0x78a079 | 1 | 2 |
| 47 | 0x78a07b | 0x78a088 | 1 | 2 |
| 48 | 0x78a090 | 0x78a098 | 5 | 1 |
| 49 | 0x789fc9 | 0x789fce | 1 | 2 |
| 50 | 0x789fd0 | 0x789fd4 | 1 | 2 |
| 51 | 0x789fd6 | 0x789fdb | 1 | 2 |
| 52 | 0x789fdd | 0x789fe1 | 1 | 2 |
| 53 | 0x78a00d | 0x78a018 | 4 | 1 |
| 54 | 0x789fe3 | 0x789fe6 | 1 | 2 |
| 55 | 0x789fe8 | 0x78a00b | 1 | 1 |
| 56 | 0x78a09b | 0x78a09b | 4 | 1 |
| 57 | 0x78a0a2 | 0x78a0a9 | 6 | 2 |
| 58 | 0x78a0af | 0x78a0b2 | 1 | 2 |
| 59 | 0x78a0b4 | 0x78a0c1 | 1 | 0 |
| 60 | 0x78a0bb | 0x78a0c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 7 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 5 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar5` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7855f9, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00789e5c["FUN_00789e5c"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_00789e5c -->|"call"| FUN_00785538_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_00789e5c -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_00789e5c -->|"call"| FUN_007899a1_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_00789e5c -->|"call"| FUN_007855f9_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_00789e5c -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x789eb5` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x789fff` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78a018` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x78a081` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78a093` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b114` | — | — | DATA | No | Yes |
| `0x880794` | — | — | DATA | No | Yes |
| `0x88168c` | — | — | DATA | No | Yes |
| `0x881a04` | — | — | DATA | No | Yes |
| `0x881b14` | — | — | DATA | No | Yes |
| `0x88222c` | — | — | DATA | No | Yes |
