# Function: `FUN_00789ba9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789ba9` |
| **Signature** | `undefined FUN_00789ba9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x789ba9\n0x789bb6"]
    BB1["Block 1\n0x789bc2\n0x789c19"]
    BB2["Block 2\n0x789c1b\n0x789c23"]
    BB3["Block 3\n0x789c25\n0x789c27"]
    BB4["Block 4\n0x789c2c\n0x789c30"]
    BB5["Block 5\n0x789c32\n0x789c37"]
    BB6["Block 6\n0x789c39\n0x789c41"]
    BB7["Block 7\n0x789c43\n0x789c45"]
    BB8["Block 8\n0x789c4a\n0x789c4e"]
    BB9["Block 9\n0x789c50\n0x789c55"]
    BB10["Block 10\n0x789c57\n0x789c5f"]
    BB11["Block 11\n0x789c61\n0x789c63"]
    BB12["Block 12\n0x789c68\n0x789c6c"]
    BB13["Block 13\n0x789c6e\n0x789c7f"]
    BB14["Block 14\n0x789c81\n0x789c84"]
    BB15["Block 15\n0x789ca8\n0x789cae"]
    BB16["Block 16\n0x789cb0\n0x789cb3"]
    BB17["Block 17\n0x789cd7\n0x789cdd"]
    BB18["Block 18\n0x789cdf\n0x789ce2"]
    BB19["Block 19\n0x789d06\n0x789d26"]
    BB20["Block 20\n0x789d28\n0x789d28"]
    BB21["Block 21\n0x789d28\n0x789d28"]
    BB22["Block 22\n0x789d2a\n0x789d2c"]
    BB23["Block 23\n0x789d2f\n0x789d2f"]
    BB24["Block 24\n0x789d2f\n0x789d2f"]
    BB25["Block 25\n0x789d31\n0x789d3f"]
    BB26["Block 26\n0x789d41\n0x789d41"]
    BB27["Block 27\n0x789d41\n0x789d41"]
    BB28["Block 28\n0x789d43\n0x789d45"]
    BB29["Block 29\n0x789d48\n0x789d48"]
    BB30["Block 30\n0x789d48\n0x789d48"]
    BB31["Block 31\n0x789d4a\n0x789d58"]
    BB32["Block 32\n0x789d5a\n0x789d5a"]
    BB33["Block 33\n0x789d5a\n0x789d5a"]
    BB34["Block 34\n0x789d5c\n0x789d5e"]
    BB35["Block 35\n0x789d61\n0x789d61"]
    BB36["Block 36\n0x789d61\n0x789d61"]
    BB37["Block 37\n0x789d63\n0x789d68"]
    BB38["Block 38\n0x789d6a\n0x789d74"]
    BB39["Block 39\n0x789d7f\n0x789d7f"]
    BB40["Block 40\n0x789d76\n0x789d7d"]
    BB41["Block 41\n0x789d81\n0x789d89"]
    BB42["Block 42\n0x789e4f\n0x789e5a"]
    BB43["Block 43\n0x789d8f\n0x789da2"]
    BB44["Block 44\n0x789e4f\n0x789e52"]
    BB45["Block 45\n0x789da8\n0x789dac"]
    BB46["Block 46\n0x789dae\n0x789db3"]
    BB47["Block 47\n0x789db5\n0x789dbf"]
    BB48["Block 48\n0x789dca\n0x789dca"]
    BB49["Block 49\n0x789dc1\n0x789dc8"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB38
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789ba9 | 0x789bb6 | 0 | 2 |
| 1 | 0x789bc2 | 0x789c19 | 1 | 2 |
| 2 | 0x789c1b | 0x789c23 | 2 | 2 |
| 3 | 0x789c25 | 0x789c27 | 1 | 1 |
| 4 | 0x789c2c | 0x789c30 | 2 | 2 |
| 5 | 0x789c32 | 0x789c37 | 2 | 2 |
| 6 | 0x789c39 | 0x789c41 | 2 | 2 |
| 7 | 0x789c43 | 0x789c45 | 1 | 1 |
| 8 | 0x789c4a | 0x789c4e | 2 | 2 |
| 9 | 0x789c50 | 0x789c55 | 2 | 2 |
| 10 | 0x789c57 | 0x789c5f | 2 | 2 |
| 11 | 0x789c61 | 0x789c63 | 1 | 1 |
| 12 | 0x789c68 | 0x789c6c | 2 | 2 |
| 13 | 0x789c6e | 0x789c7f | 2 | 2 |
| 14 | 0x789c81 | 0x789c84 | 1 | 0 |
| 15 | 0x789ca8 | 0x789cae | 1 | 2 |
| 16 | 0x789cb0 | 0x789cb3 | 1 | 0 |
| 17 | 0x789cd7 | 0x789cdd | 1 | 2 |
| 18 | 0x789cdf | 0x789ce2 | 1 | 0 |
| 19 | 0x789d06 | 0x789d26 | 1 | 1 |
| 20 | 0x789d28 | 0x789d28 | 2 | 2 |
| 21 | 0x789d28 | 0x789d28 | 1 | 1 |
| 22 | 0x789d2a | 0x789d2c | 1 | 1 |
| 23 | 0x789d2f | 0x789d2f | 2 | 2 |
| 24 | 0x789d2f | 0x789d2f | 1 | 1 |
| 25 | 0x789d31 | 0x789d3f | 1 | 1 |
| 26 | 0x789d41 | 0x789d41 | 2 | 2 |
| 27 | 0x789d41 | 0x789d41 | 1 | 1 |
| 28 | 0x789d43 | 0x789d45 | 1 | 1 |
| 29 | 0x789d48 | 0x789d48 | 2 | 2 |
| 30 | 0x789d48 | 0x789d48 | 1 | 1 |
| 31 | 0x789d4a | 0x789d58 | 1 | 1 |
| 32 | 0x789d5a | 0x789d5a | 2 | 2 |
| 33 | 0x789d5a | 0x789d5a | 1 | 1 |
| 34 | 0x789d5c | 0x789d5e | 1 | 1 |
| 35 | 0x789d61 | 0x789d61 | 2 | 2 |
| 36 | 0x789d61 | 0x789d61 | 1 | 1 |
| 37 | 0x789d63 | 0x789d68 | 1 | 2 |
| 38 | 0x789d6a | 0x789d74 | 2 | 2 |
| 39 | 0x789d7f | 0x789d7f | 1 | 1 |
| 40 | 0x789d76 | 0x789d7d | 1 | 1 |
| 41 | 0x789d81 | 0x789d89 | 2 | 2 |
| 42 | 0x789e4f | 0x789e5a | 1 | 0 |
| 43 | 0x789d8f | 0x789da2 | 1 | 2 |
| 44 | 0x789e4f | 0x789e52 | 1 | 0 |
| 45 | 0x789da8 | 0x789dac | 1 | 2 |
| 46 | 0x789dae | 0x789db3 | 2 | 2 |
| 47 | 0x789db5 | 0x789dbf | 2 | 2 |
| 48 | 0x789dca | 0x789dca | 1 | 1 |
| 49 | 0x789dc1 | 0x789dc8 | 1 | 1 |
| 50 | 0x789dcc | 0x789dd4 | 2 | 2 |
| 51 | 0x789e4f | 0x789e5a | 1 | 0 |
| 52 | 0x789dd6 | 0x789de9 | 1 | 2 |
| 53 | 0x789e4f | 0x789e52 | 1 | 0 |
| 54 | 0x789deb | 0x789def | 1 | 2 |
| 55 | 0x789df1 | 0x789df6 | 2 | 2 |
| 56 | 0x789df8 | 0x789e02 | 2 | 2 |
| 57 | 0x789e0d | 0x789e0d | 1 | 1 |
| 58 | 0x789e04 | 0x789e0b | 1 | 1 |
| 59 | 0x789e0f | 0x789e17 | 2 | 2 |
| 60 | 0x789e4f | 0x789e5a | 1 | 0 |
| 61 | 0x789e19 | 0x789e2c | 1 | 2 |
| 62 | 0x789e4f | 0x789e52 | 1 | 0 |
| 63 | 0x789e2e | 0x789e32 | 1 | 2 |
| 64 | 0x789e34 | 0x789e3d | 2 | 2 |
| 65 | 0x789e3f | 0x789e4b | 1 | 2 |
| 66 | 0x789e4d | 0x789e4d | 1 | 1 |
| 67 | 0x789bb8 | 0x789bbd | 1 | 1 |
| 68 | 0x789e4f | 0x789e52 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 26 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 18 |
| `pvVar2` | local | 3 |
| `uVar3` | local | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784b99, 8) |
| call_arg | callee: (ram, 0x784bb5, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00789ba9["FUN_00789ba9"]
    FUN_00784b99_callee["FUN_00784b99"]
    FUN_00789ba9 -->|"call"| FUN_00784b99_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_00789ba9 -->|"call"| FUN_00784bb5_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_00789ba9 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_00789ba9 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00789ba9 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00789ba9 -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_00789ba9 -->|"call"| operator_new_callee
    FUN_007b4d5c_callee["FUN_007b4d5c"]
    FUN_00789ba9 -->|"call"| FUN_007b4d5c_callee
    FUN_007b4da6_callee["FUN_007b4da6"]
    FUN_00789ba9 -->|"call"| FUN_007b4da6_callee
    operator_new_callee["operator_new"]
    FUN_00789ba9 -->|"call"| operator_new_callee
    FUN_007856cd_callee["FUN_007856cd"]
    FUN_00789ba9 -->|"call"| FUN_007856cd_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_00789ba9 -->|"call"| FUN_0078572c_callee
    operator_new_callee["operator_new"]
    FUN_00789ba9 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_00789ba9 -->|"call"| FUN_007851ab_callee
    FUN_0078543d_callee["FUN_0078543d"]
    FUN_00789ba9 -->|"call"| FUN_0078543d_callee
    None_callee[""]
    FUN_00789ba9 --->|"indirect"| None_callee
    FUN_00785a61_callee["FUN_00785a61"]
    FUN_00789ba9 -->|"call"| FUN_00785a61_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784b99` | `—` | `0x784b99` | `0x789c27` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x789c45` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x789c63` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x789c84` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x789cb3` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x789ce2` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x789d6c` | No | No |  |
| `FUN_007b4d5c` | `—` | `0x7b4d5c` | `0x789d78` | No | No |  |
| `FUN_007b4da6` | `—` | `0x7b4da6` | `0x789d9b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x789db7` | No | No |  |
| `FUN_007856cd` | `—` | `0x7856cd` | `0x789dc3` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x789de2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x789dfa` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x789e06` | No | No |  |
| `FUN_0078543d` | `—` | `0x78543d` | `0x789e25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x789e38` | Yes | No |  |
| `FUN_00785a61` | `—` | `0x785a61` | `0x789e44` | No | No |  |
