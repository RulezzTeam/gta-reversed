# Function: `FUN_00786c75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x786c75` |
| **Signature** | `undefined FUN_00786c75(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 108 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x786c75\n0x786cd9"]
    BB1["Block 1\n0x786ece\n0x786ed4"]
    BB2["Block 2\n0x786cdf\n0x786cf8"]
    BB3["Block 3\n0x786cfa\n0x786d0b"]
    BB4["Block 4\n0x786d0d\n0x786d19"]
    BB5["Block 5\n0x786d22\n0x786d28"]
    BB6["Block 6\n0x786d2a\n0x786d2f"]
    BB7["Block 7\n0x786d31\n0x786d37"]
    BB8["Block 8\n0x786d39\n0x786d39"]
    BB9["Block 9\n0x786d1b\n0x786d20"]
    BB10["Block 10\n0x786d3e\n0x786d3e"]
    BB11["Block 11\n0x786d41\n0x786d4a"]
    BB12["Block 12\n0x786d4d\n0x786d55"]
    BB13["Block 13\n0x786d57\n0x786d66"]
    BB14["Block 14\n0x786d68\n0x786d68"]
    BB15["Block 15\n0x786d6c\n0x786d7b"]
    BB16["Block 16\n0x786ece\n0x786ed4"]
    BB17["Block 17\n0x786d81\n0x786d85"]
    BB18["Block 18\n0x786d87\n0x786d8b"]
    BB19["Block 19\n0x786d95\n0x786da8"]
    BB20["Block 20\n0x786daa\n0x786dae"]
    BB21["Block 21\n0x786dcf\n0x786dd5"]
    BB22["Block 22\n0x786ddb\n0x786def"]
    BB23["Block 23\n0x786df1\n0x786df5"]
    BB24["Block 24\n0x786df7\n0x786e00"]
    BB25["Block 25\n0x786e02\n0x786e06"]
    BB26["Block 26\n0x786e08\n0x786e13"]
    BB27["Block 27\n0x786e19\n0x786e1d"]
    BB28["Block 28\n0x786e23\n0x786e29"]
    BB29["Block 29\n0x786e2f\n0x786e33"]
    BB30["Block 30\n0x786e39\n0x786e51"]
    BB31["Block 31\n0x786e57\n0x786e5b"]
    BB32["Block 32\n0x786e5d\n0x786e64"]
    BB33["Block 33\n0x786e66\n0x786e70"]
    BB34["Block 34\n0x786e72\n0x786e7b"]
    BB35["Block 35\n0x786e7d\n0x786e81"]
    BB36["Block 36\n0x786e83\n0x786e8d"]
    BB37["Block 37\n0x786e8f\n0x786e94"]
    BB38["Block 38\n0x786e96\n0x786e99"]
    BB39["Block 39\n0x786e9c\n0x786ea4"]
    BB40["Block 40\n0x786ea6\n0x786eae"]
    BB41["Block 41\n0x786eb0\n0x786ec9"]
    BB42["Block 42\n0x786ecb\n0x786ed4"]
    BB43["Block 43\n0x786ed7\n0x786edb"]
    BB44["Block 44\n0x786edd\n0x786ee1"]
    BB45["Block 45\n0x786ee7\n0x786eff"]
    BB46["Block 46\n0x786f05\n0x786f09"]
    BB47["Block 47\n0x786f0f\n0x786f16"]
    BB48["Block 48\n0x786f1c\n0x786f26"]
    BB49["Block 49\n0x786f2c\n0x786f3e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB39
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 58 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x786c75 | 0x786cd9 | 0 | 2 |
| 1 | 0x786ece | 0x786ed4 | 1 | 0 |
| 2 | 0x786cdf | 0x786cf8 | 1 | 2 |
| 3 | 0x786cfa | 0x786d0b | 1 | 2 |
| 4 | 0x786d0d | 0x786d19 | 1 | 2 |
| 5 | 0x786d22 | 0x786d28 | 1 | 2 |
| 6 | 0x786d2a | 0x786d2f | 1 | 1 |
| 7 | 0x786d31 | 0x786d37 | 1 | 2 |
| 8 | 0x786d39 | 0x786d39 | 1 | 1 |
| 9 | 0x786d1b | 0x786d20 | 1 | 1 |
| 10 | 0x786d3e | 0x786d3e | 3 | 1 |
| 11 | 0x786d41 | 0x786d4a | 2 | 1 |
| 12 | 0x786d4d | 0x786d55 | 3 | 2 |
| 13 | 0x786d57 | 0x786d66 | 1 | 2 |
| 14 | 0x786d68 | 0x786d68 | 1 | 1 |
| 15 | 0x786d6c | 0x786d7b | 3 | 2 |
| 16 | 0x786ece | 0x786ed4 | 1 | 0 |
| 17 | 0x786d81 | 0x786d85 | 1 | 2 |
| 18 | 0x786d87 | 0x786d8b | 1 | 2 |
| 19 | 0x786d95 | 0x786da8 | 2 | 2 |
| 20 | 0x786daa | 0x786dae | 1 | 2 |
| 21 | 0x786dcf | 0x786dd5 | 2 | 2 |
| 22 | 0x786ddb | 0x786def | 1 | 2 |
| 23 | 0x786df1 | 0x786df5 | 1 | 2 |
| 24 | 0x786df7 | 0x786e00 | 1 | 2 |
| 25 | 0x786e02 | 0x786e06 | 1 | 2 |
| 26 | 0x786e08 | 0x786e13 | 1 | 2 |
| 27 | 0x786e19 | 0x786e1d | 5 | 2 |
| 28 | 0x786e23 | 0x786e29 | 1 | 2 |
| 29 | 0x786e2f | 0x786e33 | 1 | 2 |
| 30 | 0x786e39 | 0x786e51 | 1 | 2 |
| 31 | 0x786e57 | 0x786e5b | 1 | 2 |
| 32 | 0x786e5d | 0x786e64 | 1 | 2 |
| 33 | 0x786e66 | 0x786e70 | 1 | 2 |
| 34 | 0x786e72 | 0x786e7b | 1 | 2 |
| 35 | 0x786e7d | 0x786e81 | 1 | 2 |
| 36 | 0x786e83 | 0x786e8d | 1 | 2 |
| 37 | 0x786e8f | 0x786e94 | 1 | 2 |
| 38 | 0x786e96 | 0x786e99 | 1 | 1 |
| 39 | 0x786e9c | 0x786ea4 | 2 | 2 |
| 40 | 0x786ea6 | 0x786eae | 1 | 2 |
| 41 | 0x786eb0 | 0x786ec9 | 3 | 2 |
| 42 | 0x786ecb | 0x786ed4 | 1 | 0 |
| 43 | 0x786ed7 | 0x786edb | 10 | 2 |
| 44 | 0x786edd | 0x786ee1 | 1 | 2 |
| 45 | 0x786ee7 | 0x786eff | 1 | 2 |
| 46 | 0x786f05 | 0x786f09 | 1 | 2 |
| 47 | 0x786f0f | 0x786f16 | 1 | 2 |
| 48 | 0x786f1c | 0x786f26 | 1 | 2 |
| 49 | 0x786f2c | 0x786f3e | 1 | 2 |
| 50 | 0x786f44 | 0x786f48 | 1 | 2 |
| 51 | 0x786f4e | 0x786f58 | 1 | 2 |
| 52 | 0x786f5e | 0x786f67 | 1 | 2 |
| 53 | 0x786f69 | 0x786f69 | 1 | 1 |
| 54 | 0x786f6c | 0x786f71 | 2 | 2 |
| 55 | 0x786f73 | 0x786f7c | 1 | 2 |
| 56 | 0x786f7e | 0x786fa8 | 3 | 1 |
| 57 | 0x786fab | 0x786fce | 2 | 2 |
| 58 | 0x786fd0 | 0x786fdf | 1 | 2 |
| 59 | 0x786fe1 | 0x786fe8 | 1 | 2 |
| 60 | 0x786fea | 0x786ff8 | 1 | 2 |
| 61 | 0x786ffe | 0x78700d | 4 | 2 |
| 62 | 0x787015 | 0x787019 | 9 | 2 |
| 63 | 0x78701f | 0x787023 | 1 | 2 |
| 64 | 0x787029 | 0x787041 | 1 | 2 |
| 65 | 0x787047 | 0x78704f | 1 | 2 |
| 66 | 0x787051 | 0x787058 | 1 | 2 |
| 67 | 0x78705a | 0x787066 | 1 | 2 |
| 68 | 0x787068 | 0x78706c | 1 | 2 |
| 69 | 0x78706e | 0x787078 | 1 | 2 |
| 70 | 0x78707a | 0x787084 | 1 | 2 |
| 71 | 0x78709a | 0x7870a4 | 2 | 2 |
| 72 | 0x7870a6 | 0x7870b0 | 1 | 2 |
| 73 | 0x7870b2 | 0x7870b2 | 1 | 1 |
| 74 | 0x787086 | 0x78708d | 1 | 1 |
| 75 | 0x7870b9 | 0x7870c0 | 8 | 2 |
| 76 | 0x7870c2 | 0x7870c2 | 1 | 1 |
| 77 | 0x7870c5 | 0x7870ca | 2 | 2 |
| 78 | 0x7870cc | 0x7870d2 | 1 | 2 |
| 79 | 0x7870d4 | 0x7870f8 | 3 | 1 |
| 80 | 0x7870fb | 0x787115 | 2 | 2 |
| 81 | 0x787117 | 0x787126 | 1 | 2 |
| 82 | 0x787128 | 0x787140 | 1 | 2 |
| 83 | 0x787142 | 0x787147 | 1 | 2 |
| 84 | 0x787149 | 0x78714c | 1 | 1 |
| 85 | 0x787151 | 0x787153 | 2 | 2 |
| 86 | 0x787155 | 0x78715f | 1 | 2 |
| 87 | 0x787161 | 0x787173 | 3 | 2 |
| 88 | 0x787175 | 0x78717a | 1 | 2 |
| 89 | 0x78717c | 0x787182 | 1 | 2 |
| 90 | 0x7871b1 | 0x7871b6 | 1 | 1 |
| 91 | 0x787184 | 0x787187 | 2 | 2 |
| 92 | 0x787189 | 0x78718c | 1 | 2 |
| 93 | 0x7871b8 | 0x7871b8 | 1 | 1 |
| 94 | 0x7871bd | 0x7871d6 | 3 | 2 |
| 95 | 0x7871d8 | 0x7871e5 | 1 | 2 |
| 96 | 0x7871e7 | 0x787207 | 1 | 1 |
| 97 | 0x786ed0 | 0x787218 | 3 | 0 |
| 98 | 0x78718e | 0x7871a6 | 5 | 2 |
| 99 | 0x786ece | 0x786ed4 | 1 | 0 |
| 100 | 0x786ece | 0x786ed4 | 1 | 0 |
| 101 | 0x786ece | 0x786ed4 | 1 | 0 |
| 102 | 0x786ece | 0x786ed4 | 1 | 0 |
| 103 | 0x786ece | 0x786ed4 | 1 | 0 |
| 104 | 0x786ece | 0x786ed4 | 1 | 0 |
| 105 | 0x786db0 | 0x786dc1 | 1 | 2 |
| 106 | 0x786dc7 | 0x786dca | 1 | 1 |
| 107 | 0x786ece | 0x787095 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 10 |
| `iStack_24` | local | 9 |
| `iStack_2c` | local | 7 |
| `iVar11` | local | 6 |
| `iVar8` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piStack_10` | local | 18 |
| `piStack_14` | local | 12 |
| `piStack_18` | local | 12 |
| `piStack_20` | local | 7 |
| `piStack_28` | local | 7 |
| `piStack_30` | local | 17 |
| `piStack_58` | local | 4 |
| `piStack_c` | local | 7 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `piVar6` | local | 7 |
| `piVar7` | local | 9 |
| `piVar9` | local | 3 |
| `puStack_60` | local | 4 |
| `puVar4` | local | 4 |
| `uVar10` | local | 7 |
| `uVar12` | local | 2 |
| `uVar5` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_1 | uint * |
| parameter | param_3 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (stack, 0xffffffffffffffa8, 4) |
| global_write | addr: (stack, 0xffffffffffffffa0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785f7c, 8) |
| call_arg | callee: (ram, 0x7851da, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00786c75["FUN_00786c75"]
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00786c75
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_00786c75 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_00786c75 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_00786c75 -->|"call"| FUN_007854e4_callee
    FUN_00785f7c_callee["FUN_00785f7c"]
    FUN_00786c75 -->|"call"| FUN_00785f7c_callee
    FUN_007851da_callee["FUN_007851da"]
    FUN_00786c75 -->|"call"| FUN_007851da_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079099c` | `—` | `0x79099c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7871c0` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7871cf` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7871de` | No | No |  |
| `FUN_00785f7c` | `—` | `0x785f7c` | `0x787207` | No | No |  |
| `FUN_007851da` | `—` | `0x7851da` | `0x787211` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x790fad` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
