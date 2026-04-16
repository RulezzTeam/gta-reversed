# Function: `FUN_0042fc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42fc40` |
| **Signature** | `undefined FUN_0042fc40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x42fc40\n0x42fc76"]
    BB1["Block 1\n0x42fc7c\n0x42fc96"]
    BB2["Block 2\n0x42fc9d\n0x42fcc7"]
    BB3["Block 3\n0x42ff8f\n0x42ff96"]
    BB4["Block 4\n0x42fccd\n0x42fcda"]
    BB5["Block 5\n0x42fcdc\n0x42fce5"]
    BB6["Block 6\n0x42fce7\n0x42fcf9"]
    BB7["Block 7\n0x42fcff\n0x42fd07"]
    BB8["Block 8\n0x42fd09\n0x42fd12"]
    BB9["Block 9\n0x42fd14\n0x42fd26"]
    BB10["Block 10\n0x42fd2c\n0x42fd40"]
    BB11["Block 11\n0x42fd42\n0x42fd50"]
    BB12["Block 12\n0x42fd56\n0x42fd64"]
    BB13["Block 13\n0x42fd66\n0x42fd74"]
    BB14["Block 14\n0x42fd7a\n0x42fd88"]
    BB15["Block 15\n0x42fd8e\n0x42fd9c"]
    BB16["Block 16\n0x42fda2\n0x42fdb4"]
    BB17["Block 17\n0x42ff8f\n0x42ff96"]
    BB18["Block 18\n0x42fdba\n0x42fdd0"]
    BB19["Block 19\n0x42fe08\n0x42fe13"]
    BB20["Block 20\n0x42fe27\n0x42fe37"]
    BB21["Block 21\n0x42fe15\n0x42fe25"]
    BB22["Block 22\n0x42fdf4\n0x42fe06"]
    BB23["Block 23\n0x42fe39\n0x42fe3d"]
    BB24["Block 24\n0x42fdd7\n0x42fdf2"]
    BB25["Block 25\n0x42fe41\n0x42fe46"]
    BB26["Block 26\n0x42fe4d\n0x42fe4d"]
    BB27["Block 27\n0x42fe48\n0x42fe4b"]
    BB28["Block 28\n0x42fe50\n0x42fed1"]
    BB29["Block 29\n0x42fed7\n0x42fedd"]
    BB30["Block 30\n0x42fee3\n0x42ff01"]
    BB31["Block 31\n0x42ff08\n0x42ff08"]
    BB32["Block 32\n0x42ff03\n0x42ff06"]
    BB33["Block 33\n0x42ff0b\n0x42ff83"]
    BB34["Block 34\n0x42ff88\n0x42ff88"]
    BB35["Block 35\n0x42ff8f\n0x42ff96"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB34
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB35
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB35
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42fc40 | 0x42fc76 | 0 | 2 |
| 1 | 0x42fc7c | 0x42fc96 | 1 | 2 |
| 2 | 0x42fc9d | 0x42fcc7 | 1 | 2 |
| 3 | 0x42ff8f | 0x42ff96 | 1 | 0 |
| 4 | 0x42fccd | 0x42fcda | 1 | 2 |
| 5 | 0x42fcdc | 0x42fce5 | 1 | 2 |
| 6 | 0x42fce7 | 0x42fcf9 | 1 | 2 |
| 7 | 0x42fcff | 0x42fd07 | 3 | 2 |
| 8 | 0x42fd09 | 0x42fd12 | 1 | 2 |
| 9 | 0x42fd14 | 0x42fd26 | 1 | 2 |
| 10 | 0x42fd2c | 0x42fd40 | 3 | 2 |
| 11 | 0x42fd42 | 0x42fd50 | 1 | 2 |
| 12 | 0x42fd56 | 0x42fd64 | 2 | 2 |
| 13 | 0x42fd66 | 0x42fd74 | 1 | 2 |
| 14 | 0x42fd7a | 0x42fd88 | 2 | 2 |
| 15 | 0x42fd8e | 0x42fd9c | 1 | 2 |
| 16 | 0x42fda2 | 0x42fdb4 | 1 | 2 |
| 17 | 0x42ff8f | 0x42ff96 | 1 | 0 |
| 18 | 0x42fdba | 0x42fdd0 | 1 | 4 |
| 19 | 0x42fe08 | 0x42fe13 | 1 | 2 |
| 20 | 0x42fe27 | 0x42fe37 | 1 | 1 |
| 21 | 0x42fe15 | 0x42fe25 | 1 | 1 |
| 22 | 0x42fdf4 | 0x42fe06 | 1 | 1 |
| 23 | 0x42fe39 | 0x42fe3d | 1 | 1 |
| 24 | 0x42fdd7 | 0x42fdf2 | 1 | 1 |
| 25 | 0x42fe41 | 0x42fe46 | 5 | 2 |
| 26 | 0x42fe4d | 0x42fe4d | 1 | 1 |
| 27 | 0x42fe48 | 0x42fe4b | 1 | 1 |
| 28 | 0x42fe50 | 0x42fed1 | 2 | 2 |
| 29 | 0x42fed7 | 0x42fedd | 1 | 2 |
| 30 | 0x42fee3 | 0x42ff01 | 1 | 2 |
| 31 | 0x42ff08 | 0x42ff08 | 1 | 1 |
| 32 | 0x42ff03 | 0x42ff06 | 1 | 1 |
| 33 | 0x42ff0b | 0x42ff83 | 2 | 1 |
| 34 | 0x42ff88 | 0x42ff88 | 10 | 1 |
| 35 | 0x42ff8f | 0x42ff96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar5` | local | 2 |
| `fStack_1c` | local | 17 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 20 |
| `puVar1` | local | 1 |
| `puVar7` | local | 7 |
| `uStack_10` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_18` | local | 23 |
| `uStack_20` | local | 21 |
| `uStack_24` | local | 21 |
| `uVar10` | local | 6 |
| `uVar11` | local | 6 |
| `uVar6` | local | 12 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42bd20, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42b470, 8) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| call_arg | callee: (ram, 0x41b950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0042fc40["FUN_0042fc40"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0042fc40
    FUN_0042bd20_callee["FUN_0042bd20"]
    FUN_0042fc40 -->|"call"| FUN_0042bd20_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01565640_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042fc40 -->|"call"| FUN_0056e010_callee
    FUN_004515d0_callee["FUN_004515d0"]
    FUN_0042fc40 -->|"call"| FUN_004515d0_callee
    FUN_0042b470_callee["FUN_0042b470"]
    FUN_0042fc40 -->|"call"| FUN_0042b470_callee
    FUN_004515d0_callee["FUN_004515d0"]
    FUN_0042fc40 -->|"call"| FUN_004515d0_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    FUN_0042fc40 -->|"call"| thunk_FUN_01562000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0042bd20` | `—` | `0x42bd20` | `0x42fcb7` | No | No |  |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fcf2` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd1f` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd39` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd49` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd5d` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd6d` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd81` | No | Yes | FUN_01565640 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x42fd95` | No | Yes | FUN_01565640 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42fdde` | No | No |  |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x42febd` | No | No |  |
| `FUN_0042b470` | `—` | `0x42b470` | `0x42fef4` | No | No |  |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x42ff7c` | No | No |  |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x42ff83` | No | Yes | FUN_01562000 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b52ae` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb78` | — | FUN_0042fc40 | — | READ | Yes | Yes |
