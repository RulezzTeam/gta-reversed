# Function: `__ValidateEH3RN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162d07` |
| **Signature** | `undefined __ValidateEH3RN(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ValidateEH3RN

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x1162d07\n0x1162d18"]
    BB1["Block 1\n0x1162d1a\n0x1162d2e"]
    BB2["Block 2\n0x1162d30\n0x1162d33"]
    BB3["Block 3\n0x1162d35\n0x1162f2f"]
    BB4["Block 4\n0x1162d3c\n0x1162d43"]
    BB5["Block 5\n0x1162d4d\n0x1162d52"]
    BB6["Block 6\n0x1162d54\n0x1162d59"]
    BB7["Block 7\n0x1162d5b\n0x1162d5d"]
    BB8["Block 8\n0x1162ea8\n0x1162f2f"]
    BB9["Block 9\n0x1162d63\n0x1162d67"]
    BB10["Block 10\n0x1162d69\n0x1162d69"]
    BB11["Block 11\n0x1162d6c\n0x1162d72"]
    BB12["Block 12\n0x1162d74\n0x1162d78"]
    BB13["Block 13\n0x1162d7a\n0x1162d80"]
    BB14["Block 14\n0x1162d86\n0x1162d88"]
    BB15["Block 15\n0x1162ea8\n0x1162f2f"]
    BB16["Block 16\n0x1162d8e\n0x1162d9f"]
    BB17["Block 17\n0x1162da1\n0x1162da8"]
    BB18["Block 18\n0x1162eac\n0x1162eae"]
    BB19["Block 19\n0x1162d45\n0x1162f2f"]
    BB20["Block 20\n0x1162eb4\n0x1162ec5"]
    BB21["Block 21\n0x1162d45\n0x1162f2f"]
    BB22["Block 22\n0x1162ecb\n0x1162ed2"]
    BB23["Block 23\n0x1162ed4\n0x1162ede"]
    BB24["Block 24\n0x1162ee0\n0x1162ee7"]
    BB25["Block 25\n0x1162ee9\n0x1162eea"]
    BB26["Block 26\n0x1162eec\n0x1162eee"]
    BB27["Block 27\n0x1162f00\n0x1162f00"]
    BB28["Block 28\n0x1162ef0\n0x1162ef3"]
    BB29["Block 29\n0x1162ef5\n0x1162ef6"]
    BB30["Block 30\n0x1162efb\n0x1162efe"]
    BB31["Block 31\n0x1162f02\n0x1162f06"]
    BB32["Block 32\n0x1162f08\n0x1162f18"]
    BB33["Block 33\n0x1162d45\n0x1162f2f"]
    BB34["Block 34\n0x1162dae\n0x1162db1"]
    BB35["Block 35\n0x1162db3\n0x1162dc2"]
    BB36["Block 36\n0x1162f28\n0x1162f2f"]
    BB37["Block 37\n0x1162dc8\n0x1162dcf"]
    BB38["Block 38\n0x1162f28\n0x1162f2f"]
    BB39["Block 39\n0x1162dd5\n0x1162dd9"]
    BB40["Block 40\n0x1162ddb\n0x1162de3"]
    BB41["Block 41\n0x1162de9\n0x1162df4"]
    BB42["Block 42\n0x1162dfa\n0x1162e00"]
    BB43["Block 43\n0x1162f28\n0x1162f2f"]
    BB44["Block 44\n0x1162e06\n0x1162e15"]
    BB45["Block 45\n0x1162f28\n0x1162f2f"]
    BB46["Block 46\n0x1162e1b\n0x1162e20"]
    BB47["Block 47\n0x1162e22\n0x1162e29"]
    BB48["Block 48\n0x1162e2b\n0x1162e2f"]
    BB49["Block 49\n0x1162ea8\n0x1162f2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB49
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB49
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB17
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162d07 | 0x1162d18 | 0 | 2 |
| 1 | 0x1162d1a | 0x1162d2e | 1 | 2 |
| 2 | 0x1162d30 | 0x1162d33 | 1 | 2 |
| 3 | 0x1162d35 | 0x1162f2f | 2 | 0 |
| 4 | 0x1162d3c | 0x1162d43 | 2 | 2 |
| 5 | 0x1162d4d | 0x1162d52 | 1 | 1 |
| 6 | 0x1162d54 | 0x1162d59 | 2 | 2 |
| 7 | 0x1162d5b | 0x1162d5d | 1 | 2 |
| 8 | 0x1162ea8 | 0x1162f2f | 1 | 0 |
| 9 | 0x1162d63 | 0x1162d67 | 2 | 2 |
| 10 | 0x1162d69 | 0x1162d69 | 1 | 1 |
| 11 | 0x1162d6c | 0x1162d72 | 2 | 2 |
| 12 | 0x1162d74 | 0x1162d78 | 1 | 2 |
| 13 | 0x1162d7a | 0x1162d80 | 1 | 2 |
| 14 | 0x1162d86 | 0x1162d88 | 1 | 2 |
| 15 | 0x1162ea8 | 0x1162f2f | 2 | 0 |
| 16 | 0x1162d8e | 0x1162d9f | 2 | 2 |
| 17 | 0x1162da1 | 0x1162da8 | 2 | 2 |
| 18 | 0x1162eac | 0x1162eae | 1 | 2 |
| 19 | 0x1162d45 | 0x1162f2f | 1 | 0 |
| 20 | 0x1162eb4 | 0x1162ec5 | 1 | 2 |
| 21 | 0x1162d45 | 0x1162f2f | 1 | 0 |
| 22 | 0x1162ecb | 0x1162ed2 | 1 | 2 |
| 23 | 0x1162ed4 | 0x1162ede | 1 | 2 |
| 24 | 0x1162ee0 | 0x1162ee7 | 2 | 2 |
| 25 | 0x1162ee9 | 0x1162eea | 1 | 2 |
| 26 | 0x1162eec | 0x1162eee | 2 | 2 |
| 27 | 0x1162f00 | 0x1162f00 | 1 | 2 |
| 28 | 0x1162ef0 | 0x1162ef3 | 2 | 2 |
| 29 | 0x1162ef5 | 0x1162ef6 | 1 | 1 |
| 30 | 0x1162efb | 0x1162efe | 2 | 1 |
| 31 | 0x1162f02 | 0x1162f06 | 3 | 2 |
| 32 | 0x1162f08 | 0x1162f18 | 2 | 2 |
| 33 | 0x1162d45 | 0x1162f2f | 3 | 0 |
| 34 | 0x1162dae | 0x1162db1 | 1 | 2 |
| 35 | 0x1162db3 | 0x1162dc2 | 2 | 2 |
| 36 | 0x1162f28 | 0x1162f2f | 1 | 0 |
| 37 | 0x1162dc8 | 0x1162dcf | 1 | 2 |
| 38 | 0x1162f28 | 0x1162f2f | 1 | 0 |
| 39 | 0x1162dd5 | 0x1162dd9 | 1 | 2 |
| 40 | 0x1162ddb | 0x1162de3 | 1 | 2 |
| 41 | 0x1162de9 | 0x1162df4 | 1 | 2 |
| 42 | 0x1162dfa | 0x1162e00 | 1 | 2 |
| 43 | 0x1162f28 | 0x1162f2f | 3 | 0 |
| 44 | 0x1162e06 | 0x1162e15 | 1 | 2 |
| 45 | 0x1162f28 | 0x1162f2f | 1 | 0 |
| 46 | 0x1162e1b | 0x1162e20 | 1 | 2 |
| 47 | 0x1162e22 | 0x1162e29 | 1 | 2 |
| 48 | 0x1162e2b | 0x1162e2f | 1 | 2 |
| 49 | 0x1162ea8 | 0x1162f2f | 1 | 0 |
| 50 | 0x1162e31 | 0x1162e40 | 4 | 2 |
| 51 | 0x1162e46 | 0x1162e50 | 1 | 2 |
| 52 | 0x1162e52 | 0x1162e52 | 1 | 1 |
| 53 | 0x1162e59 | 0x1162e5b | 2 | 2 |
| 54 | 0x1162e5d | 0x1162e63 | 1 | 2 |
| 55 | 0x1162e65 | 0x1162e67 | 3 | 2 |
| 56 | 0x1162e69 | 0x1162e6e | 1 | 2 |
| 57 | 0x1162e70 | 0x1162e70 | 1 | 1 |
| 58 | 0x1162e72 | 0x1162e76 | 2 | 2 |
| 59 | 0x1162e78 | 0x1162e88 | 2 | 2 |
| 60 | 0x1162e8a | 0x1162e8d | 2 | 2 |
| 61 | 0x1162e8f | 0x1162e90 | 1 | 1 |
| 62 | 0x1162d45 | 0x1162f2f | 3 | 0 |
| 63 | 0x1162d45 | 0x1162f2f | 1 | 0 |
| 64 | 0x1162d45 | 0x1162f2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10` | local | 2 |
| `iStack_c` | local | 2 |
| `iVar12` | local | 3 |
| `iVar13` | local | 11 |
| `iVar8` | local | 12 |
| `param_1` | param | 5 |
| `pcVar4` | local | 1 |
| `piVar7` | local | 1 |
| `psStack_20` | local | 2 |
| `puVar1` | local | 1 |
| `puVar6` | local | 3 |
| `puVar9` | local | 6 |
| `pvStack_8` | local | 6 |
| `pvVar2` | local | 1 |
| `pvVar5` | local | 1 |
| `uVar10` | local | 3 |
| `uVar11` | local | 10 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155761a, 4) |
| call_arg | callee: (ram, 0x15577d2, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x15577d2, 4) |
| call_arg | callee: (ram, 0x15577d2, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x10000168, 4) |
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
    __ValidateEH3RN["__ValidateEH3RN"]
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155761a, 4)` | `—` | `(ram, 0x155761a, 4)` | `0x1162dba` | Yes | No |  |
| `(ram, 0x15577d2, 4)` | `—` | `(ram, 0x15577d2, 4)` | `0x1162e38` | Yes | No |  |
| `(ram, 0x15577d2, 4)` | `—` | `(ram, 0x15577d2, 4)` | `0x1162e9d` | Yes | No |  |
| `(ram, 0x15577d2, 4)` | `—` | `(ram, 0x15577d2, 4)` | `0x1162ec1` | Yes | No |  |
| `(unique, 0x10000168, 4)` | `—` | `(unique, 0x10000168, 4)` | `0x1162f21` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115db7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
