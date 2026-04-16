# Function: `FUN_00598a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598a60` |
| **Signature** | `undefined FUN_00598a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x598a60\n0x598a7d"]
    BB1["Block 1\n0x598a7f\n0x598a85"]
    BB2["Block 2\n0x598a87\n0x598a8d"]
    BB3["Block 3\n0x598a8f\n0x598a92"]
    BB4["Block 4\n0x598a98\n0x598a9a"]
    BB5["Block 5\n0x598aa0\n0x598aaa"]
    BB6["Block 6\n0x598ab0\n0x598ac2"]
    BB7["Block 7\n0x598ad0\n0x598ad8"]
    BB8["Block 8\n0x598ada\n0x598ae8"]
    BB9["Block 9\n0x598aed\n0x598b08"]
    BB10["Block 10\n0x598b0f\n0x598b0f"]
    BB11["Block 11\n0x598b0a\n0x598b0d"]
    BB12["Block 12\n0x598b14\n0x598b37"]
    BB13["Block 13\n0x598b39\n0x598b3c"]
    BB14["Block 14\n0x598b40\n0x598b50"]
    BB15["Block 15\n0x598b59\n0x598b65"]
    BB16["Block 16\n0x598b6b\n0x598b70"]
    BB17["Block 17\n0x598b76\n0x598b8d"]
    BB18["Block 18\n0x598b91\n0x598b9c"]
    BB19["Block 19\n0x598ba2\n0x598bac"]
    BB20["Block 20\n0x598baf\n0x598bb9"]
    BB21["Block 21\n0x598bbb\n0x598bc2"]
    BB22["Block 22\n0x598bc6\n0x598bc6"]
    BB23["Block 23\n0x598bc6\n0x598bc6"]
    BB24["Block 24\n0x598bc8\n0x598bd2"]
    BB25["Block 25\n0x598bd4\n0x598bd4"]
    BB26["Block 26\n0x598bd4\n0x598bd4"]
    BB27["Block 27\n0x598bd6\n0x598bdf"]
    BB28["Block 28\n0x598be1\n0x598be1"]
    BB29["Block 29\n0x598be1\n0x598be1"]
    BB30["Block 30\n0x598be7\n0x598bf1"]
    BB31["Block 31\n0x598bf3\n0x598bfa"]
    BB32["Block 32\n0x598bfe\n0x598bfe"]
    BB33["Block 33\n0x598bfe\n0x598bfe"]
    BB34["Block 34\n0x598c00\n0x598c07"]
    BB35["Block 35\n0x598c09\n0x598c09"]
    BB36["Block 36\n0x598c09\n0x598c09"]
    BB37["Block 37\n0x598c0b\n0x598c14"]
    BB38["Block 38\n0x598c16\n0x598c16"]
    BB39["Block 39\n0x598c16\n0x598c16"]
    BB40["Block 40\n0x598c1c\n0x598c29"]
    BB41["Block 41\n0x598c2b\n0x598c32"]
    BB42["Block 42\n0x598c36\n0x598c36"]
    BB43["Block 43\n0x598c36\n0x598c36"]
    BB44["Block 44\n0x598c38\n0x598c42"]
    BB45["Block 45\n0x598c44\n0x598c44"]
    BB46["Block 46\n0x598c44\n0x598c44"]
    BB47["Block 47\n0x598c46\n0x598c4f"]
    BB48["Block 48\n0x598c51\n0x598c51"]
    BB49["Block 49\n0x598c51\n0x598c51"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB6
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 32 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598a60 | 0x598a7d | 0 | 2 |
| 1 | 0x598a7f | 0x598a85 | 1 | 1 |
| 2 | 0x598a87 | 0x598a8d | 2 | 2 |
| 3 | 0x598a8f | 0x598a92 | 2 | 2 |
| 4 | 0x598a98 | 0x598a9a | 1 | 2 |
| 5 | 0x598aa0 | 0x598aaa | 1 | 1 |
| 6 | 0x598ab0 | 0x598ac2 | 2 | 2 |
| 7 | 0x598ad0 | 0x598ad8 | 2 | 2 |
| 8 | 0x598ada | 0x598ae8 | 1 | 1 |
| 9 | 0x598aed | 0x598b08 | 2 | 2 |
| 10 | 0x598b0f | 0x598b0f | 1 | 1 |
| 11 | 0x598b0a | 0x598b0d | 1 | 1 |
| 12 | 0x598b14 | 0x598b37 | 2 | 2 |
| 13 | 0x598b39 | 0x598b3c | 1 | 1 |
| 14 | 0x598b40 | 0x598b50 | 2 | 2 |
| 15 | 0x598b59 | 0x598b65 | 2 | 2 |
| 16 | 0x598b6b | 0x598b70 | 2 | 2 |
| 17 | 0x598b76 | 0x598b8d | 1 | 1 |
| 18 | 0x598b91 | 0x598b9c | 2 | 2 |
| 19 | 0x598ba2 | 0x598bac | 1 | 1 |
| 20 | 0x598baf | 0x598bb9 | 2 | 2 |
| 21 | 0x598bbb | 0x598bc2 | 1 | 1 |
| 22 | 0x598bc6 | 0x598bc6 | 2 | 2 |
| 23 | 0x598bc6 | 0x598bc6 | 1 | 1 |
| 24 | 0x598bc8 | 0x598bd2 | 1 | 1 |
| 25 | 0x598bd4 | 0x598bd4 | 2 | 2 |
| 26 | 0x598bd4 | 0x598bd4 | 1 | 1 |
| 27 | 0x598bd6 | 0x598bdf | 1 | 1 |
| 28 | 0x598be1 | 0x598be1 | 2 | 2 |
| 29 | 0x598be1 | 0x598be1 | 1 | 1 |
| 30 | 0x598be7 | 0x598bf1 | 2 | 2 |
| 31 | 0x598bf3 | 0x598bfa | 1 | 1 |
| 32 | 0x598bfe | 0x598bfe | 2 | 2 |
| 33 | 0x598bfe | 0x598bfe | 1 | 1 |
| 34 | 0x598c00 | 0x598c07 | 1 | 1 |
| 35 | 0x598c09 | 0x598c09 | 2 | 2 |
| 36 | 0x598c09 | 0x598c09 | 1 | 1 |
| 37 | 0x598c0b | 0x598c14 | 1 | 1 |
| 38 | 0x598c16 | 0x598c16 | 2 | 2 |
| 39 | 0x598c16 | 0x598c16 | 1 | 1 |
| 40 | 0x598c1c | 0x598c29 | 2 | 2 |
| 41 | 0x598c2b | 0x598c32 | 1 | 1 |
| 42 | 0x598c36 | 0x598c36 | 2 | 2 |
| 43 | 0x598c36 | 0x598c36 | 1 | 1 |
| 44 | 0x598c38 | 0x598c42 | 1 | 1 |
| 45 | 0x598c44 | 0x598c44 | 2 | 2 |
| 46 | 0x598c44 | 0x598c44 | 1 | 1 |
| 47 | 0x598c46 | 0x598c4f | 1 | 1 |
| 48 | 0x598c51 | 0x598c51 | 2 | 2 |
| 49 | 0x598c51 | 0x598c51 | 1 | 1 |
| 50 | 0x598c57 | 0x598c64 | 2 | 2 |
| 51 | 0x598c66 | 0x598c6d | 1 | 1 |
| 52 | 0x598c71 | 0x598c71 | 2 | 2 |
| 53 | 0x598c71 | 0x598c71 | 1 | 1 |
| 54 | 0x598c73 | 0x598c80 | 1 | 1 |
| 55 | 0x598c82 | 0x598c82 | 2 | 2 |
| 56 | 0x598c82 | 0x598c82 | 1 | 1 |
| 57 | 0x598c84 | 0x598c8d | 1 | 1 |
| 58 | 0x598c8f | 0x598c8f | 2 | 2 |
| 59 | 0x598c8f | 0x598c8f | 1 | 1 |
| 60 | 0x598c95 | 0x598cb6 | 2 | 2 |
| 61 | 0x598cbe | 0x598cc0 | 2 | 2 |
| 62 | 0x598cc2 | 0x598cd6 | 1 | 1 |
| 63 | 0x598cd8 | 0x598ce2 | 2 | 2 |
| 64 | 0x598ce4 | 0x598ced | 1 | 1 |
| 65 | 0x598cf1 | 0x598cf1 | 2 | 2 |
| 66 | 0x598cf1 | 0x598cf1 | 1 | 1 |
| 67 | 0x598cf3 | 0x598cfc | 1 | 1 |
| 68 | 0x598cfe | 0x598cfe | 2 | 2 |
| 69 | 0x598cfe | 0x598cfe | 1 | 1 |
| 70 | 0x598d00 | 0x598d09 | 1 | 1 |
| 71 | 0x598d0b | 0x598d0b | 2 | 2 |
| 72 | 0x598d0b | 0x598d0b | 1 | 1 |
| 73 | 0x598d11 | 0x598d15 | 2 | 2 |
| 74 | 0x598d1a | 0x598d3c | 2 | 2 |
| 75 | 0x598d42 | 0x598d46 | 2 | 2 |
| 76 | 0x598d48 | 0x598d4e | 1 | 1 |
| 77 | 0x598d51 | 0x598d58 | 2 | 2 |
| 78 | 0x598d5a | 0x598d66 | 1 | 2 |
| 79 | 0x598d6c | 0x598d6c | 2 | 1 |
| 80 | 0x598d70 | 0x598d74 | 2 | 2 |
| 81 | 0x598d76 | 0x598d7c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_60` | local | 8 |
| `fStack_64` | local | 8 |
| `fVar1` | local | 1 |
| `iStack_6c` | local | 3 |
| `iStack_70` | local | 3 |
| `iStack_74` | local | 3 |
| `iStack_78` | local | 7 |
| `iStack_7c` | local | 6 |
| `iStack_80` | local | 3 |
| `iVar3` | local | 53 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 36 |
| `pfVar4` | local | 6 |
| `pfVar7` | local | 12 |
| `pfVar8` | local | 4 |
| `pfVar9` | local | 45 |
| `piVar2` | local | 3 |
| `piVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000454, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598a60["FUN_00598a60"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00598a60
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00598a60 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00598a60 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00598a60 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x598adc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x598ae8` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x598af9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598fe5` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
