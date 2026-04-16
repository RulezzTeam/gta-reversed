# Function: `FUN_0076e943`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e943` |
| **Signature** | `undefined FUN_0076e943(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x76e943\n0x76e965"]
    BB1["Block 1\n0x76ea1a\n0x76ea21"]
    BB2["Block 2\n0x76e96b\n0x76e970"]
    BB3["Block 3\n0x76e972\n0x76e976"]
    BB4["Block 4\n0x76e978\n0x76e97b"]
    BB5["Block 5\n0x76e97d\n0x76ea4a"]
    BB6["Block 6\n0x76e985\n0x76e989"]
    BB7["Block 7\n0x76e9ed\n0x76e9f0"]
    BB8["Block 8\n0x76e9f2\n0x76e9f8"]
    BB9["Block 9\n0x76ea24\n0x76ea27"]
    BB10["Block 10\n0x76ea29\n0x76ea2b"]
    BB11["Block 11\n0x76ea2d\n0x76ea30"]
    BB12["Block 12\n0x76ea32\n0x76ea35"]
    BB13["Block 13\n0x76ea1a\n0x76ea21"]
    BB14["Block 14\n0x76e9fa\n0x76e9fa"]
    BB15["Block 15\n0x76e9fc\n0x76e9ff"]
    BB16["Block 16\n0x76ea01\n0x76ea04"]
    BB17["Block 17\n0x76ea06\n0x76ea09"]
    BB18["Block 18\n0x76ea0b\n0x76ea0e"]
    BB19["Block 19\n0x76ea10\n0x76ea13"]
    BB20["Block 20\n0x76ea15\n0x76ea18"]
    BB21["Block 21\n0x76ea1a\n0x76ea21"]
    BB22["Block 22\n0x76ea1d\n0x76ea4a"]
    BB23["Block 23\n0x76ea3d\n0x76ea40"]
    BB24["Block 24\n0x76ea1a\n0x76ea21"]
    BB25["Block 25\n0x76ea42\n0x76ea45"]
    BB26["Block 26\n0x76ea1a\n0x76ea21"]
    BB27["Block 27\n0x76ea1d\n0x76ea4a"]
    BB28["Block 28\n0x76e98b\n0x76e991"]
    BB29["Block 29\n0x76e993\n0x76e993"]
    BB30["Block 30\n0x76e995\n0x76e998"]
    BB31["Block 31\n0x76e99a\n0x76e99d"]
    BB32["Block 32\n0x76e99f\n0x76e9a1"]
    BB33["Block 33\n0x76e9a3\n0x76e9a4"]
    BB34["Block 34\n0x76ea1a\n0x76ea21"]
    BB35["Block 35\n0x76e9a6\n0x76e9ac"]
    BB36["Block 36\n0x76ea1a\n0x76ea21"]
    BB37["Block 37\n0x76e9ae\n0x76e9b1"]
    BB38["Block 38\n0x76ea1a\n0x76ea21"]
    BB39["Block 39\n0x76e9b3\n0x76ea21"]
    BB40["Block 40\n0x76e9bd\n0x76e9c0"]
    BB41["Block 41\n0x76e9c2\n0x76e9c3"]
    BB42["Block 42\n0x76e9c5\n0x76e9c6"]
    BB43["Block 43\n0x76e9d2\n0x76e9de"]
    BB44["Block 44\n0x76e9e0\n0x76e9e3"]
    BB45["Block 45\n0x76e9e5\n0x76ea21"]
    BB46["Block 46\n0x76ea1d\n0x76ea4a"]
    BB47["Block 47\n0x76ea1d\n0x76ea4a"]
    BB48["Block 48\n0x76e9c8\n0x76e9cb"]
    BB49["Block 49\n0x76ea1a\n0x76ea21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB47
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB47
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB47
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB47
    BB12 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB47
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB47
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB49
    BB17 -->|"branch false"| BB47
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB49
    BB19 -->|"branch false"| BB47
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB47
    BB20 -->|"branch true"| BB49
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB49
    BB25 -->|"branch false"| BB49
    BB25 -->|"branch true"| BB47
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB49
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e943 | 0x76e965 | 0 | 2 |
| 1 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 2 | 0x76e96b | 0x76e970 | 1 | 2 |
| 3 | 0x76e972 | 0x76e976 | 1 | 2 |
| 4 | 0x76e978 | 0x76e97b | 1 | 2 |
| 5 | 0x76e97d | 0x76ea4a | 2 | 0 |
| 6 | 0x76e985 | 0x76e989 | 2 | 2 |
| 7 | 0x76e9ed | 0x76e9f0 | 1 | 2 |
| 8 | 0x76e9f2 | 0x76e9f8 | 1 | 2 |
| 9 | 0x76ea24 | 0x76ea27 | 1 | 2 |
| 10 | 0x76ea29 | 0x76ea2b | 1 | 2 |
| 11 | 0x76ea2d | 0x76ea30 | 1 | 2 |
| 12 | 0x76ea32 | 0x76ea35 | 1 | 2 |
| 13 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 14 | 0x76e9fa | 0x76e9fa | 1 | 2 |
| 15 | 0x76e9fc | 0x76e9ff | 1 | 2 |
| 16 | 0x76ea01 | 0x76ea04 | 1 | 2 |
| 17 | 0x76ea06 | 0x76ea09 | 1 | 2 |
| 18 | 0x76ea0b | 0x76ea0e | 1 | 2 |
| 19 | 0x76ea10 | 0x76ea13 | 1 | 2 |
| 20 | 0x76ea15 | 0x76ea18 | 1 | 2 |
| 21 | 0x76ea1a | 0x76ea21 | 3 | 0 |
| 22 | 0x76ea1d | 0x76ea4a | 9 | 0 |
| 23 | 0x76ea3d | 0x76ea40 | 1 | 2 |
| 24 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 25 | 0x76ea42 | 0x76ea45 | 1 | 2 |
| 26 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 27 | 0x76ea1d | 0x76ea4a | 1 | 0 |
| 28 | 0x76e98b | 0x76e991 | 1 | 2 |
| 29 | 0x76e993 | 0x76e993 | 1 | 2 |
| 30 | 0x76e995 | 0x76e998 | 1 | 2 |
| 31 | 0x76e99a | 0x76e99d | 1 | 2 |
| 32 | 0x76e99f | 0x76e9a1 | 1 | 2 |
| 33 | 0x76e9a3 | 0x76e9a4 | 1 | 2 |
| 34 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 35 | 0x76e9a6 | 0x76e9ac | 1 | 2 |
| 36 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 37 | 0x76e9ae | 0x76e9b1 | 1 | 2 |
| 38 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 39 | 0x76e9b3 | 0x76ea21 | 1 | 0 |
| 40 | 0x76e9bd | 0x76e9c0 | 1 | 2 |
| 41 | 0x76e9c2 | 0x76e9c3 | 1 | 2 |
| 42 | 0x76e9c5 | 0x76e9c6 | 1 | 2 |
| 43 | 0x76e9d2 | 0x76e9de | 2 | 2 |
| 44 | 0x76e9e0 | 0x76e9e3 | 1 | 2 |
| 45 | 0x76e9e5 | 0x76ea21 | 1 | 0 |
| 46 | 0x76ea1d | 0x76ea4a | 1 | 0 |
| 47 | 0x76ea1d | 0x76ea4a | 1 | 0 |
| 48 | 0x76e9c8 | 0x76e9cb | 1 | 2 |
| 49 | 0x76ea1a | 0x76ea21 | 1 | 0 |
| 50 | 0x76e9cd | 0x76ea4a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a1, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e943["FUN_0076e943"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076e943
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f6d4` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
