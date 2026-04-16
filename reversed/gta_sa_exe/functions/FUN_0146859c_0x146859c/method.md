# Function: `FUN_0146859c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146859c` |
| **Signature** | `undefined FUN_0146859c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x146859c\n0x14685b2"]
    BB1["Block 1\n0x14685b2\n0x14685b2"]
    BB2["Block 2\n0x14685c9\n0x14685d2"]
    BB3["Block 3\n0x14685d4\n0x14685f8"]
    BB4["Block 4\n0x14685fa\n0x14685ff"]
    BB5["Block 5\n0x1468601\n0x1468606"]
    BB6["Block 6\n0x1468612\n0x1468615"]
    BB7["Block 7\n0x1468608\n0x146860e"]
    BB8["Block 8\n0x1468612\n0x1468615"]
    BB9["Block 9\n0x1468616\n0x146861b"]
    BB10["Block 10\n0x1468653\n0x1468659"]
    BB11["Block 11\n0x146861d\n0x146861f"]
    BB12["Block 12\n0x1468612\n0x1468615"]
    BB13["Block 13\n0x1468621\n0x1468623"]
    BB14["Block 14\n0x146864c\n0x1468652"]
    BB15["Block 15\n0x1468625\n0x1468627"]
    BB16["Block 16\n0x1468612\n0x1468615"]
    BB17["Block 17\n0x1468629\n0x146862e"]
    BB18["Block 18\n0x1468645\n0x146864b"]
    BB19["Block 19\n0x1468630\n0x1468632"]
    BB20["Block 20\n0x1468612\n0x1468615"]
    BB21["Block 21\n0x1468634\n0x1468636"]
    BB22["Block 22\n0x146863e\n0x1468644"]
    BB23["Block 23\n0x1468638\n0x146863a"]
    BB24["Block 24\n0x1468612\n0x1468615"]
    BB25["Block 25\n0x14685b4\n0x14685bb"]
    BB26["Block 26\n0x146858c\n0x1468590"]
    BB27["Block 27\n0x14685bd\n0x14685bf"]
    BB28["Block 28\n0x1468612\n0x1468615"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146859c | 0x14685b2 | 0 | 1 |
| 1 | 0x14685b2 | 0x14685b2 | 2 | 2 |
| 2 | 0x14685c9 | 0x14685d2 | 1 | 1 |
| 3 | 0x14685d4 | 0x14685f8 | 4 | 2 |
| 4 | 0x14685fa | 0x14685ff | 1 | 2 |
| 5 | 0x1468601 | 0x1468606 | 1 | 2 |
| 6 | 0x1468612 | 0x1468615 | 1 | 0 |
| 7 | 0x1468608 | 0x146860e | 1 | 2 |
| 8 | 0x1468612 | 0x1468615 | 1 | 0 |
| 9 | 0x1468616 | 0x146861b | 1 | 2 |
| 10 | 0x1468653 | 0x1468659 | 1 | 0 |
| 11 | 0x146861d | 0x146861f | 1 | 2 |
| 12 | 0x1468612 | 0x1468615 | 1 | 0 |
| 13 | 0x1468621 | 0x1468623 | 1 | 2 |
| 14 | 0x146864c | 0x1468652 | 1 | 0 |
| 15 | 0x1468625 | 0x1468627 | 1 | 2 |
| 16 | 0x1468612 | 0x1468615 | 1 | 0 |
| 17 | 0x1468629 | 0x146862e | 1 | 2 |
| 18 | 0x1468645 | 0x146864b | 1 | 0 |
| 19 | 0x1468630 | 0x1468632 | 1 | 2 |
| 20 | 0x1468612 | 0x1468615 | 1 | 0 |
| 21 | 0x1468634 | 0x1468636 | 1 | 2 |
| 22 | 0x146863e | 0x1468644 | 1 | 0 |
| 23 | 0x1468638 | 0x146863a | 1 | 2 |
| 24 | 0x1468612 | 0x1468615 | 1 | 0 |
| 25 | 0x14685b4 | 0x14685bb | 1 | 2 |
| 26 | 0x146858c | 0x1468590 | 1 | 0 |
| 27 | 0x14685bd | 0x14685bf | 1 | 2 |
| 28 | 0x1468612 | 0x1468615 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `puVar5` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0146859c["FUN_0146859c"]
    FUN_0146681c_caller["FUN_0146681c"]
    FUN_0146681c_caller --> FUN_0146859c
    __mbschr_caller["__mbschr"]
    __mbschr_caller --> FUN_0146859c
    FUN_0146597c_caller["FUN_0146597c"]
    FUN_0146597c_caller --> FUN_0146859c
    FUN_0146588c_caller["FUN_0146588c"]
    FUN_0146588c_caller --> FUN_0146859c
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_0146859c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146681c` | `—` | `0x146681c` |
| `__mbschr` | `—` | `0x14719fe` |
| `FUN_0146597c` | `—` | `0x146597c` |
| `FUN_0146588c` | `—` | `0x146588c` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14658b7` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14668d3` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467815` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146598b` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471a0b` | __mbschr | — | UNCONDITIONAL_CALL | Yes | Yes |
