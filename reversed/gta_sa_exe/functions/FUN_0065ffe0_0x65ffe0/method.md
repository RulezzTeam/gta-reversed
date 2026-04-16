# Function: `FUN_0065ffe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ffe0` |
| **Signature** | `undefined FUN_0065ffe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x65ffe0\n0x65fffe"]
    BB1["Block 1\n0x660000\n0x660011"]
    BB2["Block 2\n0x660014\n0x66001b"]
    BB3["Block 3\n0x660021\n0x660026"]
    BB4["Block 4\n0x660028\n0x660030"]
    BB5["Block 5\n0x660034\n0x66004a"]
    BB6["Block 6\n0x66004c\n0x660052"]
    BB7["Block 7\n0x6600bc\n0x6600bf"]
    BB8["Block 8\n0x6600a6\n0x6600b9"]
    BB9["Block 9\n0x660054\n0x660061"]
    BB10["Block 10\n0x660063\n0x66007b"]
    BB11["Block 11\n0x66007d\n0x6600a3"]
    BB12["Block 12\n0x6600a6\n0x6600b9"]
    BB13["Block 13\n0x6600c1\n0x6600c6"]
    BB14["Block 14\n0x66010f\n0x660116"]
    BB15["Block 15\n0x660118\n0x660128"]
    BB16["Block 16\n0x6600c8\n0x6600cf"]
    BB17["Block 17\n0x6600d1\n0x6600ef"]
    BB18["Block 18\n0x6600f1\n0x6600fe"]
    BB19["Block 19\n0x660100\n0x66010d"]
    BB20["Block 20\n0x66012f\n0x660138"]
    BB21["Block 21\n0x66013e\n0x660147"]
    BB22["Block 22\n0x66014d\n0x66015f"]
    BB23["Block 23\n0x660165\n0x660176"]
    BB24["Block 24\n0x660178\n0x66017b"]
    BB25["Block 25\n0x6601d4\n0x6601d7"]
    BB26["Block 26\n0x6601d9\n0x6601f1"]
    BB27["Block 27\n0x6601f3\n0x660201"]
    BB28["Block 28\n0x66017d\n0x660197"]
    BB29["Block 29\n0x660203\n0x660203"]
    BB30["Block 30\n0x660199\n0x6601d2"]
    BB31["Block 31\n0x660205\n0x660219"]
    BB32["Block 32\n0x66021e\n0x660223"]
    BB33["Block 33\n0x660239\n0x66023c"]
    BB34["Block 34\n0x66023e\n0x660241"]
    BB35["Block 35\n0x660243\n0x66024d"]
    BB36["Block 36\n0x660225\n0x660237"]
    BB37["Block 37\n0x660250\n0x660264"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB32
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ffe0 | 0x65fffe | 0 | 2 |
| 1 | 0x660000 | 0x660011 | 1 | 0 |
| 2 | 0x660014 | 0x66001b | 1 | 2 |
| 3 | 0x660021 | 0x660026 | 1 | 2 |
| 4 | 0x660028 | 0x660030 | 1 | 1 |
| 5 | 0x660034 | 0x66004a | 2 | 2 |
| 6 | 0x66004c | 0x660052 | 1 | 2 |
| 7 | 0x6600bc | 0x6600bf | 1 | 2 |
| 8 | 0x6600a6 | 0x6600b9 | 1 | 0 |
| 9 | 0x660054 | 0x660061 | 1 | 2 |
| 10 | 0x660063 | 0x66007b | 1 | 2 |
| 11 | 0x66007d | 0x6600a3 | 1 | 0 |
| 12 | 0x6600a6 | 0x6600b9 | 1 | 0 |
| 13 | 0x6600c1 | 0x6600c6 | 4 | 2 |
| 14 | 0x66010f | 0x660116 | 1 | 2 |
| 15 | 0x660118 | 0x660128 | 1 | 1 |
| 16 | 0x6600c8 | 0x6600cf | 1 | 2 |
| 17 | 0x6600d1 | 0x6600ef | 1 | 2 |
| 18 | 0x6600f1 | 0x6600fe | 1 | 1 |
| 19 | 0x660100 | 0x66010d | 1 | 1 |
| 20 | 0x66012f | 0x660138 | 5 | 2 |
| 21 | 0x66013e | 0x660147 | 1 | 2 |
| 22 | 0x66014d | 0x66015f | 1 | 2 |
| 23 | 0x660165 | 0x660176 | 1 | 2 |
| 24 | 0x660178 | 0x66017b | 1 | 2 |
| 25 | 0x6601d4 | 0x6601d7 | 2 | 2 |
| 26 | 0x6601d9 | 0x6601f1 | 1 | 2 |
| 27 | 0x6601f3 | 0x660201 | 1 | 1 |
| 28 | 0x66017d | 0x660197 | 1 | 2 |
| 29 | 0x660203 | 0x660203 | 2 | 1 |
| 30 | 0x660199 | 0x6601d2 | 1 | 1 |
| 31 | 0x660205 | 0x660219 | 3 | 1 |
| 32 | 0x66021e | 0x660223 | 5 | 2 |
| 33 | 0x660239 | 0x66023c | 1 | 2 |
| 34 | 0x66023e | 0x660241 | 1 | 2 |
| 35 | 0x660243 | 0x66024d | 2 | 1 |
| 36 | 0x660225 | 0x660237 | 1 | 1 |
| 37 | 0x660250 | 0x660264 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 28 |
| `pvStack_c` | local | 29 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 30 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e0460, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61b2b0, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x65e860, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ffe0["FUN_0065ffe0"]
    None_callee[""]
    FUN_0065ffe0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065ffe0 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_0065ffe0 -->|"call"| FUN_00620e30_callee
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_0065ffe0 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065ffe0 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0065ffe0 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0065ffe0 -->|"call"| FUN_004d3fb0_callee
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_0065ffe0 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065ffe0 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0065ffe0 -->|"call"| FUN_004d3fd0_callee
    FUN_005e0460_callee["FUN_005e0460"]
    FUN_0065ffe0 -->|"call"| FUN_005e0460_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_0065ffe0 -->|"call"| FUN_00681810_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065ffe0 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065ffe0 -->|"call"| FUN_0061a5a0_callee
    _rand_callee["_rand"]
    FUN_0065ffe0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065ffe0 -->|"call"| FUN_00821b40_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_0065ffe0 -->|"call"| FUN_0061a8b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x660059` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x660065` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x66008d` | No | No |  |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x6600c8` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x6600d6` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6600f9` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x660101` | No | No |  |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x66010f` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x66011d` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x660123` | No | No |  |
| `FUN_005e0460` | `—` | `0x5e0460` | `0x660140` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x660158` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x66016b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66017f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x660199` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6601b7` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6601cd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6601db` | No | No |  |
| `FUN_0061b2b0` | `—` | `0x61b2b0` | `0x6601fc` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x660219` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x660232` | No | No |  |
| `FUN_0065e860` | `—` | `0x65e860` | `0x660248` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa28` | — | — | DATA | No | Yes |
