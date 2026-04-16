# Function: `FUN_0078a0c2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a0c2` |
| **Signature** | `undefined FUN_0078a0c2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x78a0c2\n0x78a0dd"]
    BB1["Block 1\n0x78a0e3\n0x78a0f5"]
    BB2["Block 2\n0x78a11d\n0x78a11d"]
    BB3["Block 3\n0x78a0f7\n0x78a112"]
    BB4["Block 4\n0x78a118\n0x78a11b"]
    BB5["Block 5\n0x78a120\n0x78a124"]
    BB6["Block 6\n0x78a126\n0x78a12a"]
    BB7["Block 7\n0x78a12c\n0x78a147"]
    BB8["Block 8\n0x78a14d\n0x78a155"]
    BB9["Block 9\n0x78a157\n0x78a169"]
    BB10["Block 10\n0x78a16b\n0x78a174"]
    BB11["Block 11\n0x78a177\n0x78a17b"]
    BB12["Block 12\n0x78a17d\n0x78a196"]
    BB13["Block 13\n0x78a1b0\n0x78a1cc"]
    BB14["Block 14\n0x78a1cc\n0x78a1cc"]
    BB15["Block 15\n0x78a1d7\n0x78a1e3"]
    BB16["Block 16\n0x78a1e5\n0x78a1eb"]
    BB17["Block 17\n0x78a1ed\n0x78a1f3"]
    BB18["Block 18\n0x78a1f5\n0x78a205"]
    BB19["Block 19\n0x78a207\n0x78a223"]
    BB20["Block 20\n0x78a229\n0x78a23a"]
    BB21["Block 21\n0x78a243\n0x78a257"]
    BB22["Block 22\n0x78a257\n0x78a257"]
    BB23["Block 23\n0x78a25e\n0x78a269"]
    BB24["Block 24\n0x78a26b\n0x78a26f"]
    BB25["Block 25\n0x78a271\n0x78a27c"]
    BB26["Block 26\n0x78a282\n0x78a28b"]
    BB27["Block 27\n0x78a28d\n0x78a294"]
    BB28["Block 28\n0x78a296\n0x78a296"]
    BB29["Block 29\n0x78a299\n0x78a29b"]
    BB30["Block 30\n0x78a29d\n0x78a2a3"]
    BB31["Block 31\n0x78a2a5\n0x78a2b7"]
    BB32["Block 32\n0x78a2bf\n0x78a2c3"]
    BB33["Block 33\n0x78a2c5\n0x78a2d2"]
    BB34["Block 34\n0x78a2d8\n0x78a2e1"]
    BB35["Block 35\n0x78a2e5\n0x78a310"]
    BB36["Block 36\n0x78a312\n0x78a31b"]
    BB37["Block 37\n0x78a19c\n0x78a19f"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB37
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB37
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB37
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB14
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB29
    BB31 -->|"fallthrough"| BB22
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB21
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a0c2 | 0x78a0dd | 0 | 2 |
| 1 | 0x78a0e3 | 0x78a0f5 | 2 | 2 |
| 2 | 0x78a11d | 0x78a11d | 1 | 1 |
| 3 | 0x78a0f7 | 0x78a112 | 1 | 2 |
| 4 | 0x78a118 | 0x78a11b | 1 | 1 |
| 5 | 0x78a120 | 0x78a124 | 2 | 2 |
| 6 | 0x78a126 | 0x78a12a | 1 | 2 |
| 7 | 0x78a12c | 0x78a147 | 1 | 2 |
| 8 | 0x78a14d | 0x78a155 | 1 | 2 |
| 9 | 0x78a157 | 0x78a169 | 2 | 2 |
| 10 | 0x78a16b | 0x78a174 | 1 | 1 |
| 11 | 0x78a177 | 0x78a17b | 2 | 2 |
| 12 | 0x78a17d | 0x78a196 | 2 | 2 |
| 13 | 0x78a1b0 | 0x78a1cc | 2 | 1 |
| 14 | 0x78a1cc | 0x78a1cc | 2 | 2 |
| 15 | 0x78a1d7 | 0x78a1e3 | 1 | 2 |
| 16 | 0x78a1e5 | 0x78a1eb | 1 | 2 |
| 17 | 0x78a1ed | 0x78a1f3 | 1 | 2 |
| 18 | 0x78a1f5 | 0x78a205 | 1 | 1 |
| 19 | 0x78a207 | 0x78a223 | 4 | 2 |
| 20 | 0x78a229 | 0x78a23a | 1 | 2 |
| 21 | 0x78a243 | 0x78a257 | 2 | 1 |
| 22 | 0x78a257 | 0x78a257 | 2 | 2 |
| 23 | 0x78a25e | 0x78a269 | 1 | 2 |
| 24 | 0x78a26b | 0x78a26f | 1 | 2 |
| 25 | 0x78a271 | 0x78a27c | 1 | 2 |
| 26 | 0x78a282 | 0x78a28b | 3 | 2 |
| 27 | 0x78a28d | 0x78a294 | 1 | 2 |
| 28 | 0x78a296 | 0x78a296 | 1 | 1 |
| 29 | 0x78a299 | 0x78a29b | 2 | 2 |
| 30 | 0x78a29d | 0x78a2a3 | 1 | 2 |
| 31 | 0x78a2a5 | 0x78a2b7 | 3 | 1 |
| 32 | 0x78a2bf | 0x78a2c3 | 2 | 2 |
| 33 | 0x78a2c5 | 0x78a2d2 | 1 | 2 |
| 34 | 0x78a2d8 | 0x78a2e1 | 3 | 2 |
| 35 | 0x78a2e5 | 0x78a310 | 2 | 2 |
| 36 | 0x78a312 | 0x78a31b | 2 | 2 |
| 37 | 0x78a19c | 0x78a19f | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 2 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `piStack_1c` | local | 3 |
| `piStack_20` | local | 3 |
| `piVar1` | local | 1 |
| `piVar5` | local | 4 |
| `piVar6` | local | 4 |
| `pvStack_14` | local | 3 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 6 |
| `uVar8` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078a0c2["FUN_0078a0c2"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078a0c2
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078a0c2 -->|"call"| FUN_0078937f_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078a0c2 -->|"call"| FUN_00784f26_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078a0c2 -->|"call"| FUN_00789901_callee
    operator_new_callee["operator_new"]
    FUN_0078a0c2 -->|"call"| operator_new_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_0078a0c2 -->|"call"| FUN_007858e9_callee
    _free_callee["_free"]
    FUN_0078a0c2 -->|"call"| _free_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078a0c2 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078a0c2 -->|"call"| FUN_007854e4_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078a0c2 -->|"call"| FUN_00785545_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78a0d2` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78a107` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78a12e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78a13a` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x78a189` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78a19f` | No | Yes | _free |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78a21b` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78a272` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78a284` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791e42` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
