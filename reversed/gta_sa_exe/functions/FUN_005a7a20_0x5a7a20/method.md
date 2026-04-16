# Function: `FUN_005a7a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7a20` |
| **Signature** | `undefined FUN_005a7a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7a20\n0x5a7a32"]
    BB1["Block 1\n0x5a7a34\n0x5a7a34"]
    BB2["Block 2\n0x5a7a34\n0x5a7a34"]
    BB3["Block 3\n0x5a7a36\n0x5a7a36"]
    BB4["Block 4\n0x5a7a3d\n0x5a7a49"]
    BB5["Block 5\n0x5a7a4b\n0x5a7a4b"]
    BB6["Block 6\n0x5a7a4b\n0x5a7a4b"]
    BB7["Block 7\n0x5a7a4d\n0x5a7a4d"]
    BB8["Block 8\n0x5a7a57\n0x5a7a63"]
    BB9["Block 9\n0x5a7a65\n0x5a7a65"]
    BB10["Block 10\n0x5a7a65\n0x5a7a65"]
    BB11["Block 11\n0x5a7a67\n0x5a7a67"]
    BB12["Block 12\n0x5a7a71\n0x5a7a7d"]
    BB13["Block 13\n0x5a7a7f\n0x5a7a7f"]
    BB14["Block 14\n0x5a7a7f\n0x5a7a7f"]
    BB15["Block 15\n0x5a7a81\n0x5a7a81"]
    BB16["Block 16\n0x5a7a8b\n0x5a7a97"]
    BB17["Block 17\n0x5a7a99\n0x5a7a99"]
    BB18["Block 18\n0x5a7a99\n0x5a7a99"]
    BB19["Block 19\n0x5a7a9b\n0x5a7a9b"]
    BB20["Block 20\n0x5a7aa5\n0x5a7ab1"]
    BB21["Block 21\n0x5a7ab3\n0x5a7ab3"]
    BB22["Block 22\n0x5a7ab3\n0x5a7ab3"]
    BB23["Block 23\n0x5a7ab5\n0x5a7ab5"]
    BB24["Block 24\n0x5a7abf\n0x5a7acb"]
    BB25["Block 25\n0x5a7acd\n0x5a7acd"]
    BB26["Block 26\n0x5a7acd\n0x5a7acd"]
    BB27["Block 27\n0x5a7acf\n0x5a7acf"]
    BB28["Block 28\n0x5a7ad9\n0x5a7ae5"]
    BB29["Block 29\n0x5a7ae7\n0x5a7ae7"]
    BB30["Block 30\n0x5a7ae7\n0x5a7ae7"]
    BB31["Block 31\n0x5a7ae9\n0x5a7ae9"]
    BB32["Block 32\n0x5a7af3\n0x5a7aff"]
    BB33["Block 33\n0x5a7b01\n0x5a7b01"]
    BB34["Block 34\n0x5a7b01\n0x5a7b01"]
    BB35["Block 35\n0x5a7b03\n0x5a7b03"]
    BB36["Block 36\n0x5a7b0d\n0x5a7b16"]
    BB37["Block 37\n0x5a7b1b\n0x5a7b1b"]
    BB38["Block 38\n0x5a7b1b\n0x5a7b1b"]
    BB39["Block 39\n0x5a7b1d\n0x5a7b26"]
    BB40["Block 40\n0x5a7b05\n0x5a7b0c"]
    BB41["Block 41\n0x5a7aeb\n0x5a7af2"]
    BB42["Block 42\n0x5a7ad1\n0x5a7ad8"]
    BB43["Block 43\n0x5a7ab7\n0x5a7abe"]
    BB44["Block 44\n0x5a7a9d\n0x5a7aa4"]
    BB45["Block 45\n0x5a7a83\n0x5a7a8a"]
    BB46["Block 46\n0x5a7a69\n0x5a7a70"]
    BB47["Block 47\n0x5a7a4f\n0x5a7a56"]
    BB48["Block 48\n0x5a7a38\n0x5a7a3c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB48
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB47
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB46
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB45
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB43
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB42
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB41
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7a20 | 0x5a7a32 | 0 | 1 |
| 1 | 0x5a7a34 | 0x5a7a34 | 2 | 2 |
| 2 | 0x5a7a34 | 0x5a7a34 | 1 | 2 |
| 3 | 0x5a7a36 | 0x5a7a36 | 2 | 2 |
| 4 | 0x5a7a3d | 0x5a7a49 | 1 | 1 |
| 5 | 0x5a7a4b | 0x5a7a4b | 2 | 2 |
| 6 | 0x5a7a4b | 0x5a7a4b | 1 | 2 |
| 7 | 0x5a7a4d | 0x5a7a4d | 2 | 2 |
| 8 | 0x5a7a57 | 0x5a7a63 | 1 | 1 |
| 9 | 0x5a7a65 | 0x5a7a65 | 2 | 2 |
| 10 | 0x5a7a65 | 0x5a7a65 | 1 | 2 |
| 11 | 0x5a7a67 | 0x5a7a67 | 2 | 2 |
| 12 | 0x5a7a71 | 0x5a7a7d | 1 | 1 |
| 13 | 0x5a7a7f | 0x5a7a7f | 2 | 2 |
| 14 | 0x5a7a7f | 0x5a7a7f | 1 | 2 |
| 15 | 0x5a7a81 | 0x5a7a81 | 2 | 2 |
| 16 | 0x5a7a8b | 0x5a7a97 | 1 | 1 |
| 17 | 0x5a7a99 | 0x5a7a99 | 2 | 2 |
| 18 | 0x5a7a99 | 0x5a7a99 | 1 | 2 |
| 19 | 0x5a7a9b | 0x5a7a9b | 2 | 2 |
| 20 | 0x5a7aa5 | 0x5a7ab1 | 1 | 1 |
| 21 | 0x5a7ab3 | 0x5a7ab3 | 2 | 2 |
| 22 | 0x5a7ab3 | 0x5a7ab3 | 1 | 2 |
| 23 | 0x5a7ab5 | 0x5a7ab5 | 2 | 2 |
| 24 | 0x5a7abf | 0x5a7acb | 1 | 1 |
| 25 | 0x5a7acd | 0x5a7acd | 2 | 2 |
| 26 | 0x5a7acd | 0x5a7acd | 1 | 2 |
| 27 | 0x5a7acf | 0x5a7acf | 2 | 2 |
| 28 | 0x5a7ad9 | 0x5a7ae5 | 1 | 1 |
| 29 | 0x5a7ae7 | 0x5a7ae7 | 2 | 2 |
| 30 | 0x5a7ae7 | 0x5a7ae7 | 1 | 2 |
| 31 | 0x5a7ae9 | 0x5a7ae9 | 2 | 2 |
| 32 | 0x5a7af3 | 0x5a7aff | 1 | 1 |
| 33 | 0x5a7b01 | 0x5a7b01 | 2 | 2 |
| 34 | 0x5a7b01 | 0x5a7b01 | 1 | 2 |
| 35 | 0x5a7b03 | 0x5a7b03 | 2 | 2 |
| 36 | 0x5a7b0d | 0x5a7b16 | 1 | 1 |
| 37 | 0x5a7b1b | 0x5a7b1b | 2 | 2 |
| 38 | 0x5a7b1b | 0x5a7b1b | 1 | 2 |
| 39 | 0x5a7b1d | 0x5a7b26 | 2 | 0 |
| 40 | 0x5a7b05 | 0x5a7b0c | 1 | 0 |
| 41 | 0x5a7aeb | 0x5a7af2 | 1 | 0 |
| 42 | 0x5a7ad1 | 0x5a7ad8 | 1 | 0 |
| 43 | 0x5a7ab7 | 0x5a7abe | 1 | 0 |
| 44 | 0x5a7a9d | 0x5a7aa4 | 1 | 0 |
| 45 | 0x5a7a83 | 0x5a7a8a | 1 | 0 |
| 46 | 0x5a7a69 | 0x5a7a70 | 1 | 0 |
| 47 | 0x5a7a4f | 0x5a7a56 | 1 | 0 |
| 48 | 0x5a7a38 | 0x5a7a3c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 40 |
| `iVar1` | local | 30 |
| `param_1` | param | 4 |
| `pcVar2` | local | 30 |
| `pcVar3` | local | 27 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7a20["FUN_005a7a20"]
    FUN_005a7b30_caller["FUN_005a7b30"]
    FUN_005a7b30_caller --> FUN_005a7a20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a7b30` | `—` | `0x5a7b30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a7d6a` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e1e` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
