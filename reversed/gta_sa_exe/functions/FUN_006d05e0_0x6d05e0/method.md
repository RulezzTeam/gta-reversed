# Function: `FUN_006d05e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d05e0` |
| **Signature** | `undefined FUN_006d05e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x6d05e0\n0x6d05fe"]
    BB1["Block 1\n0x6d0610\n0x6d061e"]
    BB2["Block 2\n0x6d0624\n0x6d0645"]
    BB3["Block 3\n0x6d0662\n0x6d0670"]
    BB4["Block 4\n0x6d0672\n0x6d0674"]
    BB5["Block 5\n0x6d0676\n0x6d0679"]
    BB6["Block 6\n0x6d067b\n0x6d068c"]
    BB7["Block 7\n0x6d068e\n0x6d068e"]
    BB8["Block 8\n0x6d0647\n0x6d0649"]
    BB9["Block 9\n0x6d064b\n0x6d065c"]
    BB10["Block 10\n0x6d06c0\n0x6d06c6"]
    BB11["Block 11\n0x6d06dc\n0x6d06e0"]
    BB12["Block 12\n0x6d06f6\n0x6d0729"]
    BB13["Block 13\n0x6d0733\n0x6d0735"]
    BB14["Block 14\n0x6d073f\n0x6d073f"]
    BB15["Block 15\n0x6d0737\n0x6d073d"]
    BB16["Block 16\n0x6d072b\n0x6d0731"]
    BB17["Block 17\n0x6d0745\n0x6d074b"]
    BB18["Block 18\n0x6d06e2\n0x6d06f4"]
    BB19["Block 19\n0x6d06c8\n0x6d06da"]
    BB20["Block 20\n0x6d0751\n0x6d075e"]
    BB21["Block 21\n0x6d076c\n0x6d076f"]
    BB22["Block 22\n0x6d0771\n0x6d0773"]
    BB23["Block 23\n0x6d0760\n0x6d076a"]
    BB24["Block 24\n0x6d0779\n0x6d07a4"]
    BB25["Block 25\n0x6d07aa\n0x6d07b0"]
    BB26["Block 26\n0x6d07b6\n0x6d07bc"]
    BB27["Block 27\n0x6d0801\n0x6d0805"]
    BB28["Block 28\n0x6d0832\n0x6d0834"]
    BB29["Block 29\n0x6d0861\n0x6d0876"]
    BB30["Block 30\n0x6d0836\n0x6d085f"]
    BB31["Block 31\n0x6d0807\n0x6d0830"]
    BB32["Block 32\n0x6d0879\n0x6d0883"]
    BB33["Block 33\n0x6d088d\n0x6d0890"]
    BB34["Block 34\n0x6d0892\n0x6d0892"]
    BB35["Block 35\n0x6d0885\n0x6d088b"]
    BB36["Block 36\n0x6d0898\n0x6d08ae"]
    BB37["Block 37\n0x6d08b0\n0x6d08c1"]
    BB38["Block 38\n0x6d08cd\n0x6d08da"]
    BB39["Block 39\n0x6d08dc\n0x6d08de"]
    BB40["Block 40\n0x6d08c3\n0x6d08cb"]
    BB41["Block 41\n0x6d08e4\n0x6d090e"]
    BB42["Block 42\n0x6d07be\n0x6d07e5"]
    BB43["Block 43\n0x6d07e7\n0x6d07e9"]
    BB44["Block 44\n0x6d07ef\n0x6d07fc"]
    BB45["Block 45\n0x6d0911\n0x6d0927"]
    BB46["Block 46\n0x6d0929\n0x6d093e"]
    BB47["Block 47\n0x6d0940\n0x6d0946"]
    BB48["Block 48\n0x6d094a\n0x6d0957"]
    BB49["Block 49\n0x6d0959\n0x6d096e"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB42
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d05e0 | 0x6d05fe | 0 | 2 |
| 1 | 0x6d0610 | 0x6d061e | 2 | 2 |
| 2 | 0x6d0624 | 0x6d0645 | 1 | 2 |
| 3 | 0x6d0662 | 0x6d0670 | 1 | 2 |
| 4 | 0x6d0672 | 0x6d0674 | 1 | 2 |
| 5 | 0x6d0676 | 0x6d0679 | 1 | 2 |
| 6 | 0x6d067b | 0x6d068c | 1 | 2 |
| 7 | 0x6d068e | 0x6d068e | 2 | 1 |
| 8 | 0x6d0647 | 0x6d0649 | 1 | 2 |
| 9 | 0x6d064b | 0x6d065c | 1 | 2 |
| 10 | 0x6d06c0 | 0x6d06c6 | 4 | 2 |
| 11 | 0x6d06dc | 0x6d06e0 | 1 | 2 |
| 12 | 0x6d06f6 | 0x6d0729 | 1 | 2 |
| 13 | 0x6d0733 | 0x6d0735 | 1 | 2 |
| 14 | 0x6d073f | 0x6d073f | 1 | 1 |
| 15 | 0x6d0737 | 0x6d073d | 1 | 1 |
| 16 | 0x6d072b | 0x6d0731 | 1 | 1 |
| 17 | 0x6d0745 | 0x6d074b | 3 | 1 |
| 18 | 0x6d06e2 | 0x6d06f4 | 1 | 1 |
| 19 | 0x6d06c8 | 0x6d06da | 1 | 1 |
| 20 | 0x6d0751 | 0x6d075e | 3 | 2 |
| 21 | 0x6d076c | 0x6d076f | 1 | 2 |
| 22 | 0x6d0771 | 0x6d0773 | 1 | 1 |
| 23 | 0x6d0760 | 0x6d076a | 1 | 1 |
| 24 | 0x6d0779 | 0x6d07a4 | 3 | 2 |
| 25 | 0x6d07aa | 0x6d07b0 | 1 | 2 |
| 26 | 0x6d07b6 | 0x6d07bc | 1 | 2 |
| 27 | 0x6d0801 | 0x6d0805 | 1 | 2 |
| 28 | 0x6d0832 | 0x6d0834 | 1 | 2 |
| 29 | 0x6d0861 | 0x6d0876 | 1 | 1 |
| 30 | 0x6d0836 | 0x6d085f | 1 | 1 |
| 31 | 0x6d0807 | 0x6d0830 | 1 | 1 |
| 32 | 0x6d0879 | 0x6d0883 | 3 | 2 |
| 33 | 0x6d088d | 0x6d0890 | 1 | 2 |
| 34 | 0x6d0892 | 0x6d0892 | 1 | 1 |
| 35 | 0x6d0885 | 0x6d088b | 1 | 1 |
| 36 | 0x6d0898 | 0x6d08ae | 3 | 2 |
| 37 | 0x6d08b0 | 0x6d08c1 | 1 | 2 |
| 38 | 0x6d08cd | 0x6d08da | 2 | 2 |
| 39 | 0x6d08dc | 0x6d08de | 1 | 1 |
| 40 | 0x6d08c3 | 0x6d08cb | 1 | 1 |
| 41 | 0x6d08e4 | 0x6d090e | 3 | 1 |
| 42 | 0x6d07be | 0x6d07e5 | 1 | 2 |
| 43 | 0x6d07e7 | 0x6d07e9 | 1 | 1 |
| 44 | 0x6d07ef | 0x6d07fc | 2 | 1 |
| 45 | 0x6d0911 | 0x6d0927 | 4 | 2 |
| 46 | 0x6d0929 | 0x6d093e | 1 | 2 |
| 47 | 0x6d0940 | 0x6d0946 | 1 | 1 |
| 48 | 0x6d094a | 0x6d0957 | 2 | 2 |
| 49 | 0x6d0959 | 0x6d096e | 1 | 2 |
| 50 | 0x6d0970 | 0x6d0970 | 1 | 1 |
| 51 | 0x6d0976 | 0x6d0989 | 2 | 2 |
| 52 | 0x6d098b | 0x6d098d | 1 | 1 |
| 53 | 0x6d0993 | 0x6d09ab | 2 | 0 |
| 54 | 0x6d09b0 | 0x6d09b4 | 2 | 0 |
| 55 | 0x6d065e | 0x6d0660 | 2 | 1 |
| 56 | 0x6d0690 | 0x6d06ad | 2 | 2 |
| 57 | 0x6d06b3 | 0x6d06bd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar5` | local | 5 |
| `fVar4` | local | 3 |
| `fVar6` | local | 14 |
| `fVar7` | local | 9 |
| `fVar8` | local | 13 |
| `fVar9` | local | 6 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 3 |
| `param_8` | param | 3 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float * |
| parameter | param_5 | float * |
| parameter | param_4 | float * |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_2 | byte * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006d05e0["FUN_006d05e0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d05e0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d05e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba63d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b27f4` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
