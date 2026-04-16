# Function: `FUN_0073d720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d720` |
| **Signature** | `undefined FUN_0073d720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x73d720\n0x73d777"]
    BB1["Block 1\n0x73d77d\n0x73d7a9"]
    BB2["Block 2\n0x73d7ab\n0x73d7cb"]
    BB3["Block 3\n0x73d7ce\n0x73d7eb"]
    BB4["Block 4\n0x73d7f1\n0x73d7f5"]
    BB5["Block 5\n0x73d800\n0x73d809"]
    BB6["Block 6\n0x73d80f\n0x73d818"]
    BB7["Block 7\n0x73d81a\n0x73d823"]
    BB8["Block 8\n0x73d829\n0x73d82c"]
    BB9["Block 9\n0x73d832\n0x73d83f"]
    BB10["Block 10\n0x73d84e\n0x73d853"]
    BB11["Block 11\n0x73d85a\n0x73d85a"]
    BB12["Block 12\n0x73d855\n0x73d858"]
    BB13["Block 13\n0x73d85d\n0x73d871"]
    BB14["Block 14\n0x73d873\n0x73d876"]
    BB15["Block 15\n0x73d8d4\n0x73d8d9"]
    BB16["Block 16\n0x73d8e0\n0x73d8e7"]
    BB17["Block 17\n0x73d8db\n0x73d8de"]
    BB18["Block 18\n0x73d8ea\n0x73d8f1"]
    BB19["Block 19\n0x73d8f8\n0x73d8f8"]
    BB20["Block 20\n0x73d8f3\n0x73d8f6"]
    BB21["Block 21\n0x73d8fb\n0x73d92e"]
    BB22["Block 22\n0x73d938\n0x73d93a"]
    BB23["Block 23\n0x73d941\n0x73d948"]
    BB24["Block 24\n0x73d93c\n0x73d93f"]
    BB25["Block 25\n0x73d94b\n0x73d950"]
    BB26["Block 26\n0x73d957\n0x73d957"]
    BB27["Block 27\n0x73d952\n0x73d955"]
    BB28["Block 28\n0x73d95a\n0x73d980"]
    BB29["Block 29\n0x73d930\n0x73d936"]
    BB30["Block 30\n0x73d982\n0x73d982"]
    BB31["Block 31\n0x73d878\n0x73d884"]
    BB32["Block 32\n0x73d88b\n0x73d88b"]
    BB33["Block 33\n0x73d886\n0x73d889"]
    BB34["Block 34\n0x73d88e\n0x73d895"]
    BB35["Block 35\n0x73d89c\n0x73d89c"]
    BB36["Block 36\n0x73d897\n0x73d89a"]
    BB37["Block 37\n0x73d89f\n0x73d8cf"]
    BB38["Block 38\n0x73d984\n0x73d989"]
    BB39["Block 39\n0x73d990\n0x73d990"]
    BB40["Block 40\n0x73d98b\n0x73d98e"]
    BB41["Block 41\n0x73d993\n0x73d9d7"]
    BB42["Block 42\n0x73d9d9\n0x73d9e2"]
    BB43["Block 43\n0x73d9e4\n0x73d9f0"]
    BB44["Block 44\n0x73d9f4\n0x73da05"]
    BB45["Block 45\n0x73da0d\n0x73da25"]
    BB46["Block 46\n0x73da33\n0x73da35"]
    BB47["Block 47\n0x73da27\n0x73da31"]
    BB48["Block 48\n0x73da3b\n0x73da48"]
    BB49["Block 49\n0x73da4e\n0x73da85"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB5
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d720 | 0x73d777 | 0 | 2 |
| 1 | 0x73d77d | 0x73d7a9 | 1 | 2 |
| 2 | 0x73d7ab | 0x73d7cb | 1 | 1 |
| 3 | 0x73d7ce | 0x73d7eb | 2 | 2 |
| 4 | 0x73d7f1 | 0x73d7f5 | 1 | 1 |
| 5 | 0x73d800 | 0x73d809 | 2 | 2 |
| 6 | 0x73d80f | 0x73d818 | 1 | 2 |
| 7 | 0x73d81a | 0x73d823 | 1 | 2 |
| 8 | 0x73d829 | 0x73d82c | 1 | 2 |
| 9 | 0x73d832 | 0x73d83f | 1 | 2 |
| 10 | 0x73d84e | 0x73d853 | 2 | 2 |
| 11 | 0x73d85a | 0x73d85a | 1 | 1 |
| 12 | 0x73d855 | 0x73d858 | 1 | 1 |
| 13 | 0x73d85d | 0x73d871 | 2 | 2 |
| 14 | 0x73d873 | 0x73d876 | 1 | 2 |
| 15 | 0x73d8d4 | 0x73d8d9 | 2 | 2 |
| 16 | 0x73d8e0 | 0x73d8e7 | 1 | 1 |
| 17 | 0x73d8db | 0x73d8de | 1 | 1 |
| 18 | 0x73d8ea | 0x73d8f1 | 2 | 2 |
| 19 | 0x73d8f8 | 0x73d8f8 | 1 | 1 |
| 20 | 0x73d8f3 | 0x73d8f6 | 1 | 1 |
| 21 | 0x73d8fb | 0x73d92e | 2 | 2 |
| 22 | 0x73d938 | 0x73d93a | 1 | 2 |
| 23 | 0x73d941 | 0x73d948 | 1 | 1 |
| 24 | 0x73d93c | 0x73d93f | 1 | 1 |
| 25 | 0x73d94b | 0x73d950 | 2 | 2 |
| 26 | 0x73d957 | 0x73d957 | 1 | 1 |
| 27 | 0x73d952 | 0x73d955 | 1 | 1 |
| 28 | 0x73d95a | 0x73d980 | 2 | 1 |
| 29 | 0x73d930 | 0x73d936 | 1 | 1 |
| 30 | 0x73d982 | 0x73d982 | 2 | 1 |
| 31 | 0x73d878 | 0x73d884 | 1 | 2 |
| 32 | 0x73d88b | 0x73d88b | 1 | 1 |
| 33 | 0x73d886 | 0x73d889 | 1 | 1 |
| 34 | 0x73d88e | 0x73d895 | 2 | 2 |
| 35 | 0x73d89c | 0x73d89c | 1 | 1 |
| 36 | 0x73d897 | 0x73d89a | 1 | 1 |
| 37 | 0x73d89f | 0x73d8cf | 2 | 1 |
| 38 | 0x73d984 | 0x73d989 | 2 | 2 |
| 39 | 0x73d990 | 0x73d990 | 1 | 1 |
| 40 | 0x73d98b | 0x73d98e | 1 | 1 |
| 41 | 0x73d993 | 0x73d9d7 | 2 | 2 |
| 42 | 0x73d9d9 | 0x73d9e2 | 1 | 2 |
| 43 | 0x73d9e4 | 0x73d9f0 | 1 | 1 |
| 44 | 0x73d9f4 | 0x73da05 | 7 | 2 |
| 45 | 0x73da0d | 0x73da25 | 2 | 2 |
| 46 | 0x73da33 | 0x73da35 | 1 | 1 |
| 47 | 0x73da27 | 0x73da31 | 1 | 1 |
| 48 | 0x73da3b | 0x73da48 | 2 | 2 |
| 49 | 0x73da4e | 0x73da85 | 1 | 2 |
| 50 | 0x73da8c | 0x73da8c | 1 | 1 |
| 51 | 0x73da87 | 0x73da8a | 1 | 1 |
| 52 | 0x73da8f | 0x73dabc | 2 | 2 |
| 53 | 0x73dac3 | 0x73dac3 | 1 | 1 |
| 54 | 0x73dabe | 0x73dac1 | 1 | 1 |
| 55 | 0x73dac6 | 0x73db2c | 2 | 1 |
| 56 | 0x73db2f | 0x73db38 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_9c` | local | 10 |
| `fStack_b0` | local | 5 |
| `fVar1` | local | 2 |
| `fVar13` | local | 8 |
| `fVar14` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_90` | local | 10 |
| `iStack_94` | local | 6 |
| `iStack_98` | local | 9 |
| `iStack_a8` | local | 7 |
| `iStack_ac` | local | 9 |
| `iVar11` | local | 3 |
| `iVar8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar10` | local | 15 |
| `pfVar9` | local | 12 |
| `piVar12` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_5 | char |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| call_arg | callee: (ram, 0x6d3e00, 8) |
| call_arg | callee: (const, 0x67, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073d720["FUN_0073d720"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073d720
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_0073d720
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0073d720 -->|"call"| FUN_00564a20_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0073d720 -->|"call"| FUN_00564a20_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0073d720 -->|"call"| FUN_00417610_callee
    FUN_006d3e00_callee["FUN_006d3e00"]
    FUN_0073d720 -->|"call"| FUN_006d3e00_callee
    None_callee[""]
    FUN_0073d720 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073ec40` | `—` | `0x73ec40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x73d798` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x73d7c6` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x73d860` | No | No |  |
| `FUN_006d3e00` | `—` | `0x6d3e00` | `0x73da14` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x73da2d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7408ae` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f3a0` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
