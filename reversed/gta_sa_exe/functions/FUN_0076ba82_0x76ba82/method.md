# Function: `FUN_0076ba82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ba82` |
| **Signature** | `undefined FUN_0076ba82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 142 | **Edges:** 191

```mermaid
flowchart TD
    BB0["Block 0\n0x76ba82\n0x76ba8d"]
    BB1["Block 1\n0x76ba93\n0x76ba96"]
    BB2["Block 2\n0x76bda5\n0x76bdb3"]
    BB3["Block 3\n0x76ba9c\n0x76baa4"]
    BB4["Block 4\n0x76bac5\n0x76bada"]
    BB5["Block 5\n0x76bdac\n0x76bdb3"]
    BB6["Block 6\n0x76baa6\n0x76baac"]
    BB7["Block 7\n0x76baae\n0x76baae"]
    BB8["Block 8\n0x76baae\n0x76baae"]
    BB9["Block 9\n0x76bab0\n0x76bac3"]
    BB10["Block 10\n0x76bae3\n0x76bae7"]
    BB11["Block 11\n0x76bd3f\n0x76bd44"]
    BB12["Block 12\n0x76bd46\n0x76bdb3"]
    BB13["Block 13\n0x76bd4c\n0x76bd50"]
    BB14["Block 14\n0x76bd52\n0x76bd54"]
    BB15["Block 15\n0x76bd86\n0x76bd8b"]
    BB16["Block 16\n0x76bd8d\n0x76bd90"]
    BB17["Block 17\n0x76bd9e\n0x76bdb3"]
    BB18["Block 18\n0x76bd92\n0x76bd95"]
    BB19["Block 19\n0x76bd97\n0x76bdb3"]
    BB20["Block 20\n0x76bd56\n0x76bd5d"]
    BB21["Block 21\n0x76bd7f\n0x76bdb3"]
    BB22["Block 22\n0x76bd5f\n0x76bd62"]
    BB23["Block 23\n0x76bd78\n0x76bdb3"]
    BB24["Block 24\n0x76bd64\n0x76bd65"]
    BB25["Block 25\n0x76bd71\n0x76bdb3"]
    BB26["Block 26\n0x76bd67\n0x76bd68"]
    BB27["Block 27\n0x76bd6a\n0x76bdb3"]
    BB28["Block 28\n0x76baed\n0x76baed"]
    BB29["Block 29\n0x76baf3\n0x76baf6"]
    BB30["Block 30\n0x76bd31\n0x76bdb3"]
    BB31["Block 31\n0x76bafc\n0x76baff"]
    BB32["Block 32\n0x76bb26\n0x76bb2b"]
    BB33["Block 33\n0x76bd19\n0x76bd24"]
    BB34["Block 34\n0x76bd26\n0x76bd26"]
    BB35["Block 35\n0x76bd26\n0x76bd26"]
    BB36["Block 36\n0x76bd28\n0x76bd28"]
    BB37["Block 37\n0x76bd2a\n0x76bdb3"]
    BB38["Block 38\n0x76bb31\n0x76bb3c"]
    BB39["Block 39\n0x76bc65\n0x76bc6d"]
    BB40["Block 40\n0x76bc6f\n0x76bc6f"]
    BB41["Block 41\n0x76bc6f\n0x76bc6f"]
    BB42["Block 42\n0x76bc71\n0x76bc71"]
    BB43["Block 43\n0x76bc93\n0x76bdb3"]
    BB44["Block 44\n0x76bc73\n0x76bc7d"]
    BB45["Block 45\n0x76bc7f\n0x76bc7f"]
    BB46["Block 46\n0x76bc7f\n0x76bc7f"]
    BB47["Block 47\n0x76bc81\n0x76bc81"]
    BB48["Block 48\n0x76bc93\n0x76bdb3"]
    BB49["Block 49\n0x76bc83\n0x76bc8d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    MORE["... 92 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ba82 | 0x76ba8d | 0 | 2 |
| 1 | 0x76ba93 | 0x76ba96 | 1 | 2 |
| 2 | 0x76bda5 | 0x76bdb3 | 2 | 0 |
| 3 | 0x76ba9c | 0x76baa4 | 1 | 2 |
| 4 | 0x76bac5 | 0x76bada | 1 | 2 |
| 5 | 0x76bdac | 0x76bdb3 | 1 | 0 |
| 6 | 0x76baa6 | 0x76baac | 1 | 1 |
| 7 | 0x76baae | 0x76baae | 2 | 2 |
| 8 | 0x76baae | 0x76baae | 1 | 1 |
| 9 | 0x76bab0 | 0x76bac3 | 1 | 1 |
| 10 | 0x76bae3 | 0x76bae7 | 2 | 2 |
| 11 | 0x76bd3f | 0x76bd44 | 1 | 2 |
| 12 | 0x76bd46 | 0x76bdb3 | 1 | 0 |
| 13 | 0x76bd4c | 0x76bd50 | 1 | 2 |
| 14 | 0x76bd52 | 0x76bd54 | 1 | 2 |
| 15 | 0x76bd86 | 0x76bd8b | 1 | 2 |
| 16 | 0x76bd8d | 0x76bd90 | 1 | 2 |
| 17 | 0x76bd9e | 0x76bdb3 | 1 | 0 |
| 18 | 0x76bd92 | 0x76bd95 | 1 | 2 |
| 19 | 0x76bd97 | 0x76bdb3 | 1 | 0 |
| 20 | 0x76bd56 | 0x76bd5d | 1 | 2 |
| 21 | 0x76bd7f | 0x76bdb3 | 1 | 0 |
| 22 | 0x76bd5f | 0x76bd62 | 1 | 2 |
| 23 | 0x76bd78 | 0x76bdb3 | 1 | 0 |
| 24 | 0x76bd64 | 0x76bd65 | 1 | 2 |
| 25 | 0x76bd71 | 0x76bdb3 | 1 | 0 |
| 26 | 0x76bd67 | 0x76bd68 | 1 | 2 |
| 27 | 0x76bd6a | 0x76bdb3 | 1 | 0 |
| 28 | 0x76baed | 0x76baed | 1 | 2 |
| 29 | 0x76baf3 | 0x76baf6 | 1 | 2 |
| 30 | 0x76bd31 | 0x76bdb3 | 1 | 0 |
| 31 | 0x76bafc | 0x76baff | 1 | 2 |
| 32 | 0x76bb26 | 0x76bb2b | 1 | 2 |
| 33 | 0x76bd19 | 0x76bd24 | 1 | 1 |
| 34 | 0x76bd26 | 0x76bd26 | 2 | 2 |
| 35 | 0x76bd26 | 0x76bd26 | 1 | 2 |
| 36 | 0x76bd28 | 0x76bd28 | 2 | 2 |
| 37 | 0x76bd2a | 0x76bdb3 | 1 | 0 |
| 38 | 0x76bb31 | 0x76bb3c | 1 | 2 |
| 39 | 0x76bc65 | 0x76bc6d | 1 | 1 |
| 40 | 0x76bc6f | 0x76bc6f | 2 | 2 |
| 41 | 0x76bc6f | 0x76bc6f | 1 | 2 |
| 42 | 0x76bc71 | 0x76bc71 | 2 | 2 |
| 43 | 0x76bc93 | 0x76bdb3 | 1 | 0 |
| 44 | 0x76bc73 | 0x76bc7d | 1 | 1 |
| 45 | 0x76bc7f | 0x76bc7f | 2 | 2 |
| 46 | 0x76bc7f | 0x76bc7f | 1 | 2 |
| 47 | 0x76bc81 | 0x76bc81 | 2 | 2 |
| 48 | 0x76bc93 | 0x76bdb3 | 1 | 0 |
| 49 | 0x76bc83 | 0x76bc8d | 1 | 1 |
| 50 | 0x76bc8f | 0x76bc8f | 2 | 2 |
| 51 | 0x76bc8f | 0x76bc8f | 1 | 2 |
| 52 | 0x76bc91 | 0x76bc91 | 2 | 2 |
| 53 | 0x76bc93 | 0x76bdb3 | 1 | 0 |
| 54 | 0x76bc9d | 0x76bca7 | 1 | 1 |
| 55 | 0x76bca9 | 0x76bca9 | 2 | 2 |
| 56 | 0x76bca9 | 0x76bca9 | 1 | 2 |
| 57 | 0x76bcab | 0x76bcab | 2 | 2 |
| 58 | 0x76bcad | 0x76bdb3 | 1 | 0 |
| 59 | 0x76bcb7 | 0x76bcc1 | 1 | 1 |
| 60 | 0x76bcc3 | 0x76bcc3 | 2 | 2 |
| 61 | 0x76bcc3 | 0x76bcc3 | 1 | 2 |
| 62 | 0x76bcc5 | 0x76bcc5 | 2 | 2 |
| 63 | 0x76bcc7 | 0x76bdb3 | 1 | 0 |
| 64 | 0x76bcd1 | 0x76bcdb | 1 | 1 |
| 65 | 0x76bcdd | 0x76bcdd | 2 | 2 |
| 66 | 0x76bcdd | 0x76bcdd | 1 | 2 |
| 67 | 0x76bcdf | 0x76bcdf | 2 | 2 |
| 68 | 0x76bce1 | 0x76bce9 | 1 | 2 |
| 69 | 0x76bceb | 0x76bcee | 1 | 2 |
| 70 | 0x76bcf0 | 0x76bcf2 | 1 | 2 |
| 71 | 0x76bcfe | 0x76bdb3 | 2 | 0 |
| 72 | 0x76bcf4 | 0x76bdb3 | 1 | 0 |
| 73 | 0x76bcf4 | 0x76bdb3 | 1 | 0 |
| 74 | 0x76bb42 | 0x76bb4a | 1 | 1 |
| 75 | 0x76bb4c | 0x76bb4c | 2 | 2 |
| 76 | 0x76bb4c | 0x76bb4c | 1 | 2 |
| 77 | 0x76bb4e | 0x76bb4e | 2 | 2 |
| 78 | 0x76bb50 | 0x76bdb3 | 1 | 0 |
| 79 | 0x76bb5a | 0x76bb66 | 1 | 1 |
| 80 | 0x76bb68 | 0x76bb68 | 2 | 2 |
| 81 | 0x76bb68 | 0x76bb68 | 1 | 2 |
| 82 | 0x76bb6a | 0x76bb6a | 2 | 2 |
| 83 | 0x76bb6c | 0x76bdb3 | 1 | 0 |
| 84 | 0x76bb76 | 0x76bb80 | 1 | 1 |
| 85 | 0x76bb82 | 0x76bb82 | 2 | 2 |
| 86 | 0x76bb82 | 0x76bb82 | 1 | 2 |
| 87 | 0x76bb84 | 0x76bb84 | 2 | 2 |
| 88 | 0x76bb86 | 0x76bdb3 | 1 | 0 |
| 89 | 0x76bb90 | 0x76bb9a | 1 | 1 |
| 90 | 0x76bb9c | 0x76bb9c | 2 | 2 |
| 91 | 0x76bb9c | 0x76bb9c | 1 | 2 |
| 92 | 0x76bb9e | 0x76bb9e | 2 | 2 |
| 93 | 0x76bba0 | 0x76bdb3 | 1 | 0 |
| 94 | 0x76bbaa | 0x76bbb3 | 1 | 1 |
| 95 | 0x76bbb5 | 0x76bbb5 | 2 | 2 |
| 96 | 0x76bbb5 | 0x76bbb5 | 1 | 2 |
| 97 | 0x76bbb7 | 0x76bbb7 | 2 | 2 |
| 98 | 0x76bbb9 | 0x76bdb3 | 1 | 0 |
| 99 | 0x76bbc3 | 0x76bbcd | 1 | 1 |
| 100 | 0x76bbcf | 0x76bbcf | 2 | 2 |
| 101 | 0x76bbcf | 0x76bbcf | 1 | 2 |
| 102 | 0x76bbd1 | 0x76bbd1 | 2 | 2 |
| 103 | 0x76bbd3 | 0x76bdb3 | 1 | 0 |
| 104 | 0x76bbdd | 0x76bbe6 | 1 | 1 |
| 105 | 0x76bbe8 | 0x76bbe8 | 2 | 2 |
| 106 | 0x76bbe8 | 0x76bbe8 | 1 | 2 |
| 107 | 0x76bbea | 0x76bbea | 2 | 2 |
| 108 | 0x76bbec | 0x76bdb3 | 1 | 0 |
| 109 | 0x76bbf6 | 0x76bc00 | 1 | 1 |
| 110 | 0x76bc02 | 0x76bc02 | 2 | 2 |
| 111 | 0x76bc02 | 0x76bc02 | 1 | 2 |
| 112 | 0x76bc04 | 0x76bc04 | 2 | 2 |
| 113 | 0x76bc06 | 0x76bdb3 | 1 | 0 |
| 114 | 0x76bc10 | 0x76bc1a | 1 | 1 |
| 115 | 0x76bc1c | 0x76bc1c | 2 | 2 |
| 116 | 0x76bc1c | 0x76bc1c | 1 | 2 |
| 117 | 0x76bc1e | 0x76bc1e | 2 | 2 |
| 118 | 0x76bcf4 | 0x76bdb3 | 1 | 0 |
| 119 | 0x76bc24 | 0x76bc2e | 1 | 1 |
| 120 | 0x76bc30 | 0x76bc30 | 2 | 2 |
| 121 | 0x76bc30 | 0x76bc30 | 1 | 2 |
| 122 | 0x76bc32 | 0x76bc32 | 2 | 2 |
| 123 | 0x76bcad | 0x76bdb3 | 1 | 0 |
| 124 | 0x76bc34 | 0x76bc3d | 1 | 1 |
| 125 | 0x76bc3f | 0x76bc3f | 2 | 2 |
| 126 | 0x76bc3f | 0x76bc3f | 1 | 2 |
| 127 | 0x76bc41 | 0x76bc41 | 2 | 2 |
| 128 | 0x76bcc7 | 0x76bdb3 | 1 | 0 |
| 129 | 0x76bc47 | 0x76bc51 | 1 | 1 |
| 130 | 0x76bc53 | 0x76bc53 | 2 | 2 |
| 131 | 0x76bc53 | 0x76bc53 | 1 | 2 |
| 132 | 0x76bc55 | 0x76bc55 | 2 | 2 |
| 133 | 0x76bc5b | 0x76bdb3 | 1 | 0 |
| 134 | 0x76bd08 | 0x76bd08 | 2 | 1 |
| 135 | 0x76bd0f | 0x76bdb3 | 2 | 0 |
| 136 | 0x76bb01 | 0x76bb04 | 1 | 2 |
| 137 | 0x76bb1c | 0x76bdb3 | 1 | 0 |
| 138 | 0x76bb06 | 0x76bb09 | 1 | 2 |
| 139 | 0x76bb0b | 0x76bb0e | 1 | 2 |
| 140 | 0x76bb14 | 0x76bdb3 | 2 | 0 |
| 141 | 0x76bd38 | 0x76bdb3 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 76 |
| `cVar2` | local | 2 |
| `cVar3` | local | 1 |
| `iVar5` | local | 35 |
| `iVar6` | local | 27 |
| `in_ECX` | local | 1 |
| `pcVar11` | local | 48 |
| `pcVar8` | local | 57 |
| `pcVar9` | local | 10 |
| `piVar1` | local | 2 |
| `piVar10` | local | 3 |
| `piVar7` | local | 3 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ba82["FUN_0076ba82"]
    FUN_0076d9f0_caller["FUN_0076d9f0"]
    FUN_0076d9f0_caller --> FUN_0076ba82
    None_callee[""]
    FUN_0076ba82 --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076ba82 -->|"call"| FUN_0076f59e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d9f0` | `—` | `0x76d9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76bac1` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76bad3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76da42` | FUN_0076d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dcf1` | FUN_0076d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
