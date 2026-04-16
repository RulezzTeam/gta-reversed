# Function: `FUN_01459dfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1459dfc` |
| **Signature** | `undefined FUN_01459dfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1459dfc\n0x1459e69"]
    BB1["Block 1\n0x1459e6b\n0x1459e8f"]
    BB2["Block 2\n0x1459e92\n0x1459e96"]
    BB3["Block 3\n0x145a245\n0x145a245"]
    BB4["Block 4\n0x1459e9c\n0x1459ea6"]
    BB5["Block 5\n0x1459ead\n0x1459eda"]
    BB6["Block 6\n0x145a241\n0x145a243"]
    BB7["Block 7\n0x145a247\n0x145a24a"]
    BB8["Block 8\n0x1459ee0\n0x1459f1d"]
    BB9["Block 9\n0x1459f23\n0x1459f23"]
    BB10["Block 10\n0x1459f2d\n0x1459f5a"]
    BB11["Block 11\n0x145a223\n0x145a227"]
    BB12["Block 12\n0x145a22d\n0x145a23c"]
    BB13["Block 13\n0x1459f60\n0x1459f9d"]
    BB14["Block 14\n0x1459fa3\n0x1459fe3"]
    BB15["Block 15\n0x1459fe9\n0x145a072"]
    BB16["Block 16\n0x145a075\n0x145a0ab"]
    BB17["Block 17\n0x145a0b1\n0x145a13a"]
    BB18["Block 18\n0x145a13d\n0x145a173"]
    BB19["Block 19\n0x145a179\n0x145a202"]
    BB20["Block 20\n0x145a205\n0x145a209"]
    BB21["Block 21\n0x145a20f\n0x145a21e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1459dfc | 0x1459e69 | 0 | 2 |
| 1 | 0x1459e6b | 0x1459e8f | 1 | 1 |
| 2 | 0x1459e92 | 0x1459e96 | 2 | 2 |
| 3 | 0x145a245 | 0x145a245 | 1 | 1 |
| 4 | 0x1459e9c | 0x1459ea6 | 1 | 1 |
| 5 | 0x1459ead | 0x1459eda | 2 | 2 |
| 6 | 0x145a241 | 0x145a243 | 1 | 1 |
| 7 | 0x145a247 | 0x145a24a | 2 | 0 |
| 8 | 0x1459ee0 | 0x1459f1d | 1 | 2 |
| 9 | 0x1459f23 | 0x1459f23 | 1 | 1 |
| 10 | 0x1459f2d | 0x1459f5a | 2 | 2 |
| 11 | 0x145a223 | 0x145a227 | 1 | 1 |
| 12 | 0x145a22d | 0x145a23c | 2 | 1 |
| 13 | 0x1459f60 | 0x1459f9d | 1 | 2 |
| 14 | 0x1459fa3 | 0x1459fe3 | 1 | 2 |
| 15 | 0x1459fe9 | 0x145a072 | 1 | 1 |
| 16 | 0x145a075 | 0x145a0ab | 2 | 2 |
| 17 | 0x145a0b1 | 0x145a13a | 1 | 1 |
| 18 | 0x145a13d | 0x145a173 | 2 | 2 |
| 19 | 0x145a179 | 0x145a202 | 1 | 1 |
| 20 | 0x145a205 | 0x145a209 | 2 | 1 |
| 21 | 0x145a20f | 0x145a21e | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_220` | local | 38 |
| `iStack_224` | local | 46 |
| `iStack_8` | local | 44 |
| `iStack_c` | local | 43 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 44 |
| `uStack_14` | local | 44 |
| `uStack_1430` | local | 45 |
| `uStack_1434` | local | 44 |
| `uStack_1438` | local | 44 |
| `uStack_18` | local | 34 |
| `uStack_3440` | local | 45 |
| `uVar1` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0xf0b18904, 4) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0xf0b18904, 4) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x81890840, 4) |
| call_arg | callee: (const, 0x89000003, 4) |
| call_arg | callee: (ram, 0x146385c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x81890840, 4) |
| call_arg | callee: (const, 0x89000003, 4) |
| call_arg | callee: (ram, 0x146385c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x81890840, 4) |
| call_arg | callee: (const, 0x89000003, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01459dfc["FUN_01459dfc"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_01459dfc
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01459dfc -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01459dfc -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01459dfc -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01459dfc -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01459dfc -->|"call"| FUN_0145849c_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01459dfc -->|"call"| FUN_0145849c_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01459dfc -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01459dfc --->|"indirect"| None_callee
    FUN_0146385c_callee["FUN_0146385c"]
    FUN_01459dfc -->|"call"| FUN_0146385c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459e1b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459e2f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459e4e` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1459e5c` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459e7b` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1459e89` | Yes | No |  |
| `(const, 0xf0b18904, 4)` | `—` | `(const, 0xf0b18904, 4)` | `0x1459ed2` | Yes | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459ef7` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1459f15` | Yes | No |  |
| `(const, 0xf0b18904, 4)` | `—` | `(const, 0xf0b18904, 4)` | `0x1459f52` | Yes | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459f77` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1459f95` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459fce` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1459fdb` | Yes | No |  |
| `(const, 0x81890840, 4)` | `—` | `(const, 0x81890840, 4)` | `0x145a008` | Yes | No |  |
| `(const, 0x89000003, 4)` | `—` | `(const, 0x89000003, 4)` | `0x145a01c` | Yes | No |  |
| `FUN_0146385c` | `—` | `0x146385c` | `0x145a037` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145a059` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145a06d` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145a096` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145a0a3` | Yes | No |  |
| `(const, 0x81890840, 4)` | `—` | `(const, 0x81890840, 4)` | `0x145a0d0` | Yes | No |  |
| `(const, 0x89000003, 4)` | `—` | `(const, 0x89000003, 4)` | `0x145a0e4` | Yes | No |  |
| `FUN_0146385c` | `—` | `0x146385c` | `0x145a0ff` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145a121` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145a135` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145a15e` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145a16b` | Yes | No |  |
| `(const, 0x81890840, 4)` | `—` | `(const, 0x81890840, 4)` | `0x145a198` | Yes | No |  |
| `(const, 0x89000003, 4)` | `—` | `(const, 0x89000003, 4)` | `0x145a1ac` | Yes | No |  |
| `FUN_0146385c` | `—` | `0x146385c` | `0x145a1c7` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145a1e9` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145a1fd` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x145a209` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x145a227` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a2a6` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
