# Function: `FUN_00788a64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788a64` |
| **Signature** | `undefined FUN_00788a64(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 227

```mermaid
flowchart TD
    BB0["Block 0\n0x788a64\n0x788a73"]
    BB1["Block 1\n0x788a75\n0x78917d"]
    BB2["Block 2\n0x788a7d\n0x788a83"]
    BB3["Block 3\n0x788a85\n0x788a85"]
    BB4["Block 4\n0x788a88\n0x788a92"]
    BB5["Block 5\n0x788a95\n0x788a95"]
    BB6["Block 6\n0x788a95\n0x788a95"]
    BB7["Block 7\n0x788a97\n0x788a9a"]
    BB8["Block 8\n0x788b20\n0x788b2f"]
    BB9["Block 9\n0x788b35\n0x788b49"]
    BB10["Block 10\n0x788cb3\n0x78917d"]
    BB11["Block 11\n0x788b4f\n0x788b5e"]
    BB12["Block 12\n0x788b60\n0x788b63"]
    BB13["Block 13\n0x788b69\n0x788b77"]
    BB14["Block 14\n0x788b79\n0x788b8c"]
    BB15["Block 15\n0x788b91\n0x788b95"]
    BB16["Block 16\n0x788b97\n0x788b99"]
    BB17["Block 17\n0x788bca\n0x788bcd"]
    BB18["Block 18\n0x788b9b\n0x788baa"]
    BB19["Block 19\n0x788bac\n0x788baf"]
    BB20["Block 20\n0x788bb1\n0x788bb5"]
    BB21["Block 21\n0x788bb7\n0x788bbd"]
    BB22["Block 22\n0x788bbf\n0x788bc5"]
    BB23["Block 23\n0x788bd1\n0x788bd1"]
    BB24["Block 24\n0x788bc7\n0x788bc7"]
    BB25["Block 25\n0x788bd4\n0x788bd8"]
    BB26["Block 26\n0x788be0\n0x788be6"]
    BB27["Block 27\n0x788be8\n0x788beb"]
    BB28["Block 28\n0x788bee\n0x788bf4"]
    BB29["Block 29\n0x788bfa\n0x788bff"]
    BB30["Block 30\n0x788cb3\n0x78917d"]
    BB31["Block 31\n0x788c05\n0x788c17"]
    BB32["Block 32\n0x788c1d\n0x788c28"]
    BB33["Block 33\n0x788c2d\n0x788c3d"]
    BB34["Block 34\n0x788c3f\n0x788c4b"]
    BB35["Block 35\n0x788c4d\n0x788c50"]
    BB36["Block 36\n0x788c53\n0x788c5c"]
    BB37["Block 37\n0x788c5e\n0x788c61"]
    BB38["Block 38\n0x788c63\n0x788c6d"]
    BB39["Block 39\n0x788c6f\n0x788c75"]
    BB40["Block 40\n0x788c77\n0x788c7d"]
    BB41["Block 41\n0x788c89\n0x788c8e"]
    BB42["Block 42\n0x788c7f\n0x788c85"]
    BB43["Block 43\n0x788c94\n0x788c9d"]
    BB44["Block 44\n0x788c9f\n0x788ca8"]
    BB45["Block 45\n0x788aa0\n0x788aa9"]
    BB46["Block 46\n0x788aab\n0x788ab9"]
    BB47["Block 47\n0x788abb\n0x788ac6"]
    BB48["Block 48\n0x788ac8\n0x788ace"]
    BB49["Block 49\n0x788ad0\n0x788ad6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB45
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB17
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB15
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB11
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB36
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB33
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB8
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 89 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788a64 | 0x788a73 | 0 | 2 |
| 1 | 0x788a75 | 0x78917d | 1 | 0 |
| 2 | 0x788a7d | 0x788a83 | 1 | 2 |
| 3 | 0x788a85 | 0x788a85 | 1 | 1 |
| 4 | 0x788a88 | 0x788a92 | 2 | 1 |
| 5 | 0x788a95 | 0x788a95 | 2 | 2 |
| 6 | 0x788a95 | 0x788a95 | 1 | 1 |
| 7 | 0x788a97 | 0x788a9a | 1 | 2 |
| 8 | 0x788b20 | 0x788b2f | 2 | 2 |
| 9 | 0x788b35 | 0x788b49 | 1 | 2 |
| 10 | 0x788cb3 | 0x78917d | 1 | 0 |
| 11 | 0x788b4f | 0x788b5e | 2 | 2 |
| 12 | 0x788b60 | 0x788b63 | 1 | 2 |
| 13 | 0x788b69 | 0x788b77 | 2 | 2 |
| 14 | 0x788b79 | 0x788b8c | 1 | 1 |
| 15 | 0x788b91 | 0x788b95 | 2 | 2 |
| 16 | 0x788b97 | 0x788b99 | 1 | 1 |
| 17 | 0x788bca | 0x788bcd | 2 | 2 |
| 18 | 0x788b9b | 0x788baa | 1 | 2 |
| 19 | 0x788bac | 0x788baf | 1 | 2 |
| 20 | 0x788bb1 | 0x788bb5 | 2 | 2 |
| 21 | 0x788bb7 | 0x788bbd | 1 | 2 |
| 22 | 0x788bbf | 0x788bc5 | 1 | 2 |
| 23 | 0x788bd1 | 0x788bd1 | 1 | 1 |
| 24 | 0x788bc7 | 0x788bc7 | 4 | 1 |
| 25 | 0x788bd4 | 0x788bd8 | 3 | 2 |
| 26 | 0x788be0 | 0x788be6 | 2 | 2 |
| 27 | 0x788be8 | 0x788beb | 1 | 1 |
| 28 | 0x788bee | 0x788bf4 | 3 | 2 |
| 29 | 0x788bfa | 0x788bff | 1 | 2 |
| 30 | 0x788cb3 | 0x78917d | 1 | 0 |
| 31 | 0x788c05 | 0x788c17 | 1 | 2 |
| 32 | 0x788c1d | 0x788c28 | 1 | 1 |
| 33 | 0x788c2d | 0x788c3d | 2 | 2 |
| 34 | 0x788c3f | 0x788c4b | 1 | 2 |
| 35 | 0x788c4d | 0x788c50 | 1 | 1 |
| 36 | 0x788c53 | 0x788c5c | 2 | 2 |
| 37 | 0x788c5e | 0x788c61 | 1 | 2 |
| 38 | 0x788c63 | 0x788c6d | 2 | 2 |
| 39 | 0x788c6f | 0x788c75 | 1 | 2 |
| 40 | 0x788c77 | 0x788c7d | 1 | 2 |
| 41 | 0x788c89 | 0x788c8e | 1 | 1 |
| 42 | 0x788c7f | 0x788c85 | 4 | 2 |
| 43 | 0x788c94 | 0x788c9d | 4 | 2 |
| 44 | 0x788c9f | 0x788ca8 | 3 | 2 |
| 45 | 0x788aa0 | 0x788aa9 | 2 | 2 |
| 46 | 0x788aab | 0x788ab9 | 1 | 1 |
| 47 | 0x788abb | 0x788ac6 | 2 | 2 |
| 48 | 0x788ac8 | 0x788ace | 1 | 2 |
| 49 | 0x788ad0 | 0x788ad6 | 1 | 2 |
| 50 | 0x788ad8 | 0x788ae1 | 1 | 2 |
| 51 | 0x788ae3 | 0x788ae9 | 5 | 2 |
| 52 | 0x789176 | 0x78917d | 1 | 0 |
| 53 | 0x788aef | 0x788af4 | 1 | 2 |
| 54 | 0x788cb3 | 0x78917d | 1 | 0 |
| 55 | 0x788afa | 0x788b02 | 1 | 2 |
| 56 | 0x788b08 | 0x788b19 | 1 | 1 |
| 57 | 0x788cbd | 0x788ccb | 2 | 2 |
| 58 | 0x788ccd | 0x788cda | 2 | 2 |
| 59 | 0x788cdc | 0x788ce9 | 1 | 2 |
| 60 | 0x788ceb | 0x788cef | 1 | 2 |
| 61 | 0x788cf1 | 0x788cf5 | 1 | 2 |
| 62 | 0x788d40 | 0x788d46 | 3 | 2 |
| 63 | 0x788d48 | 0x788d4e | 1 | 2 |
| 64 | 0x788d50 | 0x788d56 | 1 | 2 |
| 65 | 0x788cf7 | 0x788d02 | 1 | 2 |
| 66 | 0x788d58 | 0x788d5e | 5 | 2 |
| 67 | 0x788d07 | 0x788d0d | 4 | 2 |
| 68 | 0x788d0f | 0x788d0f | 1 | 1 |
| 69 | 0x788d12 | 0x788d19 | 2 | 2 |
| 70 | 0x788d1b | 0x788d2a | 2 | 2 |
| 71 | 0x788d30 | 0x788d3e | 1 | 1 |
| 72 | 0x788d69 | 0x788d72 | 2 | 2 |
| 73 | 0x788d74 | 0x788d86 | 1 | 2 |
| 74 | 0x788d88 | 0x788d92 | 1 | 1 |
| 75 | 0x788d95 | 0x788d9e | 2 | 2 |
| 76 | 0x788da0 | 0x788da7 | 1 | 2 |
| 77 | 0x788da9 | 0x788daf | 1 | 2 |
| 78 | 0x788db1 | 0x788db1 | 1 | 1 |
| 79 | 0x788db4 | 0x788dc0 | 4 | 2 |
| 80 | 0x788dc2 | 0x788dd3 | 1 | 2 |
| 81 | 0x788dd5 | 0x788dd8 | 1 | 2 |
| 82 | 0x788dda | 0x788de0 | 1 | 1 |
| 83 | 0x788de3 | 0x788df0 | 5 | 2 |
| 84 | 0x788df6 | 0x788dfa | 1 | 2 |
| 85 | 0x788dfc | 0x788e01 | 2 | 2 |
| 86 | 0x788cb3 | 0x78917d | 1 | 0 |
| 87 | 0x788e07 | 0x788e15 | 1 | 1 |
| 88 | 0x788e17 | 0x788e2c | 1 | 1 |
| 89 | 0x788e30 | 0x788e3e | 2 | 2 |
| 90 | 0x788e40 | 0x788e4f | 1 | 1 |
| 91 | 0x788e54 | 0x788e5a | 2 | 2 |
| 92 | 0x788e5c | 0x788e6f | 1 | 2 |
| 93 | 0x788e71 | 0x788e74 | 1 | 2 |
| 94 | 0x788e7a | 0x788e7c | 2 | 1 |
| 95 | 0x788e76 | 0x788e78 | 2 | 1 |
| 96 | 0x788e7d | 0x788e8c | 2 | 2 |
| 97 | 0x788e8e | 0x788e96 | 2 | 2 |
| 98 | 0x788e9c | 0x788ea4 | 1 | 1 |
| 99 | 0x788ea7 | 0x788eb1 | 2 | 2 |
| 100 | 0x788eb7 | 0x788ece | 1 | 1 |
| 101 | 0x788ed1 | 0x788ed8 | 2 | 2 |
| 102 | 0x788eda | 0x788eef | 1 | 2 |
| 103 | 0x788ef1 | 0x788ef7 | 1 | 2 |
| 104 | 0x788ef9 | 0x788eff | 1 | 2 |
| 105 | 0x788f01 | 0x788f01 | 1 | 1 |
| 106 | 0x788f04 | 0x788f04 | 4 | 1 |
| 107 | 0x788f07 | 0x788f0d | 2 | 2 |
| 108 | 0x788f0f | 0x788f13 | 1 | 2 |
| 109 | 0x788f19 | 0x788f29 | 1 | 2 |
| 110 | 0x788f2f | 0x788f49 | 1 | 2 |
| 111 | 0x788f4f | 0x788f5e | 1 | 1 |
| 112 | 0x788f63 | 0x788f76 | 2 | 2 |
| 113 | 0x788f78 | 0x788f8c | 1 | 2 |
| 114 | 0x788f8e | 0x788f91 | 1 | 2 |
| 115 | 0x788f93 | 0x788f96 | 1 | 1 |
| 116 | 0x788f9c | 0x788fa5 | 4 | 2 |
| 117 | 0x788fa7 | 0x788faf | 1 | 2 |
| 118 | 0x788fb1 | 0x788fbf | 2 | 2 |
| 119 | 0x788fc1 | 0x788fc4 | 1 | 2 |
| 120 | 0x788fc6 | 0x788fd7 | 1 | 1 |
| 121 | 0x788fda | 0x788fe3 | 3 | 2 |
| 122 | 0x788fe5 | 0x788fef | 2 | 1 |
| 123 | 0x788ff4 | 0x78900e | 3 | 2 |
| 124 | 0x788cb3 | 0x78917d | 1 | 0 |
| 125 | 0x789014 | 0x78904b | 1 | 1 |
| 126 | 0x78904e | 0x789055 | 2 | 2 |
| 127 | 0x78905b | 0x78906b | 1 | 2 |
| 128 | 0x789071 | 0x789077 | 1 | 2 |
| 129 | 0x78907d | 0x789083 | 1 | 2 |
| 130 | 0x789089 | 0x7890c1 | 1 | 2 |
| 131 | 0x7890c3 | 0x78911b | 1 | 1 |
| 132 | 0x78911e | 0x789135 | 2 | 1 |
| 133 | 0x789138 | 0x78913e | 5 | 2 |
| 134 | 0x789144 | 0x789151 | 3 | 2 |
| 135 | 0x78915a | 0x78915f | 2 | 2 |
| 136 | 0x789161 | 0x789166 | 1 | 1 |
| 137 | 0x789168 | 0x789174 | 2 | 2 |
| 138 | 0x789176 | 0x78917d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 29 |
| `iVar2` | local | 6 |
| `iVar8` | local | 16 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_6` | param | 18 |
| `piStack_10` | local | 24 |
| `piStack_14` | local | 40 |
| `piStack_1c` | local | 24 |
| `piStack_24` | local | 19 |
| `piStack_28` | local | 30 |
| `piVar1` | local | 2 |
| `piVar3` | local | 25 |
| `piVar5` | local | 6 |
| `piVar7` | local | 14 |
| `uStack_18` | local | 27 |
| `uStack_20` | local | 29 |
| `uStack_8` | local | 41 |
| `uVar4` | local | 9 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_6 | uint |
| parameter | param_1 | int * |
| parameter | param_3 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7857c5, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xffffffffffffffd8, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00788a64["FUN_00788a64"]
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00788a64
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_00788a64
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_00788a64 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_00788a64 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00788a64 -->|"call"| FUN_00784f26_callee
    FUN_007857c5_callee["FUN_007857c5"]
    FUN_00788a64 -->|"call"| FUN_007857c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_0078ed33` | `—` | `0x78ed33` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f82` | `—` | `0x784f82` | `0x789006` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x789022` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7890a5` | No | No |  |
| `FUN_007857c5` | `—` | `0x7857c5` | `0x7890d1` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78d547` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eff4` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f00f` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f0a3` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f0c2` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f45d` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f506` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f520` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f5c5` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f5df` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f6db` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f6f5` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f70e` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
