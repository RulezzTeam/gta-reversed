# Function: `FUN_0079d941`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d941` |
| **Signature** | `undefined FUN_0079d941(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x79d941\n0x79d963"]
    BB1["Block 1\n0x79d969\n0x79d973"]
    BB2["Block 2\n0x79d976\n0x79d97d"]
    BB3["Block 3\n0x79db5b\n0x79db61"]
    BB4["Block 4\n0x79d983\n0x79d98d"]
    BB5["Block 5\n0x79d98f\n0x79d9a8"]
    BB6["Block 6\n0x79d9ab\n0x79d9b3"]
    BB7["Block 7\n0x79d9b5\n0x79d9bb"]
    BB8["Block 8\n0x79d9be\n0x79d9c5"]
    BB9["Block 9\n0x79d9c7\n0x79d9c9"]
    BB10["Block 10\n0x79d9cb\n0x79d9d0"]
    BB11["Block 11\n0x79d9d2\n0x79d9de"]
    BB12["Block 12\n0x79d9e1\n0x79d9e3"]
    BB13["Block 13\n0x79d9e5\n0x79d9e5"]
    BB14["Block 14\n0x79d9ec\n0x79d9f0"]
    BB15["Block 15\n0x79d9f4\n0x79d9f7"]
    BB16["Block 16\n0x79d9f9\n0x79da01"]
    BB17["Block 17\n0x79da03\n0x79da0a"]
    BB18["Block 18\n0x79da1a\n0x79da20"]
    BB19["Block 19\n0x79da0c\n0x79da12"]
    BB20["Block 20\n0x79da14\n0x79da16"]
    BB21["Block 21\n0x79da22\n0x79da22"]
    BB22["Block 22\n0x79da25\n0x79da28"]
    BB23["Block 23\n0x79db5b\n0x79db61"]
    BB24["Block 24\n0x79da2e\n0x79da32"]
    BB25["Block 25\n0x79da38\n0x79da49"]
    BB26["Block 26\n0x79da4c\n0x79da53"]
    BB27["Block 27\n0x79da55\n0x79da57"]
    BB28["Block 28\n0x79da59\n0x79da5e"]
    BB29["Block 29\n0x79da60\n0x79da66"]
    BB30["Block 30\n0x79da69\n0x79da73"]
    BB31["Block 31\n0x79da75\n0x79da7b"]
    BB32["Block 32\n0x79da7d\n0x79da82"]
    BB33["Block 33\n0x79da84\n0x79da87"]
    BB34["Block 34\n0x79da8b\n0x79da91"]
    BB35["Block 35\n0x79da93\n0x79da98"]
    BB36["Block 36\n0x79da9a\n0x79daa0"]
    BB37["Block 37\n0x79daa2\n0x79daac"]
    BB38["Block 38\n0x79daae\n0x79dab4"]
    BB39["Block 39\n0x79dab6\n0x79dabb"]
    BB40["Block 40\n0x79dabd\n0x79dac0"]
    BB41["Block 41\n0x79dac4\n0x79dac8"]
    BB42["Block 42\n0x79daca\n0x79dad1"]
    BB43["Block 43\n0x79dad7\n0x79dade"]
    BB44["Block 44\n0x79dae4\n0x79dae7"]
    BB45["Block 45\n0x79dae9\n0x79daec"]
    BB46["Block 46\n0x79daee\n0x79daf3"]
    BB47["Block 47\n0x79daf5\n0x79db03"]
    BB48["Block 48\n0x79db05\n0x79db07"]
    BB49["Block 49\n0x79db09\n0x79db0f"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB43
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB42
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB37
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB26
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB6
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d941 | 0x79d963 | 0 | 2 |
| 1 | 0x79d969 | 0x79d973 | 1 | 1 |
| 2 | 0x79d976 | 0x79d97d | 2 | 2 |
| 3 | 0x79db5b | 0x79db61 | 1 | 0 |
| 4 | 0x79d983 | 0x79d98d | 1 | 2 |
| 5 | 0x79d98f | 0x79d9a8 | 1 | 1 |
| 6 | 0x79d9ab | 0x79d9b3 | 2 | 2 |
| 7 | 0x79d9b5 | 0x79d9bb | 1 | 1 |
| 8 | 0x79d9be | 0x79d9c5 | 2 | 2 |
| 9 | 0x79d9c7 | 0x79d9c9 | 1 | 2 |
| 10 | 0x79d9cb | 0x79d9d0 | 1 | 2 |
| 11 | 0x79d9d2 | 0x79d9de | 1 | 1 |
| 12 | 0x79d9e1 | 0x79d9e3 | 2 | 2 |
| 13 | 0x79d9e5 | 0x79d9e5 | 1 | 1 |
| 14 | 0x79d9ec | 0x79d9f0 | 2 | 2 |
| 15 | 0x79d9f4 | 0x79d9f7 | 2 | 2 |
| 16 | 0x79d9f9 | 0x79da01 | 3 | 2 |
| 17 | 0x79da03 | 0x79da0a | 3 | 2 |
| 18 | 0x79da1a | 0x79da20 | 1 | 2 |
| 19 | 0x79da0c | 0x79da12 | 1 | 2 |
| 20 | 0x79da14 | 0x79da16 | 1 | 2 |
| 21 | 0x79da22 | 0x79da22 | 2 | 1 |
| 22 | 0x79da25 | 0x79da28 | 4 | 2 |
| 23 | 0x79db5b | 0x79db61 | 1 | 0 |
| 24 | 0x79da2e | 0x79da32 | 1 | 2 |
| 25 | 0x79da38 | 0x79da49 | 1 | 1 |
| 26 | 0x79da4c | 0x79da53 | 2 | 2 |
| 27 | 0x79da55 | 0x79da57 | 1 | 2 |
| 28 | 0x79da59 | 0x79da5e | 1 | 2 |
| 29 | 0x79da60 | 0x79da66 | 1 | 1 |
| 30 | 0x79da69 | 0x79da73 | 2 | 2 |
| 31 | 0x79da75 | 0x79da7b | 1 | 2 |
| 32 | 0x79da7d | 0x79da82 | 1 | 2 |
| 33 | 0x79da84 | 0x79da87 | 1 | 1 |
| 34 | 0x79da8b | 0x79da91 | 4 | 2 |
| 35 | 0x79da93 | 0x79da98 | 2 | 2 |
| 36 | 0x79da9a | 0x79daa0 | 1 | 1 |
| 37 | 0x79daa2 | 0x79daac | 2 | 2 |
| 38 | 0x79daae | 0x79dab4 | 1 | 2 |
| 39 | 0x79dab6 | 0x79dabb | 1 | 2 |
| 40 | 0x79dabd | 0x79dac0 | 1 | 1 |
| 41 | 0x79dac4 | 0x79dac8 | 4 | 2 |
| 42 | 0x79daca | 0x79dad1 | 4 | 2 |
| 43 | 0x79dad7 | 0x79dade | 2 | 2 |
| 44 | 0x79dae4 | 0x79dae7 | 1 | 2 |
| 45 | 0x79dae9 | 0x79daec | 1 | 1 |
| 46 | 0x79daee | 0x79daf3 | 2 | 2 |
| 47 | 0x79daf5 | 0x79db03 | 2 | 2 |
| 48 | 0x79db05 | 0x79db07 | 1 | 2 |
| 49 | 0x79db09 | 0x79db0f | 1 | 2 |
| 50 | 0x79db11 | 0x79db25 | 2 | 2 |
| 51 | 0x79db27 | 0x79db30 | 1 | 1 |
| 52 | 0x79db32 | 0x79db3b | 2 | 2 |
| 53 | 0x79db3f | 0x79db4c | 4 | 2 |
| 54 | 0x79db4e | 0x79db54 | 2 | 2 |
| 55 | 0x79db56 | 0x79db59 | 1 | 1 |
| 56 | 0x79db5b | 0x79db61 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 8 |
| `bVar4` | local | 14 |
| `iStack_20` | local | 3 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `piStack_18` | local | 6 |
| `piStack_1c` | local | 3 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar6` | local | 12 |
| `piVar8` | local | 5 |
| `uStack_10` | local | 6 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar5` | local | 4 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079d941["FUN_0079d941"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079d941
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5e25` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
