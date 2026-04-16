# Function: `FUN_01467e9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467e9c` |
| **Signature** | `undefined FUN_01467e9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x1467e9c\n0x1467eab"]
    BB1["Block 1\n0x1467f1c\n0x1467f21"]
    BB2["Block 2\n0x1467ead\n0x1467eb2"]
    BB3["Block 3\n0x1467eb4\n0x1467ec1"]
    BB4["Block 4\n0x1467ec1\n0x1467ec1"]
    BB5["Block 5\n0x1467ec5\n0x1467ec5"]
    BB6["Block 6\n0x1467ed4\n0x1467ed9"]
    BB7["Block 7\n0x1467ec7\n0x1467ec9"]
    BB8["Block 8\n0x1467eda\n0x1467ee1"]
    BB9["Block 9\n0x1467ee6\n0x1467eeb"]
    BB10["Block 10\n0x1467f15\n0x1467f1b"]
    BB11["Block 11\n0x1467eed\n0x1467ef4"]
    BB12["Block 12\n0x1467ef6\n0x1467efb"]
    BB13["Block 13\n0x1467f15\n0x1467f1b"]
    BB14["Block 14\n0x1467efd\n0x1467f05"]
    BB15["Block 15\n0x14685b2\n0x14685b2"]
    BB16["Block 16\n0x14685c9\n0x14685d2"]
    BB17["Block 17\n0x14685d4\n0x14685f8"]
    BB18["Block 18\n0x14685fa\n0x14685ff"]
    BB19["Block 19\n0x1468601\n0x1468606"]
    BB20["Block 20\n0x1468612\n0x1468615"]
    BB21["Block 21\n0x1468608\n0x146860e"]
    BB22["Block 22\n0x1468612\n0x1468615"]
    BB23["Block 23\n0x1468616\n0x146861b"]
    BB24["Block 24\n0x1468653\n0x1468659"]
    BB25["Block 25\n0x146861d\n0x146861f"]
    BB26["Block 26\n0x1468612\n0x1468615"]
    BB27["Block 27\n0x1468621\n0x1468623"]
    BB28["Block 28\n0x146864c\n0x1468652"]
    BB29["Block 29\n0x1468625\n0x1468627"]
    BB30["Block 30\n0x1468612\n0x1468615"]
    BB31["Block 31\n0x1468629\n0x146862e"]
    BB32["Block 32\n0x1468645\n0x146864b"]
    BB33["Block 33\n0x1468630\n0x1468632"]
    BB34["Block 34\n0x1468612\n0x1468615"]
    BB35["Block 35\n0x1468634\n0x1468636"]
    BB36["Block 36\n0x146863e\n0x1468644"]
    BB37["Block 37\n0x1468638\n0x146863a"]
    BB38["Block 38\n0x1468612\n0x1468615"]
    BB39["Block 39\n0x14685b4\n0x14685bb"]
    BB40["Block 40\n0x146858c\n0x1468590"]
    BB41["Block 41\n0x14685bd\n0x14685bf"]
    BB42["Block 42\n0x1468612\n0x1468615"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB39
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB17
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB17
    BB21 -->|"branch true"| BB42
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB42
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB42
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB17
    BB37 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB15
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467e9c | 0x1467eab | 0 | 2 |
| 1 | 0x1467f1c | 0x1467f21 | 1 | 0 |
| 2 | 0x1467ead | 0x1467eb2 | 1 | 2 |
| 3 | 0x1467eb4 | 0x1467ec1 | 3 | 1 |
| 4 | 0x1467ec1 | 0x1467ec1 | 3 | 2 |
| 5 | 0x1467ec5 | 0x1467ec5 | 1 | 2 |
| 6 | 0x1467ed4 | 0x1467ed9 | 1 | 0 |
| 7 | 0x1467ec7 | 0x1467ec9 | 1 | 1 |
| 8 | 0x1467eda | 0x1467ee1 | 1 | 2 |
| 9 | 0x1467ee6 | 0x1467eeb | 2 | 2 |
| 10 | 0x1467f15 | 0x1467f1b | 1 | 0 |
| 11 | 0x1467eed | 0x1467ef4 | 1 | 2 |
| 12 | 0x1467ef6 | 0x1467efb | 1 | 2 |
| 13 | 0x1467f15 | 0x1467f1b | 1 | 0 |
| 14 | 0x1467efd | 0x1467f05 | 1 | 2 |
| 15 | 0x14685b2 | 0x14685b2 | 2 | 2 |
| 16 | 0x14685c9 | 0x14685d2 | 1 | 1 |
| 17 | 0x14685d4 | 0x14685f8 | 4 | 2 |
| 18 | 0x14685fa | 0x14685ff | 1 | 2 |
| 19 | 0x1468601 | 0x1468606 | 1 | 2 |
| 20 | 0x1468612 | 0x1468615 | 1 | 0 |
| 21 | 0x1468608 | 0x146860e | 1 | 2 |
| 22 | 0x1468612 | 0x1468615 | 1 | 0 |
| 23 | 0x1468616 | 0x146861b | 1 | 2 |
| 24 | 0x1468653 | 0x1468659 | 1 | 0 |
| 25 | 0x146861d | 0x146861f | 1 | 2 |
| 26 | 0x1468612 | 0x1468615 | 1 | 0 |
| 27 | 0x1468621 | 0x1468623 | 1 | 2 |
| 28 | 0x146864c | 0x1468652 | 1 | 0 |
| 29 | 0x1468625 | 0x1468627 | 1 | 2 |
| 30 | 0x1468612 | 0x1468615 | 1 | 0 |
| 31 | 0x1468629 | 0x146862e | 1 | 2 |
| 32 | 0x1468645 | 0x146864b | 1 | 0 |
| 33 | 0x1468630 | 0x1468632 | 1 | 2 |
| 34 | 0x1468612 | 0x1468615 | 1 | 0 |
| 35 | 0x1468634 | 0x1468636 | 1 | 2 |
| 36 | 0x146863e | 0x1468644 | 1 | 0 |
| 37 | 0x1468638 | 0x146863a | 1 | 2 |
| 38 | 0x1468612 | 0x1468615 | 1 | 0 |
| 39 | 0x14685b4 | 0x14685bb | 1 | 2 |
| 40 | 0x146858c | 0x1468590 | 1 | 0 |
| 41 | 0x14685bd | 0x14685bf | 1 | 2 |
| 42 | 0x1468612 | 0x1468615 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar6` | local | 7 |
| `param_1` | param | 15 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar8` | local | 3 |
| `puVar10` | local | 2 |
| `puVar4` | local | 3 |
| `uVar5` | local | 3 |
| `uVar7` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    FUN_01467e9c["FUN_01467e9c"]
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> FUN_01467e9c
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> FUN_01467e9c
    FUN_0145f71c_caller["FUN_0145f71c"]
    FUN_0145f71c_caller --> FUN_01467e9c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `FUN_01457e0c` | `—` | `0x1457e0c` |
| `FUN_0145f71c` | `—` | `0x145f71c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457ec7` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471dd5` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f755` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
