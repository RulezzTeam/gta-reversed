# Function: `FUN_0061db30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61db30` |
| **Signature** | `undefined FUN_0061db30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x61db30\n0x61db42"]
    BB1["Block 1\n0x61db44\n0x61db44"]
    BB2["Block 2\n0x61db44\n0x61db44"]
    BB3["Block 3\n0x61db46\n0x61db46"]
    BB4["Block 4\n0x61db50\n0x61db5c"]
    BB5["Block 5\n0x61db5e\n0x61db5e"]
    BB6["Block 6\n0x61db5e\n0x61db5e"]
    BB7["Block 7\n0x61db60\n0x61db60"]
    BB8["Block 8\n0x61db6a\n0x61db76"]
    BB9["Block 9\n0x61db78\n0x61db78"]
    BB10["Block 10\n0x61db78\n0x61db78"]
    BB11["Block 11\n0x61db7a\n0x61db7a"]
    BB12["Block 12\n0x61db84\n0x61db90"]
    BB13["Block 13\n0x61db92\n0x61db92"]
    BB14["Block 14\n0x61db92\n0x61db92"]
    BB15["Block 15\n0x61db94\n0x61db94"]
    BB16["Block 16\n0x61db9e\n0x61dbaa"]
    BB17["Block 17\n0x61dbac\n0x61dbac"]
    BB18["Block 18\n0x61dbac\n0x61dbac"]
    BB19["Block 19\n0x61dbae\n0x61dbae"]
    BB20["Block 20\n0x61dbb8\n0x61dbc4"]
    BB21["Block 21\n0x61dbc6\n0x61dbc6"]
    BB22["Block 22\n0x61dbc6\n0x61dbc6"]
    BB23["Block 23\n0x61dbc8\n0x61dbc8"]
    BB24["Block 24\n0x61dbd2\n0x61dbde"]
    BB25["Block 25\n0x61dbe0\n0x61dbe0"]
    BB26["Block 26\n0x61dbe0\n0x61dbe0"]
    BB27["Block 27\n0x61dbe2\n0x61dbe2"]
    BB28["Block 28\n0x61dbec\n0x61dbf5"]
    BB29["Block 29\n0x61dbfa\n0x61dbfa"]
    BB30["Block 30\n0x61dbfa\n0x61dbfa"]
    BB31["Block 31\n0x61dbfc\n0x61dc08"]
    BB32["Block 32\n0x61dbe4\n0x61dbeb"]
    BB33["Block 33\n0x61dbca\n0x61dbd1"]
    BB34["Block 34\n0x61dbb0\n0x61dbb7"]
    BB35["Block 35\n0x61db96\n0x61db9d"]
    BB36["Block 36\n0x61db7c\n0x61db83"]
    BB37["Block 37\n0x61db62\n0x61db69"]
    BB38["Block 38\n0x61db48\n0x61db4f"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB37
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB36
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB35
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB34
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61db30 | 0x61db42 | 0 | 1 |
| 1 | 0x61db44 | 0x61db44 | 2 | 2 |
| 2 | 0x61db44 | 0x61db44 | 1 | 2 |
| 3 | 0x61db46 | 0x61db46 | 2 | 2 |
| 4 | 0x61db50 | 0x61db5c | 1 | 1 |
| 5 | 0x61db5e | 0x61db5e | 2 | 2 |
| 6 | 0x61db5e | 0x61db5e | 1 | 2 |
| 7 | 0x61db60 | 0x61db60 | 2 | 2 |
| 8 | 0x61db6a | 0x61db76 | 1 | 1 |
| 9 | 0x61db78 | 0x61db78 | 2 | 2 |
| 10 | 0x61db78 | 0x61db78 | 1 | 2 |
| 11 | 0x61db7a | 0x61db7a | 2 | 2 |
| 12 | 0x61db84 | 0x61db90 | 1 | 1 |
| 13 | 0x61db92 | 0x61db92 | 2 | 2 |
| 14 | 0x61db92 | 0x61db92 | 1 | 2 |
| 15 | 0x61db94 | 0x61db94 | 2 | 2 |
| 16 | 0x61db9e | 0x61dbaa | 1 | 1 |
| 17 | 0x61dbac | 0x61dbac | 2 | 2 |
| 18 | 0x61dbac | 0x61dbac | 1 | 2 |
| 19 | 0x61dbae | 0x61dbae | 2 | 2 |
| 20 | 0x61dbb8 | 0x61dbc4 | 1 | 1 |
| 21 | 0x61dbc6 | 0x61dbc6 | 2 | 2 |
| 22 | 0x61dbc6 | 0x61dbc6 | 1 | 2 |
| 23 | 0x61dbc8 | 0x61dbc8 | 2 | 2 |
| 24 | 0x61dbd2 | 0x61dbde | 1 | 1 |
| 25 | 0x61dbe0 | 0x61dbe0 | 2 | 2 |
| 26 | 0x61dbe0 | 0x61dbe0 | 1 | 2 |
| 27 | 0x61dbe2 | 0x61dbe2 | 2 | 2 |
| 28 | 0x61dbec | 0x61dbf5 | 1 | 1 |
| 29 | 0x61dbfa | 0x61dbfa | 2 | 2 |
| 30 | 0x61dbfa | 0x61dbfa | 1 | 2 |
| 31 | 0x61dbfc | 0x61dc08 | 2 | 0 |
| 32 | 0x61dbe4 | 0x61dbeb | 1 | 0 |
| 33 | 0x61dbca | 0x61dbd1 | 1 | 0 |
| 34 | 0x61dbb0 | 0x61dbb7 | 1 | 0 |
| 35 | 0x61db96 | 0x61db9d | 1 | 0 |
| 36 | 0x61db7c | 0x61db83 | 1 | 0 |
| 37 | 0x61db62 | 0x61db69 | 1 | 0 |
| 38 | 0x61db48 | 0x61db4f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 32 |
| `iVar1` | local | 24 |
| `param_1` | param | 4 |
| `pcVar2` | local | 24 |
| `pcVar3` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061db30["FUN_0061db30"]
    FUN_005be670_caller["FUN_005be670"]
    FUN_005be670_caller --> FUN_0061db30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be670` | `—` | `0x5be670` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be7b5` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
