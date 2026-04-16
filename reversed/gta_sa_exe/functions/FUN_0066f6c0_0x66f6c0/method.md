# Function: `FUN_0066f6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f6c0` |
| **Signature** | `undefined FUN_0066f6c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x66f6c0\n0x66f6ed"]
    BB1["Block 1\n0x66f6f2\n0x66f6f7"]
    BB2["Block 2\n0x66f6f9\n0x66f6ff"]
    BB3["Block 3\n0x66f706\n0x66f706"]
    BB4["Block 4\n0x66f701\n0x66f704"]
    BB5["Block 5\n0x66f709\n0x66f725"]
    BB6["Block 6\n0x66f729\n0x66f72e"]
    BB7["Block 7\n0x66f730\n0x66f736"]
    BB8["Block 8\n0x66f73d\n0x66f73d"]
    BB9["Block 9\n0x66f738\n0x66f73b"]
    BB10["Block 10\n0x66f740\n0x66f75c"]
    BB11["Block 11\n0x66f760\n0x66f764"]
    BB12["Block 12\n0x66f766\n0x66f76c"]
    BB13["Block 13\n0x66f773\n0x66f773"]
    BB14["Block 14\n0x66f76e\n0x66f771"]
    BB15["Block 15\n0x66f776\n0x66f792"]
    BB16["Block 16\n0x66f796\n0x66f79b"]
    BB17["Block 17\n0x66f79d\n0x66f7a3"]
    BB18["Block 18\n0x66f7aa\n0x66f7aa"]
    BB19["Block 19\n0x66f7a5\n0x66f7a8"]
    BB20["Block 20\n0x66f7ad\n0x66f7c9"]
    BB21["Block 21\n0x66f7cd\n0x66f7d2"]
    BB22["Block 22\n0x66f7d4\n0x66f7da"]
    BB23["Block 23\n0x66f7e1\n0x66f7e1"]
    BB24["Block 24\n0x66f7dc\n0x66f7df"]
    BB25["Block 25\n0x66f7e4\n0x66f800"]
    BB26["Block 26\n0x66f804\n0x66f809"]
    BB27["Block 27\n0x66f80b\n0x66f811"]
    BB28["Block 28\n0x66f818\n0x66f818"]
    BB29["Block 29\n0x66f813\n0x66f816"]
    BB30["Block 30\n0x66f81b\n0x66f837"]
    BB31["Block 31\n0x66f83b\n0x66f840"]
    BB32["Block 32\n0x66f842\n0x66f848"]
    BB33["Block 33\n0x66f84f\n0x66f84f"]
    BB34["Block 34\n0x66f84a\n0x66f84d"]
    BB35["Block 35\n0x66f852\n0x66f86e"]
    BB36["Block 36\n0x66f872\n0x66f877"]
    BB37["Block 37\n0x66f879\n0x66f87f"]
    BB38["Block 38\n0x66f886\n0x66f886"]
    BB39["Block 39\n0x66f881\n0x66f884"]
    BB40["Block 40\n0x66f889\n0x66f8a5"]
    BB41["Block 41\n0x66f8a9\n0x66f8ad"]
    BB42["Block 42\n0x66f8b3\n0x66f8ec"]
    BB43["Block 43\n0x66f8f0\n0x66f8f5"]
    BB44["Block 44\n0x66f8f7\n0x66f8fc"]
    BB45["Block 45\n0x66f903\n0x66f903"]
    BB46["Block 46\n0x66f8fe\n0x66f901"]
    BB47["Block 47\n0x66f906\n0x66f95c"]
    BB48["Block 48\n0x66f95e\n0x66f960"]
    BB49["Block 49\n0x66f964\n0x66f969"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB1
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f6c0 | 0x66f6ed | 0 | 1 |
| 1 | 0x66f6f2 | 0x66f6f7 | 2 | 2 |
| 2 | 0x66f6f9 | 0x66f6ff | 1 | 2 |
| 3 | 0x66f706 | 0x66f706 | 1 | 1 |
| 4 | 0x66f701 | 0x66f704 | 1 | 1 |
| 5 | 0x66f709 | 0x66f725 | 2 | 1 |
| 6 | 0x66f729 | 0x66f72e | 2 | 2 |
| 7 | 0x66f730 | 0x66f736 | 1 | 2 |
| 8 | 0x66f73d | 0x66f73d | 1 | 1 |
| 9 | 0x66f738 | 0x66f73b | 1 | 1 |
| 10 | 0x66f740 | 0x66f75c | 2 | 1 |
| 11 | 0x66f760 | 0x66f764 | 2 | 2 |
| 12 | 0x66f766 | 0x66f76c | 1 | 2 |
| 13 | 0x66f773 | 0x66f773 | 1 | 1 |
| 14 | 0x66f76e | 0x66f771 | 1 | 1 |
| 15 | 0x66f776 | 0x66f792 | 2 | 1 |
| 16 | 0x66f796 | 0x66f79b | 2 | 2 |
| 17 | 0x66f79d | 0x66f7a3 | 1 | 2 |
| 18 | 0x66f7aa | 0x66f7aa | 1 | 1 |
| 19 | 0x66f7a5 | 0x66f7a8 | 1 | 1 |
| 20 | 0x66f7ad | 0x66f7c9 | 2 | 1 |
| 21 | 0x66f7cd | 0x66f7d2 | 2 | 2 |
| 22 | 0x66f7d4 | 0x66f7da | 1 | 2 |
| 23 | 0x66f7e1 | 0x66f7e1 | 1 | 1 |
| 24 | 0x66f7dc | 0x66f7df | 1 | 1 |
| 25 | 0x66f7e4 | 0x66f800 | 2 | 1 |
| 26 | 0x66f804 | 0x66f809 | 2 | 2 |
| 27 | 0x66f80b | 0x66f811 | 1 | 2 |
| 28 | 0x66f818 | 0x66f818 | 1 | 1 |
| 29 | 0x66f813 | 0x66f816 | 1 | 1 |
| 30 | 0x66f81b | 0x66f837 | 2 | 1 |
| 31 | 0x66f83b | 0x66f840 | 2 | 2 |
| 32 | 0x66f842 | 0x66f848 | 1 | 2 |
| 33 | 0x66f84f | 0x66f84f | 1 | 1 |
| 34 | 0x66f84a | 0x66f84d | 1 | 1 |
| 35 | 0x66f852 | 0x66f86e | 2 | 1 |
| 36 | 0x66f872 | 0x66f877 | 2 | 2 |
| 37 | 0x66f879 | 0x66f87f | 1 | 2 |
| 38 | 0x66f886 | 0x66f886 | 1 | 1 |
| 39 | 0x66f881 | 0x66f884 | 1 | 1 |
| 40 | 0x66f889 | 0x66f8a5 | 2 | 1 |
| 41 | 0x66f8a9 | 0x66f8ad | 2 | 2 |
| 42 | 0x66f8b3 | 0x66f8ec | 1 | 1 |
| 43 | 0x66f8f0 | 0x66f8f5 | 2 | 2 |
| 44 | 0x66f8f7 | 0x66f8fc | 1 | 2 |
| 45 | 0x66f903 | 0x66f903 | 1 | 1 |
| 46 | 0x66f8fe | 0x66f901 | 1 | 1 |
| 47 | 0x66f906 | 0x66f95c | 2 | 2 |
| 48 | 0x66f95e | 0x66f960 | 1 | 1 |
| 49 | 0x66f964 | 0x66f969 | 3 | 2 |
| 50 | 0x66f96b | 0x66f970 | 1 | 2 |
| 51 | 0x66f977 | 0x66f977 | 1 | 1 |
| 52 | 0x66f972 | 0x66f975 | 1 | 1 |
| 53 | 0x66f97a | 0x66f9d0 | 2 | 2 |
| 54 | 0x66f9d2 | 0x66f9d4 | 1 | 1 |
| 55 | 0x66f9d8 | 0x66f9dc | 3 | 2 |
| 56 | 0x66f9de | 0x66f9e3 | 1 | 2 |
| 57 | 0x66f9ea | 0x66f9ea | 1 | 1 |
| 58 | 0x66f9e5 | 0x66f9e8 | 1 | 1 |
| 59 | 0x66f9ed | 0x66fa43 | 2 | 2 |
| 60 | 0x66fa45 | 0x66fa47 | 1 | 1 |
| 61 | 0x66fa4b | 0x66fa50 | 3 | 2 |
| 62 | 0x66fa52 | 0x66fa57 | 1 | 2 |
| 63 | 0x66fa5e | 0x66fa5e | 1 | 1 |
| 64 | 0x66fa59 | 0x66fa5c | 1 | 1 |
| 65 | 0x66fa61 | 0x66fab7 | 2 | 2 |
| 66 | 0x66fab9 | 0x66fabb | 1 | 1 |
| 67 | 0x66fabf | 0x66fac4 | 3 | 2 |
| 68 | 0x66fac6 | 0x66facb | 1 | 2 |
| 69 | 0x66fad2 | 0x66fad2 | 1 | 1 |
| 70 | 0x66facd | 0x66fad0 | 1 | 1 |
| 71 | 0x66fad5 | 0x66fb2b | 2 | 2 |
| 72 | 0x66fb2d | 0x66fb2f | 1 | 1 |
| 73 | 0x66fb33 | 0x66fb38 | 3 | 2 |
| 74 | 0x66fb3a | 0x66fb3f | 1 | 2 |
| 75 | 0x66fb46 | 0x66fb46 | 1 | 1 |
| 76 | 0x66fb41 | 0x66fb44 | 1 | 1 |
| 77 | 0x66fb49 | 0x66fb9f | 2 | 2 |
| 78 | 0x66fba1 | 0x66fba3 | 1 | 1 |
| 79 | 0x66fba7 | 0x66fbac | 3 | 2 |
| 80 | 0x66fbae | 0x66fbb3 | 1 | 2 |
| 81 | 0x66fbba | 0x66fbba | 1 | 1 |
| 82 | 0x66fbb5 | 0x66fbb8 | 1 | 1 |
| 83 | 0x66fbbd | 0x66fc13 | 2 | 2 |
| 84 | 0x66fc15 | 0x66fc17 | 1 | 1 |
| 85 | 0x66fc1b | 0x66fc20 | 3 | 2 |
| 86 | 0x66fc22 | 0x66fc27 | 1 | 2 |
| 87 | 0x66fc2e | 0x66fc2e | 1 | 1 |
| 88 | 0x66fc29 | 0x66fc2c | 1 | 1 |
| 89 | 0x66fc31 | 0x66fc87 | 2 | 2 |
| 90 | 0x66fc89 | 0x66fc8b | 1 | 1 |
| 91 | 0x66fc8f | 0x66fc93 | 3 | 2 |
| 92 | 0x66fc99 | 0x66fcc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 20 |
| `fStack_18` | local | 20 |
| `fStack_4` | local | 19 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `fVar1` | local | 16 |
| `fVar3` | local | 34 |
| `iVar2` | local | 8 |
| `iVar5` | local | 26 |
| `iVar6` | local | 6 |
| `param_2` | param | 1 |
| `pfVar4` | local | 48 |
| `piVar7` | local | 3 |
| `piVar8` | local | 3 |
| `uStack_10` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066f6c0["FUN_0066f6c0"]
    FUN_0066fd30_caller["FUN_0066fd30"]
    FUN_0066fd30_caller --> FUN_0066f6c0
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0066f6c0 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066fd30` | `—` | `0x66fd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x66fcb7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66fd57` | FUN_0066fd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
