# Function: `FUN_0076eef1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76eef1` |
| **Signature** | `undefined FUN_0076eef1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x76eef1\n0x76ef01"]
    BB1["Block 1\n0x76f01b\n0x76f020"]
    BB2["Block 2\n0x76ef08\n0x76ef0f"]
    BB3["Block 3\n0x76ef23\n0x76ef26"]
    BB4["Block 4\n0x76ef28\n0x76ef2e"]
    BB5["Block 5\n0x76ef30\n0x76ef33"]
    BB6["Block 6\n0x76ef42\n0x76ef4d"]
    BB7["Block 7\n0x76ef4f\n0x76ef53"]
    BB8["Block 8\n0x76ef55\n0x76ef58"]
    BB9["Block 9\n0x76ef5f\n0x76ef6b"]
    BB10["Block 10\n0x76ef71\n0x76ef78"]
    BB11["Block 11\n0x76ef7e\n0x76ef81"]
    BB12["Block 12\n0x76ef83\n0x76ef89"]
    BB13["Block 13\n0x76ef8b\n0x76ef8d"]
    BB14["Block 14\n0x76ef98\n0x76ef9c"]
    BB15["Block 15\n0x76ef9e\n0x76efa1"]
    BB16["Block 16\n0x76efa3\n0x76efa6"]
    BB17["Block 17\n0x76efa8\n0x76efb0"]
    BB18["Block 18\n0x76efb2\n0x76efb5"]
    BB19["Block 19\n0x76efb7\n0x76efbe"]
    BB20["Block 20\n0x76efc0\n0x76efc7"]
    BB21["Block 21\n0x76efc9\n0x76efce"]
    BB22["Block 22\n0x76efd0\n0x76efd3"]
    BB23["Block 23\n0x76efd5\n0x76efd8"]
    BB24["Block 24\n0x76efda\n0x76efda"]
    BB25["Block 25\n0x76efdd\n0x76efe3"]
    BB26["Block 26\n0x76efe5\n0x76efe9"]
    BB27["Block 27\n0x76eff2\n0x76f00b"]
    BB28["Block 28\n0x76efeb\n0x76eff0"]
    BB29["Block 29\n0x76f01b\n0x76f020"]
    BB30["Block 30\n0x76f01b\n0x76f020"]
    BB31["Block 31\n0x76f01b\n0x76f020"]
    BB32["Block 32\n0x76ef8f\n0x76ef96"]
    BB33["Block 33\n0x76f00d\n0x76f00d"]
    BB34["Block 34\n0x76ef5a\n0x76ef5d"]
    BB35["Block 35\n0x76ef35\n0x76ef35"]
    BB36["Block 36\n0x76ef38\n0x76ef3d"]
    BB37["Block 37\n0x76ef11\n0x76ef1e"]
    BB38["Block 38\n0x76f00f\n0x76f014"]
    BB39["Block 39\n0x76f01b\n0x76f020"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB37
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB35
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB39
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB39
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"fallthrough"| BB38
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB2
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76eef1 | 0x76ef01 | 0 | 2 |
| 1 | 0x76f01b | 0x76f020 | 1 | 0 |
| 2 | 0x76ef08 | 0x76ef0f | 2 | 2 |
| 3 | 0x76ef23 | 0x76ef26 | 1 | 2 |
| 4 | 0x76ef28 | 0x76ef2e | 1 | 2 |
| 5 | 0x76ef30 | 0x76ef33 | 1 | 2 |
| 6 | 0x76ef42 | 0x76ef4d | 2 | 2 |
| 7 | 0x76ef4f | 0x76ef53 | 1 | 2 |
| 8 | 0x76ef55 | 0x76ef58 | 1 | 2 |
| 9 | 0x76ef5f | 0x76ef6b | 4 | 2 |
| 10 | 0x76ef71 | 0x76ef78 | 1 | 2 |
| 11 | 0x76ef7e | 0x76ef81 | 1 | 2 |
| 12 | 0x76ef83 | 0x76ef89 | 1 | 2 |
| 13 | 0x76ef8b | 0x76ef8d | 1 | 2 |
| 14 | 0x76ef98 | 0x76ef9c | 3 | 2 |
| 15 | 0x76ef9e | 0x76efa1 | 1 | 2 |
| 16 | 0x76efa3 | 0x76efa6 | 2 | 2 |
| 17 | 0x76efa8 | 0x76efb0 | 1 | 2 |
| 18 | 0x76efb2 | 0x76efb5 | 1 | 2 |
| 19 | 0x76efb7 | 0x76efbe | 1 | 2 |
| 20 | 0x76efc0 | 0x76efc7 | 2 | 2 |
| 21 | 0x76efc9 | 0x76efce | 1 | 2 |
| 22 | 0x76efd0 | 0x76efd3 | 1 | 2 |
| 23 | 0x76efd5 | 0x76efd8 | 3 | 2 |
| 24 | 0x76efda | 0x76efda | 1 | 1 |
| 25 | 0x76efdd | 0x76efe3 | 2 | 2 |
| 26 | 0x76efe5 | 0x76efe9 | 3 | 2 |
| 27 | 0x76eff2 | 0x76f00b | 1 | 1 |
| 28 | 0x76efeb | 0x76eff0 | 1 | 1 |
| 29 | 0x76f01b | 0x76f020 | 1 | 0 |
| 30 | 0x76f01b | 0x76f020 | 1 | 0 |
| 31 | 0x76f01b | 0x76f020 | 1 | 0 |
| 32 | 0x76ef8f | 0x76ef96 | 2 | 1 |
| 33 | 0x76f00d | 0x76f00d | 2 | 1 |
| 34 | 0x76ef5a | 0x76ef5d | 1 | 1 |
| 35 | 0x76ef35 | 0x76ef35 | 1 | 1 |
| 36 | 0x76ef38 | 0x76ef3d | 2 | 1 |
| 37 | 0x76ef11 | 0x76ef1e | 1 | 1 |
| 38 | 0x76f00f | 0x76f014 | 6 | 2 |
| 39 | 0x76f01b | 0x76f020 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar3` | local | 6 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076eef1["FUN_0076eef1"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076eef1
    _isspace_callee["_isspace"]
    FUN_0076eef1 -->|"call"| _isspace_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076eef1 -->|"call"| FUN_0076e6ef_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076eef1 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isspace` | `—` | `0x822802` | `0x76ef63` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76ef91` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f003` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f5bc` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
