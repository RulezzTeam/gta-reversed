# Function: `FUN_0049d641`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d641` |
| **Signature** | `undefined FUN_0049d641(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x49d641\n0x49d645"]
    BB1["Block 1\n0x49d64b\n0x49d65a"]
    BB2["Block 2\n0x49d660\n0x49d682"]
    BB3["Block 3\n0x49d688\n0x49d691"]
    BB4["Block 4\n0x49d693\n0x49d6a4"]
    BB5["Block 5\n0x49d6aa\n0x49d6ac"]
    BB6["Block 6\n0x49d6ae\n0x49d6bf"]
    BB7["Block 7\n0x49d6c5\n0x49d6cb"]
    BB8["Block 8\n0x49d6cd\n0x49d6d2"]
    BB9["Block 9\n0x49d6d4\n0x49d6db"]
    BB10["Block 10\n0x49d6dd\n0x49d6e6"]
    BB11["Block 11\n0x49d6ec\n0x49d6f3"]
    BB12["Block 12\n0x49d6f9\n0x49d701"]
    BB13["Block 13\n0x49d78b\n0x49d78e"]
    BB14["Block 14\n0x49d707\n0x49d70a"]
    BB15["Block 15\n0x49d70d\n0x49d76e"]
    BB16["Block 16\n0x49d793\n0x49d796"]
    BB17["Block 17\n0x49d798\n0x49d7a3"]
    BB18["Block 18\n0x49d7a5\n0x49d7ad"]
    BB19["Block 19\n0x49d770\n0x49d773"]
    BB20["Block 20\n0x49d775\n0x49d780"]
    BB21["Block 21\n0x49d782\n0x49d78a"]
    BB22["Block 22\n0x49d7b0\n0x49d7bb"]
    BB23["Block 23\n0x49d7c1\n0x49d7d0"]
    BB24["Block 24\n0x49d7d6\n0x49d7f8"]
    BB25["Block 25\n0x49d7fe\n0x49d807"]
    BB26["Block 26\n0x49d809\n0x49d81a"]
    BB27["Block 27\n0x49d820\n0x49d822"]
    BB28["Block 28\n0x49d824\n0x49d835"]
    BB29["Block 29\n0x49d83b\n0x49d841"]
    BB30["Block 30\n0x49d843\n0x49d848"]
    BB31["Block 31\n0x49d84a\n0x49d851"]
    BB32["Block 32\n0x49d853\n0x49d85c"]
    BB33["Block 33\n0x49d862\n0x49d869"]
    BB34["Block 34\n0x49d86f\n0x49d877"]
    BB35["Block 35\n0x49d901\n0x49d904"]
    BB36["Block 36\n0x49d87d\n0x49d880"]
    BB37["Block 37\n0x49d883\n0x49d8e4"]
    BB38["Block 38\n0x49d909\n0x49d90c"]
    BB39["Block 39\n0x49d90e\n0x49d919"]
    BB40["Block 40\n0x49d91b\n0x49d923"]
    BB41["Block 41\n0x49d8e6\n0x49d8e9"]
    BB42["Block 42\n0x49d8eb\n0x49d8f6"]
    BB43["Block 43\n0x49d8f8\n0x49d900"]
    BB44["Block 44\n0x49d926\n0x49d931"]
    BB45["Block 45\n0x49d937\n0x49d946"]
    BB46["Block 46\n0x49d94c\n0x49d96c"]
    BB47["Block 47\n0x49d972\n0x49d97b"]
    BB48["Block 48\n0x49d981\n0x49d98a"]
    BB49["Block 49\n0x49d98c\n0x49d99d"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB44
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB44
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB44
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d641 | 0x49d645 | 0 | 2 |
| 1 | 0x49d64b | 0x49d65a | 1 | 2 |
| 2 | 0x49d660 | 0x49d682 | 1 | 2 |
| 3 | 0x49d688 | 0x49d691 | 1 | 2 |
| 4 | 0x49d693 | 0x49d6a4 | 1 | 2 |
| 5 | 0x49d6aa | 0x49d6ac | 2 | 2 |
| 6 | 0x49d6ae | 0x49d6bf | 1 | 2 |
| 7 | 0x49d6c5 | 0x49d6cb | 2 | 2 |
| 8 | 0x49d6cd | 0x49d6d2 | 1 | 2 |
| 9 | 0x49d6d4 | 0x49d6db | 1 | 2 |
| 10 | 0x49d6dd | 0x49d6e6 | 2 | 2 |
| 11 | 0x49d6ec | 0x49d6f3 | 1 | 2 |
| 12 | 0x49d6f9 | 0x49d701 | 3 | 2 |
| 13 | 0x49d78b | 0x49d78e | 1 | 1 |
| 14 | 0x49d707 | 0x49d70a | 1 | 1 |
| 15 | 0x49d70d | 0x49d76e | 2 | 2 |
| 16 | 0x49d793 | 0x49d796 | 1 | 2 |
| 17 | 0x49d798 | 0x49d7a3 | 1 | 2 |
| 18 | 0x49d7a5 | 0x49d7ad | 1 | 0 |
| 19 | 0x49d770 | 0x49d773 | 1 | 2 |
| 20 | 0x49d775 | 0x49d780 | 1 | 2 |
| 21 | 0x49d782 | 0x49d78a | 1 | 0 |
| 22 | 0x49d7b0 | 0x49d7bb | 9 | 2 |
| 23 | 0x49d7c1 | 0x49d7d0 | 1 | 2 |
| 24 | 0x49d7d6 | 0x49d7f8 | 1 | 2 |
| 25 | 0x49d7fe | 0x49d807 | 1 | 2 |
| 26 | 0x49d809 | 0x49d81a | 1 | 2 |
| 27 | 0x49d820 | 0x49d822 | 2 | 2 |
| 28 | 0x49d824 | 0x49d835 | 1 | 2 |
| 29 | 0x49d83b | 0x49d841 | 2 | 2 |
| 30 | 0x49d843 | 0x49d848 | 1 | 2 |
| 31 | 0x49d84a | 0x49d851 | 1 | 2 |
| 32 | 0x49d853 | 0x49d85c | 2 | 2 |
| 33 | 0x49d862 | 0x49d869 | 1 | 2 |
| 34 | 0x49d86f | 0x49d877 | 3 | 2 |
| 35 | 0x49d901 | 0x49d904 | 1 | 1 |
| 36 | 0x49d87d | 0x49d880 | 1 | 1 |
| 37 | 0x49d883 | 0x49d8e4 | 2 | 2 |
| 38 | 0x49d909 | 0x49d90c | 1 | 2 |
| 39 | 0x49d90e | 0x49d919 | 1 | 2 |
| 40 | 0x49d91b | 0x49d923 | 1 | 0 |
| 41 | 0x49d8e6 | 0x49d8e9 | 1 | 2 |
| 42 | 0x49d8eb | 0x49d8f6 | 1 | 2 |
| 43 | 0x49d8f8 | 0x49d900 | 1 | 0 |
| 44 | 0x49d926 | 0x49d931 | 9 | 2 |
| 45 | 0x49d937 | 0x49d946 | 1 | 2 |
| 46 | 0x49d94c | 0x49d96c | 1 | 2 |
| 47 | 0x49d972 | 0x49d97b | 1 | 2 |
| 48 | 0x49d981 | 0x49d98a | 1 | 2 |
| 49 | 0x49d98c | 0x49d99d | 1 | 2 |
| 50 | 0x49d9a3 | 0x49d9a5 | 2 | 2 |
| 51 | 0x49d9a7 | 0x49d9b8 | 1 | 2 |
| 52 | 0x49d9be | 0x49d9c4 | 2 | 2 |
| 53 | 0x49d9c6 | 0x49d9cb | 1 | 2 |
| 54 | 0x49d9cd | 0x49d9d4 | 1 | 2 |
| 55 | 0x49d9d6 | 0x49d9dd | 2 | 2 |
| 56 | 0x49d9e3 | 0x49d9ea | 1 | 2 |
| 57 | 0x49d9f0 | 0x49d9f8 | 3 | 2 |
| 58 | 0x49da82 | 0x49da85 | 1 | 1 |
| 59 | 0x49d9fe | 0x49da01 | 1 | 1 |
| 60 | 0x49da04 | 0x49da65 | 2 | 2 |
| 61 | 0x49da8a | 0x49da8d | 1 | 2 |
| 62 | 0x49da8f | 0x49da9a | 1 | 2 |
| 63 | 0x49da9c | 0x49daa4 | 1 | 0 |
| 64 | 0x49da67 | 0x49da6a | 1 | 2 |
| 65 | 0x49da6c | 0x49da77 | 1 | 2 |
| 66 | 0x49da79 | 0x49da81 | 1 | 0 |
| 67 | 0x49daa7 | 0x49daaf | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack0000000f` | local | 24 |
| `bVar1` | local | 1 |
| `bVar10` | local | 3 |
| `extraout_AL` | local | 1 |
| `extraout_var` | local | 1 |
| `fVar2` | local | 3 |
| `iVar5` | local | 12 |
| `in_EAX` | local | 10 |
| `in_stack_0000001c` | local | 1 |
| `pfVar9` | local | 9 |
| `psVar3` | local | 3 |
| `sVar8` | local | 1 |
| `uVar4` | local | 31 |
| `uVar6` | local | 3 |
| `uVar7` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420950, 8) |
| call_arg | callee: (ram, 0x49d2d0, 8) |
| call_arg | callee: (ram, 0x49d310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420950, 8) |
| call_arg | callee: (ram, 0x49d2d0, 8) |
| call_arg | callee: (ram, 0x49d310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x420950, 8) |
| call_arg | callee: (ram, 0x49d2d0, 8) |
| call_arg | callee: (ram, 0x49d310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d641["FUN_0049d641"]
    FUN_00403ae2_caller["FUN_00403ae2"]
    FUN_00403ae2_caller --> FUN_0049d641
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0049d641 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_0156ab40_callee["thunk_FUN_0156ab40"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156ab40_callee
    thunk_FUN_0156e5b0_callee["thunk_FUN_0156e5b0"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156e5b0_callee
    thunk_FUN_015620d0_callee["thunk_FUN_015620d0"]
    FUN_0049d641 -->|"call"| thunk_FUN_015620d0_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0049d641 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_0156ab40_callee["thunk_FUN_0156ab40"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156ab40_callee
    thunk_FUN_0156e5b0_callee["thunk_FUN_0156e5b0"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156e5b0_callee
    thunk_FUN_015620d0_callee["thunk_FUN_015620d0"]
    FUN_0049d641 -->|"call"| thunk_FUN_015620d0_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_0049d641 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_0156ab40_callee["thunk_FUN_0156ab40"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156ab40_callee
    thunk_FUN_0156e5b0_callee["thunk_FUN_0156e5b0"]
    FUN_0049d641 -->|"call"| thunk_FUN_0156e5b0_callee
    thunk_FUN_015620d0_callee["thunk_FUN_015620d0"]
    FUN_0049d641 -->|"call"| thunk_FUN_015620d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403ae2` | `—` | `0x403ae2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x49d69d` | No | Yes | FUN_01565640 |
| `thunk_FUN_0156ab40` | `—` | `0x420950` | `0x49d6b8` | No | Yes | FUN_0156ab40 |
| `thunk_FUN_0156e5b0` | `—` | `0x49d2d0` | `0x49d6d4` | No | Yes | FUN_0156e5b0 |
| `thunk_FUN_015620d0` | `—` | `0x49d310` | `0x49d6ec` | No | Yes | FUN_015620d0 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x49d813` | No | Yes | FUN_01565640 |
| `thunk_FUN_0156ab40` | `—` | `0x420950` | `0x49d82e` | No | Yes | FUN_0156ab40 |
| `thunk_FUN_0156e5b0` | `—` | `0x49d2d0` | `0x49d84a` | No | Yes | FUN_0156e5b0 |
| `thunk_FUN_015620d0` | `—` | `0x49d310` | `0x49d862` | No | Yes | FUN_015620d0 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x49d996` | No | Yes | FUN_01565640 |
| `thunk_FUN_0156ab40` | `—` | `0x420950` | `0x49d9b1` | No | Yes | FUN_0156ab40 |
| `thunk_FUN_0156e5b0` | `—` | `0x49d2d0` | `0x49d9cd` | No | Yes | FUN_0156e5b0 |
| `thunk_FUN_015620d0` | `—` | `0x49d310` | `0x49d9e3` | No | Yes | FUN_015620d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403ae9` | FUN_00403ae2 | — | UNCONDITIONAL_CALL | Yes | Yes |
