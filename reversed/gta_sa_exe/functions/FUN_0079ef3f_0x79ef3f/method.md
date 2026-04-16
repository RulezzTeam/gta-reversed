# Function: `FUN_0079ef3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79ef3f` |
| **Signature** | `undefined FUN_0079ef3f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x79ef3f\n0x79ef9e"]
    BB1["Block 1\n0x79efa0\n0x79efcf"]
    BB2["Block 2\n0x79efd5\n0x79efdd"]
    BB3["Block 3\n0x79efdf\n0x79f018"]
    BB4["Block 4\n0x79f01a\n0x79f01c"]
    BB5["Block 5\n0x79f01e\n0x79f183"]
    BB6["Block 6\n0x79f02a\n0x79f034"]
    BB7["Block 7\n0x79f041\n0x79f041"]
    BB8["Block 8\n0x79f036\n0x79f03f"]
    BB9["Block 9\n0x79f043\n0x79f045"]
    BB10["Block 10\n0x79f047\n0x79f183"]
    BB11["Block 11\n0x79f053\n0x79f05e"]
    BB12["Block 12\n0x79f067\n0x79f067"]
    BB13["Block 13\n0x79f060\n0x79f065"]
    BB14["Block 14\n0x79f06c\n0x79f080"]
    BB15["Block 15\n0x79f086\n0x79f098"]
    BB16["Block 16\n0x79f09e\n0x79f0a4"]
    BB17["Block 17\n0x79f0a6\n0x79f0b3"]
    BB18["Block 18\n0x79f0b6\n0x79f0df"]
    BB19["Block 19\n0x79f0ee\n0x79f0f7"]
    BB20["Block 20\n0x79f0e1\n0x79f0ec"]
    BB21["Block 21\n0x79f0f9\n0x79f11f"]
    BB22["Block 22\n0x79f121\n0x79f12d"]
    BB23["Block 23\n0x79f138\n0x79f13d"]
    BB24["Block 24\n0x79f13f\n0x79f14a"]
    BB25["Block 25\n0x79f14c\n0x79f154"]
    BB26["Block 26\n0x79f156\n0x79f158"]
    BB27["Block 27\n0x79f15d\n0x79f169"]
    BB28["Block 28\n0x79f12f\n0x79f136"]
    BB29["Block 29\n0x79f16b\n0x79f16b"]
    BB30["Block 30\n0x79f16f\n0x79f171"]
    BB31["Block 31\n0x79f173\n0x79f177"]
    BB32["Block 32\n0x79f17c\n0x79f183"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79ef3f | 0x79ef9e | 0 | 2 |
| 1 | 0x79efa0 | 0x79efcf | 1 | 2 |
| 2 | 0x79efd5 | 0x79efdd | 2 | 2 |
| 3 | 0x79efdf | 0x79f018 | 1 | 2 |
| 4 | 0x79f01a | 0x79f01c | 1 | 2 |
| 5 | 0x79f01e | 0x79f183 | 1 | 0 |
| 6 | 0x79f02a | 0x79f034 | 3 | 2 |
| 7 | 0x79f041 | 0x79f041 | 1 | 1 |
| 8 | 0x79f036 | 0x79f03f | 1 | 1 |
| 9 | 0x79f043 | 0x79f045 | 2 | 2 |
| 10 | 0x79f047 | 0x79f183 | 1 | 0 |
| 11 | 0x79f053 | 0x79f05e | 1 | 2 |
| 12 | 0x79f067 | 0x79f067 | 1 | 1 |
| 13 | 0x79f060 | 0x79f065 | 1 | 1 |
| 14 | 0x79f06c | 0x79f080 | 2 | 2 |
| 15 | 0x79f086 | 0x79f098 | 1 | 2 |
| 16 | 0x79f09e | 0x79f0a4 | 1 | 2 |
| 17 | 0x79f0a6 | 0x79f0b3 | 1 | 1 |
| 18 | 0x79f0b6 | 0x79f0df | 2 | 2 |
| 19 | 0x79f0ee | 0x79f0f7 | 1 | 1 |
| 20 | 0x79f0e1 | 0x79f0ec | 1 | 1 |
| 21 | 0x79f0f9 | 0x79f11f | 2 | 2 |
| 22 | 0x79f121 | 0x79f12d | 2 | 2 |
| 23 | 0x79f138 | 0x79f13d | 1 | 2 |
| 24 | 0x79f13f | 0x79f14a | 2 | 2 |
| 25 | 0x79f14c | 0x79f154 | 2 | 2 |
| 26 | 0x79f156 | 0x79f158 | 1 | 1 |
| 27 | 0x79f15d | 0x79f169 | 2 | 1 |
| 28 | 0x79f12f | 0x79f136 | 1 | 1 |
| 29 | 0x79f16b | 0x79f16b | 2 | 1 |
| 30 | 0x79f16f | 0x79f171 | 4 | 2 |
| 31 | 0x79f173 | 0x79f177 | 1 | 1 |
| 32 | 0x79f17c | 0x79f183 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_10c` | local | 4 |
| `aiStack_fc` | local | 4 |
| `iStack_10` | local | 19 |
| `iStack_18` | local | 19 |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |
| `iVar5` | local | 4 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 13 |
| `pvVar3` | local | 1 |
| `uStack_14` | local | 15 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 15 |
| `uStack_24` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_2c` | local | 15 |
| `uStack_c` | local | 21 |
| `uVar4` | local | 5 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079ef3f["FUN_0079ef3f"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079ef3f
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_0079ef3f -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_0079ef3f -->|"call"| FUN_007ad316_callee
    operator_new_callee["operator_new"]
    FUN_0079ef3f -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079ef3f -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079ef3f -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079ef3f -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_0079ef3f --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079ef3f -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079ef3f -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x79ef97` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x79efc1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79f02c` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79f038` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79f076` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79f08e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79f128` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79f158` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79f177` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5ccb` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
