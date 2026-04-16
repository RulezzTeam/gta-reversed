# Function: `FUN_004da830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da830` |
| **Signature** | `undefined FUN_004da830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x4da830\n0x4da83f"]
    BB1["Block 1\n0x4da845\n0x4da84a"]
    BB2["Block 2\n0x4da84c\n0x4da84e"]
    BB3["Block 3\n0x4da850\n0x4da852"]
    BB4["Block 4\n0x4da854\n0x4da856"]
    BB5["Block 5\n0x4da858\n0x4da85d"]
    BB6["Block 6\n0x4da863\n0x4da868"]
    BB7["Block 7\n0x4da86a\n0x4da86d"]
    BB8["Block 8\n0x4da86f\n0x4da871"]
    BB9["Block 9\n0x4da873\n0x4da876"]
    BB10["Block 10\n0x4da878\n0x4da87d"]
    BB11["Block 11\n0x4da9cb\n0x4da9d5"]
    BB12["Block 12\n0x4da883\n0x4da888"]
    BB13["Block 13\n0x4da88a\n0x4da88d"]
    BB14["Block 14\n0x4da88f\n0x4da891"]
    BB15["Block 15\n0x4da893\n0x4da896"]
    BB16["Block 16\n0x4da898\n0x4da89d"]
    BB17["Block 17\n0x4da9d8\n0x4da9e4"]
    BB18["Block 18\n0x4da8a3\n0x4da8a8"]
    BB19["Block 19\n0x4da8aa\n0x4da8ad"]
    BB20["Block 20\n0x4da8af\n0x4da8b1"]
    BB21["Block 21\n0x4da8b3\n0x4da8b6"]
    BB22["Block 22\n0x4da8b8\n0x4da8bd"]
    BB23["Block 23\n0x4da9e7\n0x4da9f3"]
    BB24["Block 24\n0x4da8c3\n0x4da8c8"]
    BB25["Block 25\n0x4da8ca\n0x4da8cd"]
    BB26["Block 26\n0x4da8cf\n0x4da8d1"]
    BB27["Block 27\n0x4da8d3\n0x4da8d6"]
    BB28["Block 28\n0x4da8d8\n0x4da8dd"]
    BB29["Block 29\n0x4da9f6\n0x4daa02"]
    BB30["Block 30\n0x4da8e3\n0x4da8e8"]
    BB31["Block 31\n0x4da8ea\n0x4da8ed"]
    BB32["Block 32\n0x4da8ef\n0x4da8f1"]
    BB33["Block 33\n0x4da8f3\n0x4da8f6"]
    BB34["Block 34\n0x4da8f8\n0x4da8fd"]
    BB35["Block 35\n0x4daa05\n0x4daa11"]
    BB36["Block 36\n0x4da903\n0x4da908"]
    BB37["Block 37\n0x4da90a\n0x4da90d"]
    BB38["Block 38\n0x4da90f\n0x4da911"]
    BB39["Block 39\n0x4da913\n0x4da916"]
    BB40["Block 40\n0x4da918\n0x4da920"]
    BB41["Block 41\n0x4daa14\n0x4daa20"]
    BB42["Block 42\n0x4da926\n0x4da92e"]
    BB43["Block 43\n0x4da930\n0x4da936"]
    BB44["Block 44\n0x4da938\n0x4da93a"]
    BB45["Block 45\n0x4da93c\n0x4da942"]
    BB46["Block 46\n0x4da944\n0x4da94c"]
    BB47["Block 47\n0x4daa23\n0x4daa2f"]
    BB48["Block 48\n0x4da952\n0x4da95a"]
    BB49["Block 49\n0x4da95c\n0x4da962"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da830 | 0x4da83f | 0 | 1 |
| 1 | 0x4da845 | 0x4da84a | 2 | 2 |
| 2 | 0x4da84c | 0x4da84e | 1 | 2 |
| 3 | 0x4da850 | 0x4da852 | 2 | 2 |
| 4 | 0x4da854 | 0x4da856 | 1 | 2 |
| 5 | 0x4da858 | 0x4da85d | 2 | 2 |
| 6 | 0x4da863 | 0x4da868 | 3 | 2 |
| 7 | 0x4da86a | 0x4da86d | 1 | 2 |
| 8 | 0x4da86f | 0x4da871 | 2 | 2 |
| 9 | 0x4da873 | 0x4da876 | 1 | 2 |
| 10 | 0x4da878 | 0x4da87d | 2 | 2 |
| 11 | 0x4da9cb | 0x4da9d5 | 1 | 0 |
| 12 | 0x4da883 | 0x4da888 | 3 | 2 |
| 13 | 0x4da88a | 0x4da88d | 1 | 2 |
| 14 | 0x4da88f | 0x4da891 | 2 | 2 |
| 15 | 0x4da893 | 0x4da896 | 1 | 2 |
| 16 | 0x4da898 | 0x4da89d | 2 | 2 |
| 17 | 0x4da9d8 | 0x4da9e4 | 1 | 0 |
| 18 | 0x4da8a3 | 0x4da8a8 | 3 | 2 |
| 19 | 0x4da8aa | 0x4da8ad | 1 | 2 |
| 20 | 0x4da8af | 0x4da8b1 | 2 | 2 |
| 21 | 0x4da8b3 | 0x4da8b6 | 1 | 2 |
| 22 | 0x4da8b8 | 0x4da8bd | 2 | 2 |
| 23 | 0x4da9e7 | 0x4da9f3 | 1 | 0 |
| 24 | 0x4da8c3 | 0x4da8c8 | 3 | 2 |
| 25 | 0x4da8ca | 0x4da8cd | 1 | 2 |
| 26 | 0x4da8cf | 0x4da8d1 | 2 | 2 |
| 27 | 0x4da8d3 | 0x4da8d6 | 1 | 2 |
| 28 | 0x4da8d8 | 0x4da8dd | 2 | 2 |
| 29 | 0x4da9f6 | 0x4daa02 | 1 | 0 |
| 30 | 0x4da8e3 | 0x4da8e8 | 3 | 2 |
| 31 | 0x4da8ea | 0x4da8ed | 1 | 2 |
| 32 | 0x4da8ef | 0x4da8f1 | 2 | 2 |
| 33 | 0x4da8f3 | 0x4da8f6 | 1 | 2 |
| 34 | 0x4da8f8 | 0x4da8fd | 2 | 2 |
| 35 | 0x4daa05 | 0x4daa11 | 1 | 0 |
| 36 | 0x4da903 | 0x4da908 | 3 | 2 |
| 37 | 0x4da90a | 0x4da90d | 1 | 2 |
| 38 | 0x4da90f | 0x4da911 | 2 | 2 |
| 39 | 0x4da913 | 0x4da916 | 1 | 2 |
| 40 | 0x4da918 | 0x4da920 | 2 | 2 |
| 41 | 0x4daa14 | 0x4daa20 | 1 | 0 |
| 42 | 0x4da926 | 0x4da92e | 3 | 2 |
| 43 | 0x4da930 | 0x4da936 | 1 | 2 |
| 44 | 0x4da938 | 0x4da93a | 2 | 2 |
| 45 | 0x4da93c | 0x4da942 | 1 | 2 |
| 46 | 0x4da944 | 0x4da94c | 2 | 2 |
| 47 | 0x4daa23 | 0x4daa2f | 1 | 0 |
| 48 | 0x4da952 | 0x4da95a | 3 | 2 |
| 49 | 0x4da95c | 0x4da962 | 1 | 2 |
| 50 | 0x4da964 | 0x4da966 | 2 | 2 |
| 51 | 0x4da968 | 0x4da96e | 1 | 2 |
| 52 | 0x4da970 | 0x4da978 | 2 | 2 |
| 53 | 0x4daa32 | 0x4daa3e | 1 | 0 |
| 54 | 0x4da97e | 0x4da986 | 3 | 2 |
| 55 | 0x4da988 | 0x4da98e | 1 | 2 |
| 56 | 0x4da990 | 0x4da992 | 2 | 2 |
| 57 | 0x4da994 | 0x4da99a | 1 | 2 |
| 58 | 0x4da99c | 0x4da9a4 | 2 | 2 |
| 59 | 0x4daa41 | 0x4daa41 | 1 | 1 |
| 60 | 0x4daa44 | 0x4daa4d | 2 | 0 |
| 61 | 0x4da9aa | 0x4da9b9 | 3 | 2 |
| 62 | 0x4da9bf | 0x4da9c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_5 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da830["FUN_004da830"]
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_004da830
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dba10` | `—` | `0x4dba10` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbc9a` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbd34` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
