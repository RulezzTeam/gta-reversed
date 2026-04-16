# Function: `FUN_006ef673`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef673` |
| **Signature** | `undefined FUN_006ef673(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef673\n0x6ef6d7"]
    BB1["Block 1\n0x6ef6e0\n0x6ef72f"]
    BB2["Block 2\n0x6ef736\n0x6ef736"]
    BB3["Block 3\n0x6ef731\n0x6ef734"]
    BB4["Block 4\n0x6ef73b\n0x6ef790"]
    BB5["Block 5\n0x6ef792\n0x6ef794"]
    BB6["Block 6\n0x6ef796\n0x6ef799"]
    BB7["Block 7\n0x6ef79b\n0x6ef79e"]
    BB8["Block 8\n0x6ef7a0\n0x6ef7a8"]
    BB9["Block 9\n0x6ef7b4\n0x6ef7b7"]
    BB10["Block 10\n0x6ef7b9\n0x6ef7c1"]
    BB11["Block 11\n0x6ef7aa\n0x6ef7b2"]
    BB12["Block 12\n0x6ef7c9\n0x6ef7c9"]
    BB13["Block 13\n0x6ef7cb\n0x6ef7cd"]
    BB14["Block 14\n0x6ef7d9\n0x6ef7dc"]
    BB15["Block 15\n0x6ef7de\n0x6ef7e6"]
    BB16["Block 16\n0x6ef7cf\n0x6ef7d7"]
    BB17["Block 17\n0x6ef7ee\n0x6ef7ee"]
    BB18["Block 18\n0x6ef7f3\n0x6ef7f5"]
    BB19["Block 19\n0x6ef7f7\n0x6ef801"]
    BB20["Block 20\n0x6ef816\n0x6ef822"]
    BB21["Block 21\n0x6ef803\n0x6ef814"]
    BB22["Block 22\n0x6ef82a\n0x6ef82e"]
    BB23["Block 23\n0x6ef830\n0x6ef834"]
    BB24["Block 24\n0x6ef84f\n0x6ef861"]
    BB25["Block 25\n0x6ef836\n0x6ef84d"]
    BB26["Block 26\n0x6ef869\n0x6ef871"]
    BB27["Block 27\n0x6ef877\n0x6ef87d"]
    BB28["Block 28\n0x6ef87f\n0x6ef89c"]
    BB29["Block 29\n0x6ef89e\n0x6ef8b4"]
    BB30["Block 30\n0x6ef8b9\n0x6ef942"]
    BB31["Block 31\n0x6ef944\n0x6ef950"]
    BB32["Block 32\n0x6ef956\n0x6ef967"]
    BB33["Block 33\n0x6ef969\n0x6ef975"]
    BB34["Block 34\n0x6ef97b\n0x6ef9b2"]
    BB35["Block 35\n0x6ef9b4\n0x6ef9c0"]
    BB36["Block 36\n0x6ef9c6\n0x6ef9d7"]
    BB37["Block 37\n0x6ef9d9\n0x6ef9e5"]
    BB38["Block 38\n0x6ef9eb\n0x6efb6b"]
    BB39["Block 39\n0x6efb6d\n0x6efb6d"]
    BB40["Block 40\n0x6efb72\n0x6efbc1"]
    BB41["Block 41\n0x6efbd0\n0x6efbd8"]
    BB42["Block 42\n0x6efbde\n0x6efcab"]
    BB43["Block 43\n0x6efcad\n0x6efcb5"]
    BB44["Block 44\n0x6efcbb\n0x6efcc8"]
    BB45["Block 45\n0x6efcce\n0x6efcce"]
    BB46["Block 46\n0x6efcd3\n0x6efcd7"]
    BB47["Block 47\n0x6efcdd\n0x6efce3"]
    BB48["Block 48\n0x6efce9\n0x6efd7d"]
    BB49["Block 49\n0x6efd83\n0x6efe5c"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB1
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef673 | 0x6ef6d7 | 0 | 2 |
| 1 | 0x6ef6e0 | 0x6ef72f | 2 | 2 |
| 2 | 0x6ef736 | 0x6ef736 | 1 | 1 |
| 3 | 0x6ef731 | 0x6ef734 | 1 | 1 |
| 4 | 0x6ef73b | 0x6ef790 | 2 | 2 |
| 5 | 0x6ef792 | 0x6ef794 | 1 | 2 |
| 6 | 0x6ef796 | 0x6ef799 | 1 | 2 |
| 7 | 0x6ef79b | 0x6ef79e | 1 | 2 |
| 8 | 0x6ef7a0 | 0x6ef7a8 | 1 | 2 |
| 9 | 0x6ef7b4 | 0x6ef7b7 | 1 | 2 |
| 10 | 0x6ef7b9 | 0x6ef7c1 | 1 | 1 |
| 11 | 0x6ef7aa | 0x6ef7b2 | 1 | 1 |
| 12 | 0x6ef7c9 | 0x6ef7c9 | 2 | 1 |
| 13 | 0x6ef7cb | 0x6ef7cd | 2 | 2 |
| 14 | 0x6ef7d9 | 0x6ef7dc | 1 | 2 |
| 15 | 0x6ef7de | 0x6ef7e6 | 1 | 1 |
| 16 | 0x6ef7cf | 0x6ef7d7 | 1 | 1 |
| 17 | 0x6ef7ee | 0x6ef7ee | 2 | 1 |
| 18 | 0x6ef7f3 | 0x6ef7f5 | 2 | 2 |
| 19 | 0x6ef7f7 | 0x6ef801 | 5 | 2 |
| 20 | 0x6ef816 | 0x6ef822 | 1 | 1 |
| 21 | 0x6ef803 | 0x6ef814 | 1 | 1 |
| 22 | 0x6ef82a | 0x6ef82e | 3 | 2 |
| 23 | 0x6ef830 | 0x6ef834 | 1 | 2 |
| 24 | 0x6ef84f | 0x6ef861 | 1 | 1 |
| 25 | 0x6ef836 | 0x6ef84d | 1 | 1 |
| 26 | 0x6ef869 | 0x6ef871 | 3 | 2 |
| 27 | 0x6ef877 | 0x6ef87d | 2 | 2 |
| 28 | 0x6ef87f | 0x6ef89c | 1 | 2 |
| 29 | 0x6ef89e | 0x6ef8b4 | 1 | 1 |
| 30 | 0x6ef8b9 | 0x6ef942 | 3 | 2 |
| 31 | 0x6ef944 | 0x6ef950 | 1 | 1 |
| 32 | 0x6ef956 | 0x6ef967 | 2 | 2 |
| 33 | 0x6ef969 | 0x6ef975 | 1 | 1 |
| 34 | 0x6ef97b | 0x6ef9b2 | 2 | 2 |
| 35 | 0x6ef9b4 | 0x6ef9c0 | 1 | 1 |
| 36 | 0x6ef9c6 | 0x6ef9d7 | 2 | 2 |
| 37 | 0x6ef9d9 | 0x6ef9e5 | 1 | 1 |
| 38 | 0x6ef9eb | 0x6efb6b | 2 | 2 |
| 39 | 0x6efb6d | 0x6efb6d | 1 | 1 |
| 40 | 0x6efb72 | 0x6efbc1 | 2 | 2 |
| 41 | 0x6efbd0 | 0x6efbd8 | 2 | 2 |
| 42 | 0x6efbde | 0x6efcab | 1 | 1 |
| 43 | 0x6efcad | 0x6efcb5 | 2 | 2 |
| 44 | 0x6efcbb | 0x6efcc8 | 2 | 2 |
| 45 | 0x6efcce | 0x6efcce | 1 | 1 |
| 46 | 0x6efcd3 | 0x6efcd7 | 2 | 2 |
| 47 | 0x6efcdd | 0x6efce3 | 1 | 2 |
| 48 | 0x6efce9 | 0x6efd7d | 1 | 1 |
| 49 | 0x6efd83 | 0x6efe5c | 2 | 1 |
| 50 | 0x6efe5e | 0x6efe6d | 2 | 2 |
| 51 | 0x6efe73 | 0x6efe7c | 2 | 2 |
| 52 | 0x6efe82 | 0x6efe8d | 2 | 2 |
| 53 | 0x6efe8f | 0x6efe93 | 1 | 2 |
| 54 | 0x6efe95 | 0x6efea0 | 1 | 2 |
| 55 | 0x6efea2 | 0x6efea6 | 1 | 2 |
| 56 | 0x6efeac | 0x6f0053 | 4 | 1 |
| 57 | 0x6f0056 | 0x6f005e | 2 | 2 |
| 58 | 0x6f0064 | 0x6f006a | 2 | 2 |
| 59 | 0x6f006c | 0x6f0089 | 1 | 2 |
| 60 | 0x6f008b | 0x6f00a1 | 1 | 1 |
| 61 | 0x6f00a6 | 0x6f00be | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 3 |
| `bVar5` | local | 6 |
| `fVar18` | local | 3 |
| `fVar19` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar6` | local | 1 |
| `iStack00000020` | local | 9 |
| `iVar10` | local | 2 |
| `iVar11` | local | 2 |
| `iVar12` | local | 2 |
| `iVar13` | local | 2 |
| `iVar14` | local | 15 |
| `iVar15` | local | 3 |
| `iVar17` | local | 3 |
| `in_stack_00000038` | local | 4 |
| `in_stack_00000048` | local | 4 |
| `in_stack_00000058` | local | 4 |
| `in_stack_00000068` | local | 4 |
| `pfVar8` | local | 3 |
| `psVar16` | local | 3 |
| `uStack00000014` | local | 6 |
| `uStack00000018` | local | 7 |
| `uStack0000001c` | local | 5 |
| `uVar7` | local | 7 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6e6a10, 8) |
| call_arg | callee: (ram, 0x6e6870, 8) |
| call_arg | callee: (ram, 0x6e6a10, 8) |
| call_arg | callee: (ram, 0x6e6870, 8) |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006ef673["FUN_006ef673"]
    FUN_00407ee4_caller["FUN_00407ee4"]
    FUN_00407ee4_caller --> FUN_006ef673
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    FUN_006e6a10_callee["FUN_006e6a10"]
    FUN_006ef673 -->|"call"| FUN_006e6a10_callee
    FUN_006e6870_callee["FUN_006e6870"]
    FUN_006ef673 -->|"call"| FUN_006e6870_callee
    FUN_006e6a10_callee["FUN_006e6a10"]
    FUN_006ef673 -->|"call"| FUN_006e6a10_callee
    FUN_006e6870_callee["FUN_006e6870"]
    FUN_006ef673 -->|"call"| FUN_006e6870_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_006ef673 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006ef673 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006ef673 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006ef673 -->|"call"| FUN_007ef520_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ef673 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407ee4` | `—` | `0x407ee4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef68a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef697` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef6a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef6b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef6bc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef6c8` | Yes | No |  |
| `FUN_006e6a10` | `—` | `0x6e6a10` | `0x6ef80f` | No | No |  |
| `FUN_006e6870` | `—` | `0x6e6870` | `0x6ef822` | No | No |  |
| `FUN_006e6a10` | `—` | `0x6e6a10` | `0x6ef848` | No | No |  |
| `FUN_006e6870` | `—` | `0x6e6870` | `0x6ef861` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x6ef87f` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6ef892` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6ef8ac` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6ef8b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef8ce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ef8df` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6efa1d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6efa37` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6efa7f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6efa97` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6efabe` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6efad5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efb05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efb15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efb25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efb45` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6efb8c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6efb99` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6efba6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6efbb2` | Yes | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6efc9b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efd02` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efd2e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efd5d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6efd6d` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6efe4c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f000e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f001e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f0038` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f0048` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6f004e` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x6f006c` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6f007f` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6f0099` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6f00a1` | No | No |  |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` | `0x6f00b2` | No | No |  |
| `FUN_00734650` | `—` | `0x734650` | `0x6f00be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407ef3` | FUN_00407ee4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_006ef673 | — | READ | Yes | Yes |
