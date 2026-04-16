# Function: `FUN_007a67a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a67a3` |
| **Signature** | `undefined FUN_007a67a3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x7a67a3\n0x7a67c2"]
    BB1["Block 1\n0x7a67de\n0x7a67e1"]
    BB2["Block 2\n0x7a6938\n0x7a6941"]
    BB3["Block 3\n0x7a67e7\n0x7a67ea"]
    BB4["Block 4\n0x7a6938\n0x7a6941"]
    BB5["Block 5\n0x7a67f0\n0x7a67ff"]
    BB6["Block 6\n0x7a67c4\n0x7a67c7"]
    BB7["Block 7\n0x7a6938\n0x7a6941"]
    BB8["Block 8\n0x7a67cd\n0x7a67dc"]
    BB9["Block 9\n0x7a6802\n0x7a680c"]
    BB10["Block 10\n0x7a680e\n0x7a6814"]
    BB11["Block 11\n0x7a6831\n0x7a6831"]
    BB12["Block 12\n0x7a6816\n0x7a6817"]
    BB13["Block 13\n0x7a682b\n0x7a682f"]
    BB14["Block 14\n0x7a6819\n0x7a681a"]
    BB15["Block 15\n0x7a6825\n0x7a6829"]
    BB16["Block 16\n0x7a681c\n0x7a681d"]
    BB17["Block 17\n0x7a681f\n0x7a6823"]
    BB18["Block 18\n0x7a6835\n0x7a683b"]
    BB19["Block 19\n0x7a683d\n0x7a6840"]
    BB20["Block 20\n0x7a6842\n0x7a6846"]
    BB21["Block 21\n0x7a6848\n0x7a6848"]
    BB22["Block 22\n0x7a684c\n0x7a685a"]
    BB23["Block 23\n0x7a6860\n0x7a686e"]
    BB24["Block 24\n0x7a6874\n0x7a6878"]
    BB25["Block 25\n0x7a687e\n0x7a6895"]
    BB26["Block 26\n0x7a6897\n0x7a6897"]
    BB27["Block 27\n0x7a689a\n0x7a68a3"]
    BB28["Block 28\n0x7a68a5\n0x7a68ae"]
    BB29["Block 29\n0x7a68b0\n0x7a68b9"]
    BB30["Block 30\n0x7a68bb\n0x7a68c1"]
    BB31["Block 31\n0x7a68c5\n0x7a68ce"]
    BB32["Block 32\n0x7a68d0\n0x7a68d3"]
    BB33["Block 33\n0x7a68d5\n0x7a68dc"]
    BB34["Block 34\n0x7a68de\n0x7a68e2"]
    BB35["Block 35\n0x7a68e3\n0x7a68e7"]
    BB36["Block 36\n0x7a68e9\n0x7a68fd"]
    BB37["Block 37\n0x7a693d\n0x7a6941"]
    BB38["Block 38\n0x7a68ff\n0x7a6927"]
    BB39["Block 39\n0x7a6929\n0x7a6932"]
    BB40["Block 40\n0x7a6934\n0x7a6936"]
    BB41["Block 41\n0x7a693d\n0x7a6941"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a67a3 | 0x7a67c2 | 0 | 2 |
| 1 | 0x7a67de | 0x7a67e1 | 1 | 2 |
| 2 | 0x7a6938 | 0x7a6941 | 1 | 0 |
| 3 | 0x7a67e7 | 0x7a67ea | 1 | 2 |
| 4 | 0x7a6938 | 0x7a6941 | 1 | 0 |
| 5 | 0x7a67f0 | 0x7a67ff | 1 | 1 |
| 6 | 0x7a67c4 | 0x7a67c7 | 1 | 2 |
| 7 | 0x7a6938 | 0x7a6941 | 1 | 0 |
| 8 | 0x7a67cd | 0x7a67dc | 1 | 1 |
| 9 | 0x7a6802 | 0x7a680c | 2 | 2 |
| 10 | 0x7a680e | 0x7a6814 | 2 | 2 |
| 11 | 0x7a6831 | 0x7a6831 | 1 | 1 |
| 12 | 0x7a6816 | 0x7a6817 | 1 | 2 |
| 13 | 0x7a682b | 0x7a682f | 1 | 1 |
| 14 | 0x7a6819 | 0x7a681a | 1 | 2 |
| 15 | 0x7a6825 | 0x7a6829 | 1 | 1 |
| 16 | 0x7a681c | 0x7a681d | 1 | 2 |
| 17 | 0x7a681f | 0x7a6823 | 1 | 1 |
| 18 | 0x7a6835 | 0x7a683b | 5 | 2 |
| 19 | 0x7a683d | 0x7a6840 | 2 | 2 |
| 20 | 0x7a6842 | 0x7a6846 | 1 | 2 |
| 21 | 0x7a6848 | 0x7a6848 | 1 | 1 |
| 22 | 0x7a684c | 0x7a685a | 3 | 2 |
| 23 | 0x7a6860 | 0x7a686e | 1 | 2 |
| 24 | 0x7a6874 | 0x7a6878 | 1 | 2 |
| 25 | 0x7a687e | 0x7a6895 | 1 | 2 |
| 26 | 0x7a6897 | 0x7a6897 | 1 | 1 |
| 27 | 0x7a689a | 0x7a68a3 | 2 | 2 |
| 28 | 0x7a68a5 | 0x7a68ae | 1 | 2 |
| 29 | 0x7a68b0 | 0x7a68b9 | 1 | 2 |
| 30 | 0x7a68bb | 0x7a68c1 | 1 | 1 |
| 31 | 0x7a68c5 | 0x7a68ce | 4 | 2 |
| 32 | 0x7a68d0 | 0x7a68d3 | 2 | 1 |
| 33 | 0x7a68d5 | 0x7a68dc | 2 | 2 |
| 34 | 0x7a68de | 0x7a68e2 | 1 | 1 |
| 35 | 0x7a68e3 | 0x7a68e7 | 2 | 2 |
| 36 | 0x7a68e9 | 0x7a68fd | 1 | 2 |
| 37 | 0x7a693d | 0x7a6941 | 1 | 0 |
| 38 | 0x7a68ff | 0x7a6927 | 2 | 2 |
| 39 | 0x7a6929 | 0x7a6932 | 1 | 2 |
| 40 | 0x7a6934 | 0x7a6936 | 1 | 1 |
| 41 | 0x7a693d | 0x7a6941 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_20` | local | 19 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 17 |
| `piVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar2` | local | 6 |
| `uVar5` | local | 6 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a67a3["FUN_007a67a3"]
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a67a3 -->|"call"| FUN_007b3be1_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007a67a3 -->|"call"| FUN_007b25ab_callee
    None_callee[""]
    FUN_007a67a3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a67a3 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a67a3 -->|"call"| FUN_007affb1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a6853` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7a6867` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a68f8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a6922` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a692b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816b8` | — | — | DATA | No | Yes |
