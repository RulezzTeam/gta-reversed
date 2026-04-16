# Function: `FUN_0077eef7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77eef7` |
| **Signature** | `undefined FUN_0077eef7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x77eef7\n0x77ef07"]
    BB1["Block 1\n0x77ef09\n0x77ef0b"]
    BB2["Block 2\n0x77ef0d\n0x77ef0d"]
    BB3["Block 3\n0x77ef0f\n0x77ef14"]
    BB4["Block 4\n0x77ef16\n0x77ef16"]
    BB5["Block 5\n0x77ef18\n0x77ef23"]
    BB6["Block 6\n0x77ef94\n0x77f0b8"]
    BB7["Block 7\n0x77ef25\n0x77ef2b"]
    BB8["Block 8\n0x77efb6\n0x77f0b8"]
    BB9["Block 9\n0x77ef31\n0x77ef3d"]
    BB10["Block 10\n0x77efcf\n0x77efda"]
    BB11["Block 11\n0x77ef43\n0x77ef46"]
    BB12["Block 12\n0x77ef48\n0x77ef4e"]
    BB13["Block 13\n0x77ef50\n0x77ef54"]
    BB14["Block 14\n0x77ef56\n0x77ef5b"]
    BB15["Block 15\n0x77ef5d\n0x77ef5f"]
    BB16["Block 16\n0x77ef65\n0x77ef6a"]
    BB17["Block 17\n0x77ef6c\n0x77ef70"]
    BB18["Block 18\n0x77efdf\n0x77f0b8"]
    BB19["Block 19\n0x77ef72\n0x77ef75"]
    BB20["Block 20\n0x77ef7b\n0x77ef7f"]
    BB21["Block 21\n0x77ef85\n0x77ef8b"]
    BB22["Block 22\n0x77f00c\n0x77f012"]
    BB23["Block 23\n0x77f02e\n0x77f031"]
    BB24["Block 24\n0x77f033\n0x77f037"]
    BB25["Block 25\n0x77f039\n0x77f03e"]
    BB26["Block 26\n0x77f099\n0x77f0a3"]
    BB27["Block 27\n0x77f0a4\n0x77f0b8"]
    BB28["Block 28\n0x77f040\n0x77f042"]
    BB29["Block 29\n0x77f044\n0x77f044"]
    BB30["Block 30\n0x77f047\n0x77f04c"]
    BB31["Block 31\n0x77f04e\n0x77f05a"]
    BB32["Block 32\n0x77f0b4\n0x77f0b8"]
    BB33["Block 33\n0x77f05c\n0x77f07c"]
    BB34["Block 34\n0x77f07f\n0x77f07f"]
    BB35["Block 35\n0x77f07f\n0x77f07f"]
    BB36["Block 36\n0x77f081\n0x77f083"]
    BB37["Block 37\n0x77f086\n0x77f086"]
    BB38["Block 38\n0x77f086\n0x77f086"]
    BB39["Block 39\n0x77f088\n0x77f08d"]
    BB40["Block 40\n0x77f08f\n0x77f08f"]
    BB41["Block 41\n0x77f014\n0x77f016"]
    BB42["Block 42\n0x77f018\n0x77f020"]
    BB43["Block 43\n0x77f023\n0x77f028"]
    BB44["Block 44\n0x77f02a\n0x77f02c"]
    BB45["Block 45\n0x77f095\n0x77f0b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB27
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB1
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB41
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77eef7 | 0x77ef07 | 0 | 1 |
| 1 | 0x77ef09 | 0x77ef0b | 2 | 2 |
| 2 | 0x77ef0d | 0x77ef0d | 1 | 1 |
| 3 | 0x77ef0f | 0x77ef14 | 2 | 2 |
| 4 | 0x77ef16 | 0x77ef16 | 1 | 1 |
| 5 | 0x77ef18 | 0x77ef23 | 2 | 2 |
| 6 | 0x77ef94 | 0x77f0b8 | 1 | 0 |
| 7 | 0x77ef25 | 0x77ef2b | 1 | 2 |
| 8 | 0x77efb6 | 0x77f0b8 | 1 | 0 |
| 9 | 0x77ef31 | 0x77ef3d | 1 | 2 |
| 10 | 0x77efcf | 0x77efda | 1 | 1 |
| 11 | 0x77ef43 | 0x77ef46 | 2 | 2 |
| 12 | 0x77ef48 | 0x77ef4e | 1 | 2 |
| 13 | 0x77ef50 | 0x77ef54 | 3 | 2 |
| 14 | 0x77ef56 | 0x77ef5b | 1 | 2 |
| 15 | 0x77ef5d | 0x77ef5f | 2 | 2 |
| 16 | 0x77ef65 | 0x77ef6a | 1 | 2 |
| 17 | 0x77ef6c | 0x77ef70 | 1 | 2 |
| 18 | 0x77efdf | 0x77f0b8 | 1 | 0 |
| 19 | 0x77ef72 | 0x77ef75 | 2 | 2 |
| 20 | 0x77ef7b | 0x77ef7f | 1 | 2 |
| 21 | 0x77ef85 | 0x77ef8b | 1 | 2 |
| 22 | 0x77f00c | 0x77f012 | 2 | 2 |
| 23 | 0x77f02e | 0x77f031 | 1 | 2 |
| 24 | 0x77f033 | 0x77f037 | 1 | 2 |
| 25 | 0x77f039 | 0x77f03e | 1 | 2 |
| 26 | 0x77f099 | 0x77f0a3 | 5 | 1 |
| 27 | 0x77f0a4 | 0x77f0b8 | 2 | 0 |
| 28 | 0x77f040 | 0x77f042 | 1 | 2 |
| 29 | 0x77f044 | 0x77f044 | 1 | 1 |
| 30 | 0x77f047 | 0x77f04c | 2 | 2 |
| 31 | 0x77f04e | 0x77f05a | 1 | 2 |
| 32 | 0x77f0b4 | 0x77f0b8 | 1 | 0 |
| 33 | 0x77f05c | 0x77f07c | 1 | 1 |
| 34 | 0x77f07f | 0x77f07f | 2 | 2 |
| 35 | 0x77f07f | 0x77f07f | 1 | 1 |
| 36 | 0x77f081 | 0x77f083 | 1 | 1 |
| 37 | 0x77f086 | 0x77f086 | 2 | 2 |
| 38 | 0x77f086 | 0x77f086 | 1 | 1 |
| 39 | 0x77f088 | 0x77f08d | 2 | 2 |
| 40 | 0x77f08f | 0x77f08f | 1 | 1 |
| 41 | 0x77f014 | 0x77f016 | 1 | 2 |
| 42 | 0x77f018 | 0x77f020 | 1 | 1 |
| 43 | 0x77f023 | 0x77f028 | 2 | 2 |
| 44 | 0x77f02a | 0x77f02c | 1 | 1 |
| 45 | 0x77f095 | 0x77f0b8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 7 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar5` | local | 6 |
| `piVar3` | local | 2 |
| `puVar10` | local | 7 |
| `puVar8` | local | 7 |
| `uVar7` | local | 4 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_6 | undefined4 * |
| parameter | param_7 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x774602, 8) |
| call_arg | callee: (ram, 0x77eb3c, 8) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| call_arg | callee: (ram, 0x77eebc, 8) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x780f88, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000024f, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077eef7["FUN_0077eef7"]
    FUN_00774602_callee["FUN_00774602"]
    FUN_0077eef7 -->|"call"| FUN_00774602_callee
    FUN_0077eb3c_callee["FUN_0077eb3c"]
    FUN_0077eef7 -->|"call"| FUN_0077eb3c_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077eef7 -->|"call"| FUN_00773c7b_callee
    FUN_0077eebc_callee["FUN_0077eebc"]
    FUN_0077eef7 -->|"call"| FUN_0077eebc_callee
    None_callee[""]
    FUN_0077eef7 --->|"indirect"| None_callee
    thunk_FUN_00780e8c_callee["thunk_FUN_00780e8c"]
    FUN_0077eef7 -->|"call"| thunk_FUN_00780e8c_callee
    None_callee[""]
    FUN_0077eef7 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077eef7 --->|"indirect"| None_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077eef7 -->|"call"| FUN_00773c7b_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00774602` | `—` | `0x774602` | `0x77ef1c` | No | No |  |
| `FUN_0077eb3c` | `—` | `0x77eb3c` | `0x77efac` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77efc0` | No | No |  |
| `FUN_0077eebc` | `—` | `0x77eebc` | `0x77f002` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f020` | Yes | No |  |
| `thunk_FUN_00780e8c` | `—` | `0x780f88` | `0x77f053` | No | Yes | FUN_00780e8c |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f066` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f072` | Yes | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77f0a7` | No | No |  |
