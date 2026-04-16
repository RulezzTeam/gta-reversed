# Function: `FUN_006e7760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7760` |
| **Signature** | `undefined FUN_006e7760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7760\n0x6e776d"]
    BB1["Block 1\n0x6e7773\n0x6e7779"]
    BB2["Block 2\n0x6e777f\n0x6e7790"]
    BB3["Block 3\n0x6e7792\n0x6e77a9"]
    BB4["Block 4\n0x6e77ab\n0x6e77b5"]
    BB5["Block 5\n0x6e77b6\n0x6e77e5"]
    BB6["Block 6\n0x6e7822\n0x6e783f"]
    BB7["Block 7\n0x6e7841\n0x6e786e"]
    BB8["Block 8\n0x6e7870\n0x6e7870"]
    BB9["Block 9\n0x6e77e7\n0x6e780a"]
    BB10["Block 10\n0x6e780c\n0x6e780c"]
    BB11["Block 11\n0x6e7816\n0x6e7820"]
    BB12["Block 12\n0x6e787a\n0x6e7891"]
    BB13["Block 13\n0x6e7897\n0x6e791c"]
    BB14["Block 14\n0x6e7b14\n0x6e7b18"]
    BB15["Block 15\n0x6e7922\n0x6e7975"]
    BB16["Block 16\n0x6e7986\n0x6e7a11"]
    BB17["Block 17\n0x6e7a17\n0x6e7a1e"]
    BB18["Block 18\n0x6e7a22\n0x6e7a22"]
    BB19["Block 19\n0x6e7a24\n0x6e7a6e"]
    BB20["Block 20\n0x6e7a70\n0x6e7a84"]
    BB21["Block 21\n0x6e7a86\n0x6e7a90"]
    BB22["Block 22\n0x6e7a95\n0x6e7a9b"]
    BB23["Block 23\n0x6e7a9d\n0x6e7aa3"]
    BB24["Block 24\n0x6e7aa9\n0x6e7abe"]
    BB25["Block 25\n0x6e7ad0\n0x6e7ad7"]
    BB26["Block 26\n0x6e7add\n0x6e7ae0"]
    BB27["Block 27\n0x6e7ae2\n0x6e7af6"]
    BB28["Block 28\n0x6e7af8\n0x6e7b02"]
    BB29["Block 29\n0x6e7b07\n0x6e7b0d"]
    BB30["Block 30\n0x6e7b14\n0x6e7b18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB18
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7760 | 0x6e776d | 0 | 2 |
| 1 | 0x6e7773 | 0x6e7779 | 1 | 2 |
| 2 | 0x6e777f | 0x6e7790 | 1 | 2 |
| 3 | 0x6e7792 | 0x6e77a9 | 1 | 2 |
| 4 | 0x6e77ab | 0x6e77b5 | 2 | 0 |
| 5 | 0x6e77b6 | 0x6e77e5 | 1 | 2 |
| 6 | 0x6e7822 | 0x6e783f | 1 | 2 |
| 7 | 0x6e7841 | 0x6e786e | 1 | 2 |
| 8 | 0x6e7870 | 0x6e7870 | 1 | 1 |
| 9 | 0x6e77e7 | 0x6e780a | 1 | 2 |
| 10 | 0x6e780c | 0x6e780c | 1 | 1 |
| 11 | 0x6e7816 | 0x6e7820 | 2 | 1 |
| 12 | 0x6e787a | 0x6e7891 | 4 | 2 |
| 13 | 0x6e7897 | 0x6e791c | 1 | 2 |
| 14 | 0x6e7b14 | 0x6e7b18 | 1 | 0 |
| 15 | 0x6e7922 | 0x6e7975 | 2 | 2 |
| 16 | 0x6e7986 | 0x6e7a11 | 2 | 2 |
| 17 | 0x6e7a17 | 0x6e7a1e | 1 | 1 |
| 18 | 0x6e7a22 | 0x6e7a22 | 2 | 1 |
| 19 | 0x6e7a24 | 0x6e7a6e | 2 | 2 |
| 20 | 0x6e7a70 | 0x6e7a84 | 1 | 2 |
| 21 | 0x6e7a86 | 0x6e7a90 | 1 | 1 |
| 22 | 0x6e7a95 | 0x6e7a9b | 2 | 1 |
| 23 | 0x6e7a9d | 0x6e7aa3 | 2 | 2 |
| 24 | 0x6e7aa9 | 0x6e7abe | 1 | 2 |
| 25 | 0x6e7ad0 | 0x6e7ad7 | 2 | 2 |
| 26 | 0x6e7add | 0x6e7ae0 | 1 | 2 |
| 27 | 0x6e7ae2 | 0x6e7af6 | 1 | 2 |
| 28 | 0x6e7af8 | 0x6e7b02 | 1 | 1 |
| 29 | 0x6e7b07 | 0x6e7b0d | 4 | 0 |
| 30 | 0x6e7b14 | 0x6e7b18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 29 |
| `afStack_30` | local | 29 |
| `fStack_58` | local | 3 |
| `fVar1` | local | 1 |
| `iStack_4c` | local | 3 |
| `iStack_50` | local | 3 |
| `iVar3` | local | 2 |
| `iVar5` | local | 2 |
| `iVar7` | local | 8 |
| `iVar8` | local | 3 |
| `iVar9` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef6b0, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef6b0, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7760["FUN_006e7760"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_006e7760
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e7760 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e7760 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e7760 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_006e7760 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_006e7760 -->|"call"| FUN_00700d70_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_006e7760 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_006e7760 -->|"call"| FUN_00700e00_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_006e7760 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_006e7760 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_006e7760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e7760 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e7760 -->|"call"| FUN_00821b40_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006e7760 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_006e7760 -->|"call"| FUN_007ef6b0_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006e7760 -->|"call"| FUN_007ef520_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006e7760 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_006e7760 -->|"call"| FUN_007ef6b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e779e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e78ac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e78bf` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x6e78c6` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x6e78cb` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x6e78fe` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x6e7906` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x6e7922` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x6e7927` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e7935` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e7941` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e7964` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6e7a7a` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x6e7a88` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6e7a90` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6e7aec` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x6e7afa` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6e7b02` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x6e7b0d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1aa` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d37d4` | — | FUN_006e7760 | — | READ | Yes | Yes |
