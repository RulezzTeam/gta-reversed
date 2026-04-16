# Function: `FUN_0078fa8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78fa8a` |
| **Signature** | `undefined FUN_0078fa8a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x78fa8a\n0x78faa3"]
    BB1["Block 1\n0x78faa5\n0x78fc57"]
    BB2["Block 2\n0x78faac\n0x78fab8"]
    BB3["Block 3\n0x78fabe\n0x78fac9"]
    BB4["Block 4\n0x78facf\n0x78fad6"]
    BB5["Block 5\n0x78fad8\n0x78fadd"]
    BB6["Block 6\n0x78fadf\n0x78faec"]
    BB7["Block 7\n0x78faee\n0x78faf1"]
    BB8["Block 8\n0x78fb41\n0x78fb43"]
    BB9["Block 9\n0x78faf3\n0x78fb06"]
    BB10["Block 10\n0x78fb08\n0x78fb14"]
    BB11["Block 11\n0x78fb16\n0x78fb1a"]
    BB12["Block 12\n0x78fb1b\n0x78fb20"]
    BB13["Block 13\n0x78fb22\n0x78fb31"]
    BB14["Block 14\n0x78fb33\n0x78fb33"]
    BB15["Block 15\n0x78fb36\n0x78fb3a"]
    BB16["Block 16\n0x78fb45\n0x78fb5a"]
    BB17["Block 17\n0x78fb60\n0x78fb72"]
    BB18["Block 18\n0x78fb78\n0x78fb8a"]
    BB19["Block 19\n0x78fb90\n0x78fb94"]
    BB20["Block 20\n0x78fb96\n0x78fbad"]
    BB21["Block 21\n0x78fbaf\n0x78fbb2"]
    BB22["Block 22\n0x78fbb4\n0x78fbbd"]
    BB23["Block 23\n0x78fbc0\n0x78fbc4"]
    BB24["Block 24\n0x78fbc6\n0x78fbce"]
    BB25["Block 25\n0x78fbd0\n0x78fbe8"]
    BB26["Block 26\n0x78fbea\n0x78fbee"]
    BB27["Block 27\n0x78fbf0\n0x78fbf5"]
    BB28["Block 28\n0x78fbf7\n0x78fbfd"]
    BB29["Block 29\n0x78fbff\n0x78fc11"]
    BB30["Block 30\n0x78fc13\n0x78fc21"]
    BB31["Block 31\n0x78fc24\n0x78fc24"]
    BB32["Block 32\n0x78fc24\n0x78fc24"]
    BB33["Block 33\n0x78fc26\n0x78fc28"]
    BB34["Block 34\n0x78fc2b\n0x78fc2b"]
    BB35["Block 35\n0x78fc2b\n0x78fc2b"]
    BB36["Block 36\n0x78fc36\n0x78fc39"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB36
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB8
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB8
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB36
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78fa8a | 0x78faa3 | 0 | 2 |
| 1 | 0x78faa5 | 0x78fc57 | 1 | 0 |
| 2 | 0x78faac | 0x78fab8 | 1 | 2 |
| 3 | 0x78fabe | 0x78fac9 | 1 | 2 |
| 4 | 0x78facf | 0x78fad6 | 1 | 2 |
| 5 | 0x78fad8 | 0x78fadd | 1 | 2 |
| 6 | 0x78fadf | 0x78faec | 2 | 2 |
| 7 | 0x78faee | 0x78faf1 | 2 | 1 |
| 8 | 0x78fb41 | 0x78fb43 | 4 | 2 |
| 9 | 0x78faf3 | 0x78fb06 | 1 | 2 |
| 10 | 0x78fb08 | 0x78fb14 | 1 | 2 |
| 11 | 0x78fb16 | 0x78fb1a | 1 | 1 |
| 12 | 0x78fb1b | 0x78fb20 | 2 | 2 |
| 13 | 0x78fb22 | 0x78fb31 | 2 | 2 |
| 14 | 0x78fb33 | 0x78fb33 | 1 | 1 |
| 15 | 0x78fb36 | 0x78fb3a | 2 | 2 |
| 16 | 0x78fb45 | 0x78fb5a | 2 | 2 |
| 17 | 0x78fb60 | 0x78fb72 | 1 | 2 |
| 18 | 0x78fb78 | 0x78fb8a | 1 | 2 |
| 19 | 0x78fb90 | 0x78fb94 | 1 | 2 |
| 20 | 0x78fb96 | 0x78fbad | 2 | 2 |
| 21 | 0x78fbaf | 0x78fbb2 | 1 | 2 |
| 22 | 0x78fbb4 | 0x78fbbd | 1 | 1 |
| 23 | 0x78fbc0 | 0x78fbc4 | 3 | 2 |
| 24 | 0x78fbc6 | 0x78fbce | 2 | 2 |
| 25 | 0x78fbd0 | 0x78fbe8 | 2 | 2 |
| 26 | 0x78fbea | 0x78fbee | 1 | 2 |
| 27 | 0x78fbf0 | 0x78fbf5 | 2 | 2 |
| 28 | 0x78fbf7 | 0x78fbfd | 1 | 1 |
| 29 | 0x78fbff | 0x78fc11 | 2 | 2 |
| 30 | 0x78fc13 | 0x78fc21 | 2 | 1 |
| 31 | 0x78fc24 | 0x78fc24 | 2 | 2 |
| 32 | 0x78fc24 | 0x78fc24 | 1 | 1 |
| 33 | 0x78fc26 | 0x78fc28 | 1 | 1 |
| 34 | 0x78fc2b | 0x78fc2b | 2 | 2 |
| 35 | 0x78fc2b | 0x78fc2b | 1 | 1 |
| 36 | 0x78fc36 | 0x78fc39 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_14` | local | 19 |
| `puVar5` | local | 9 |
| `puVar7` | local | 6 |
| `pvStack_10` | local | 19 |
| `pvStack_c` | local | 20 |
| `pvVar3` | local | 4 |
| `uStack_18` | local | 16 |
| `uStack_8` | local | 19 |
| `uVar2` | local | 18 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x7896c6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x7855e7, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x788878, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000219, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078fa8a["FUN_0078fa8a"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078fa8a
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_0078fa8a -->|"call"| FUN_00785f11_callee
    FUN_007896c6_callee["FUN_007896c6"]
    FUN_0078fa8a -->|"call"| FUN_007896c6_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078fa8a -->|"call"| FUN_00785538_callee
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_0078fa8a -->|"call"| FUN_007855e7_callee
    operator_new_callee["operator_new"]
    FUN_0078fa8a -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0078fa8a -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0078fa8a -->|"call"| operator_new_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078fa8a -->|"call"| FUN_00785538_callee
    FUN_00788878_callee["FUN_00788878"]
    FUN_0078fa8a -->|"call"| FUN_00788878_callee
    _free_callee["_free"]
    FUN_0078fa8a -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785f11` | `—` | `0x785f11` | `0x78faaf` | No | No |  |
| `FUN_007896c6` | `—` | `0x7896c6` | `0x78fac0` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x78faff` | No | No |  |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x78fb0d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78fb4f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78fb67` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78fb7f` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x78fba6` | No | No |  |
| `FUN_00788878` | `—` | `0x788878` | `0x78fbdf` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78fc39` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792027` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
