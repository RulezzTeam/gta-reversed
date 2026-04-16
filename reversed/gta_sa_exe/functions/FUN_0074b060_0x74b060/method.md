# Function: `FUN_0074b060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74b060` |
| **Signature** | `undefined FUN_0074b060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x74b060\n0x74b082"]
    BB1["Block 1\n0x74b088\n0x74b091"]
    BB2["Block 2\n0x74b097\n0x74b09c"]
    BB3["Block 3\n0x74b3eb\n0x74b3eb"]
    BB4["Block 4\n0x74b0a2\n0x74b0cd"]
    BB5["Block 5\n0x74b0d9\n0x74b0e4"]
    BB6["Block 6\n0x74b0ea\n0x74b0f8"]
    BB7["Block 7\n0x74b0fa\n0x74b112"]
    BB8["Block 8\n0x74b115\n0x74b11c"]
    BB9["Block 9\n0x74b19c\n0x74b1af"]
    BB10["Block 10\n0x74b1b1\n0x74b1ba"]
    BB11["Block 11\n0x74b1c0\n0x74b1c5"]
    BB12["Block 12\n0x74b354\n0x74b367"]
    BB13["Block 13\n0x74b369\n0x74b36f"]
    BB14["Block 14\n0x74b372\n0x74b377"]
    BB15["Block 15\n0x74b379\n0x74b38a"]
    BB16["Block 16\n0x74b38c\n0x74b397"]
    BB17["Block 17\n0x74b399\n0x74b39f"]
    BB18["Block 18\n0x74b3a2\n0x74b3ea"]
    BB19["Block 19\n0x74b1cb\n0x74b1d8"]
    BB20["Block 20\n0x74b1de\n0x74b1f1"]
    BB21["Block 21\n0x74b1f3\n0x74b1f9"]
    BB22["Block 22\n0x74b1fc\n0x74b201"]
    BB23["Block 23\n0x74b203\n0x74b214"]
    BB24["Block 24\n0x74b216\n0x74b221"]
    BB25["Block 25\n0x74b223\n0x74b229"]
    BB26["Block 26\n0x74b22c\n0x74b274"]
    BB27["Block 27\n0x74b275\n0x74b278"]
    BB28["Block 28\n0x74b27a\n0x74b288"]
    BB29["Block 29\n0x74b28a\n0x74b290"]
    BB30["Block 30\n0x74b293\n0x74b2ba"]
    BB31["Block 31\n0x74b2bc\n0x74b2c7"]
    BB32["Block 32\n0x74b2c9\n0x74b2cf"]
    BB33["Block 33\n0x74b2d6\n0x74b2d7"]
    BB34["Block 34\n0x74b11e\n0x74b12c"]
    BB35["Block 35\n0x74b132\n0x74b134"]
    BB36["Block 36\n0x74b136\n0x74b13c"]
    BB37["Block 37\n0x74b13f\n0x74b144"]
    BB38["Block 38\n0x74b146\n0x74b14c"]
    BB39["Block 39\n0x74b14f\n0x74b154"]
    BB40["Block 40\n0x74b156\n0x74b172"]
    BB41["Block 41\n0x74b175\n0x74b17a"]
    BB42["Block 42\n0x74b180\n0x74b18b"]
    BB43["Block 43\n0x74b191\n0x74b197"]
    BB44["Block 44\n0x74b2df\n0x74b2fc"]
    BB45["Block 45\n0x74b32b\n0x74b332"]
    BB46["Block 46\n0x74b334\n0x74b347"]
    BB47["Block 47\n0x74b34a\n0x74b353"]
    BB48["Block 48\n0x74b2fe\n0x74b32a"]
    BB49["Block 49\n0x74b40e\n0x74b417"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB48
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB49
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74b060 | 0x74b082 | 0 | 2 |
| 1 | 0x74b088 | 0x74b091 | 1 | 2 |
| 2 | 0x74b097 | 0x74b09c | 1 | 2 |
| 3 | 0x74b3eb | 0x74b3eb | 2 | 1 |
| 4 | 0x74b0a2 | 0x74b0cd | 1 | 2 |
| 5 | 0x74b0d9 | 0x74b0e4 | 1 | 2 |
| 6 | 0x74b0ea | 0x74b0f8 | 1 | 2 |
| 7 | 0x74b0fa | 0x74b112 | 1 | 1 |
| 8 | 0x74b115 | 0x74b11c | 2 | 2 |
| 9 | 0x74b19c | 0x74b1af | 1 | 2 |
| 10 | 0x74b1b1 | 0x74b1ba | 1 | 2 |
| 11 | 0x74b1c0 | 0x74b1c5 | 1 | 2 |
| 12 | 0x74b354 | 0x74b367 | 2 | 2 |
| 13 | 0x74b369 | 0x74b36f | 1 | 1 |
| 14 | 0x74b372 | 0x74b377 | 2 | 2 |
| 15 | 0x74b379 | 0x74b38a | 1 | 2 |
| 16 | 0x74b38c | 0x74b397 | 1 | 2 |
| 17 | 0x74b399 | 0x74b39f | 1 | 1 |
| 18 | 0x74b3a2 | 0x74b3ea | 4 | 0 |
| 19 | 0x74b1cb | 0x74b1d8 | 1 | 2 |
| 20 | 0x74b1de | 0x74b1f1 | 2 | 2 |
| 21 | 0x74b1f3 | 0x74b1f9 | 1 | 1 |
| 22 | 0x74b1fc | 0x74b201 | 2 | 2 |
| 23 | 0x74b203 | 0x74b214 | 1 | 2 |
| 24 | 0x74b216 | 0x74b221 | 1 | 2 |
| 25 | 0x74b223 | 0x74b229 | 1 | 1 |
| 26 | 0x74b22c | 0x74b274 | 4 | 0 |
| 27 | 0x74b275 | 0x74b278 | 1 | 2 |
| 28 | 0x74b27a | 0x74b288 | 1 | 2 |
| 29 | 0x74b28a | 0x74b290 | 1 | 1 |
| 30 | 0x74b293 | 0x74b2ba | 2 | 2 |
| 31 | 0x74b2bc | 0x74b2c7 | 1 | 2 |
| 32 | 0x74b2c9 | 0x74b2cf | 1 | 1 |
| 33 | 0x74b2d6 | 0x74b2d7 | 4 | 1 |
| 34 | 0x74b11e | 0x74b12c | 1 | 2 |
| 35 | 0x74b132 | 0x74b134 | 1 | 2 |
| 36 | 0x74b136 | 0x74b13c | 1 | 1 |
| 37 | 0x74b13f | 0x74b144 | 2 | 2 |
| 38 | 0x74b146 | 0x74b14c | 1 | 1 |
| 39 | 0x74b14f | 0x74b154 | 2 | 2 |
| 40 | 0x74b156 | 0x74b172 | 1 | 1 |
| 41 | 0x74b175 | 0x74b17a | 2 | 2 |
| 42 | 0x74b180 | 0x74b18b | 1 | 2 |
| 43 | 0x74b191 | 0x74b197 | 1 | 1 |
| 44 | 0x74b2df | 0x74b2fc | 5 | 2 |
| 45 | 0x74b32b | 0x74b332 | 1 | 2 |
| 46 | 0x74b334 | 0x74b347 | 1 | 1 |
| 47 | 0x74b34a | 0x74b353 | 2 | 0 |
| 48 | 0x74b2fe | 0x74b32a | 2 | 0 |
| 49 | 0x74b40e | 0x74b417 | 1 | 0 |
| 50 | 0x74b0cf | 0x74b0d4 | 1 | 1 |
| 51 | 0x74b3f0 | 0x74b417 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_1c` | local | 8 |
| `iStack_10` | local | 54 |
| `iStack_c` | local | 54 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_20` | local | 7 |
| `uStack_4` | local | 54 |
| `uStack_8` | local | 54 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x749c50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74ccb0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74d190, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74ccb0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074b060["FUN_0074b060"]
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074b060
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074b060 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074b060 -->|"call"| FUN_007ec9d0_callee
    FUN_00749c50_callee["FUN_00749c50"]
    FUN_0074b060 -->|"call"| FUN_00749c50_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_0074b060 -->|"call"| FUN_00804ef0_callee
    FUN_0074ccb0_callee["FUN_0074ccb0"]
    FUN_0074b060 -->|"call"| FUN_0074ccb0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0074b060 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_0074b060 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0074b060 -->|"call"| FUN_007f0910_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074b060 -->|"call"| FUN_007ed2d0_callee
    FUN_0074d190_callee["FUN_0074d190"]
    FUN_0074b060 -->|"call"| FUN_0074d190_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074b060 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074b060 -->|"call"| FUN_00807de0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0074b060 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_0074b060 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0074b060 -->|"call"| FUN_007f0910_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_0074b060 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_0074b060 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b078` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74b0bf` | No | No |  |
| `FUN_00749c50` | `—` | `0x749c50` | `0x74b0d9` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x74b105` | No | No |  |
| `FUN_0074ccb0` | `—` | `0x74ccb0` | `0x74b137` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b147` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x74b181` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x74b192` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b1a5` | No | No |  |
| `FUN_0074d190` | `—` | `0x74d190` | `0x74b1cc` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b1e4` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74b1f4` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b204` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x74b217` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x74b224` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x74b22d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b242` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b255` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b263` | No | No |  |
| `FUN_0074ccb0` | `—` | `0x74ccb0` | `0x74b27b` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b28b` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x74b2bd` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x74b2ca` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b2d7` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x74b2f2` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b30b` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b319` | No | No |  |
| `FUN_00808ab0` | `—` | `0x808ab0` | `0x74b342` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b35a` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74b36a` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b37a` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x74b38d` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x74b39a` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x74b3a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b3b8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b3cb` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b3d9` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b3f8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b406` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b930` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
