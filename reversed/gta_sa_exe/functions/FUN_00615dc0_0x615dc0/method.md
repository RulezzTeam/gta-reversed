# Function: `FUN_00615dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x615dc0` |
| **Signature** | `undefined FUN_00615dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x615dc0\n0x615dcf"]
    BB1["Block 1\n0x615dd5\n0x615dda"]
    BB2["Block 2\n0x615de1\n0x615de1"]
    BB3["Block 3\n0x615ddc\n0x615ddf"]
    BB4["Block 4\n0x615de4\n0x615e18"]
    BB5["Block 5\n0x615f4d\n0x615f55"]
    BB6["Block 6\n0x615f94\n0x615f94"]
    BB7["Block 7\n0x615f57\n0x615f5c"]
    BB8["Block 8\n0x615f63\n0x615f63"]
    BB9["Block 9\n0x615f5e\n0x615f61"]
    BB10["Block 10\n0x615f66\n0x615f92"]
    BB11["Block 11\n0x615f9c\n0x615fa9"]
    BB12["Block 12\n0x615fab\n0x615fb4"]
    BB13["Block 13\n0x615fbe\n0x615fbe"]
    BB14["Block 14\n0x615fb6\n0x615fbc"]
    BB15["Block 15\n0x615fc4\n0x615fcf"]
    BB16["Block 16\n0x615fd1\n0x615fe3"]
    BB17["Block 17\n0x615fe5\n0x615ff0"]
    BB18["Block 18\n0x615fee\n0x615ff0"]
    BB19["Block 19\n0x615fee\n0x615ff0"]
    BB20["Block 20\n0x615e1e\n0x615e2b"]
    BB21["Block 21\n0x615e31\n0x615e3a"]
    BB22["Block 22\n0x615e40\n0x615e49"]
    BB23["Block 23\n0x615e4f\n0x615e58"]
    BB24["Block 24\n0x615f40\n0x615f4b"]
    BB25["Block 25\n0x615e5e\n0x615e67"]
    BB26["Block 26\n0x615e69\n0x615e72"]
    BB27["Block 27\n0x615e74\n0x615e7f"]
    BB28["Block 28\n0x615e81\n0x615e8c"]
    BB29["Block 29\n0x615fee\n0x615ff0"]
    BB30["Block 30\n0x615e92\n0x615e9b"]
    BB31["Block 31\n0x615fee\n0x615ff0"]
    BB32["Block 32\n0x615eb9\n0x615ec4"]
    BB33["Block 33\n0x615ec6\n0x615ed1"]
    BB34["Block 34\n0x615ed3\n0x615edc"]
    BB35["Block 35\n0x615ede\n0x615eea"]
    BB36["Block 36\n0x615ea5\n0x615eb8"]
    BB37["Block 37\n0x615eec\n0x615ef1"]
    BB38["Block 38\n0x615fee\n0x615ff0"]
    BB39["Block 39\n0x615ef7\n0x615efa"]
    BB40["Block 40\n0x615fee\n0x615ff0"]
    BB41["Block 41\n0x615f00\n0x615f0a"]
    BB42["Block 42\n0x615fee\n0x615ff0"]
    BB43["Block 43\n0x615f10\n0x615f1b"]
    BB44["Block 44\n0x615f1d\n0x615f24"]
    BB45["Block 45\n0x615f26\n0x615f26"]
    BB46["Block 46\n0x615f2c\n0x615f3f"]
    BB47["Block 47\n0x615fee\n0x615ff0"]
    BB0 -->|"branch false"| BB47
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB47
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB47
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB45
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB47
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB47
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB47
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x615dc0 | 0x615dcf | 0 | 2 |
| 1 | 0x615dd5 | 0x615dda | 1 | 2 |
| 2 | 0x615de1 | 0x615de1 | 1 | 1 |
| 3 | 0x615ddc | 0x615ddf | 1 | 1 |
| 4 | 0x615de4 | 0x615e18 | 2 | 2 |
| 5 | 0x615f4d | 0x615f55 | 1 | 2 |
| 6 | 0x615f94 | 0x615f94 | 1 | 1 |
| 7 | 0x615f57 | 0x615f5c | 1 | 2 |
| 8 | 0x615f63 | 0x615f63 | 1 | 1 |
| 9 | 0x615f5e | 0x615f61 | 1 | 1 |
| 10 | 0x615f66 | 0x615f92 | 2 | 1 |
| 11 | 0x615f9c | 0x615fa9 | 2 | 2 |
| 12 | 0x615fab | 0x615fb4 | 1 | 2 |
| 13 | 0x615fbe | 0x615fbe | 2 | 1 |
| 14 | 0x615fb6 | 0x615fbc | 1 | 1 |
| 15 | 0x615fc4 | 0x615fcf | 2 | 2 |
| 16 | 0x615fd1 | 0x615fe3 | 1 | 2 |
| 17 | 0x615fe5 | 0x615ff0 | 1 | 0 |
| 18 | 0x615fee | 0x615ff0 | 1 | 0 |
| 19 | 0x615fee | 0x615ff0 | 1 | 0 |
| 20 | 0x615e1e | 0x615e2b | 1 | 2 |
| 21 | 0x615e31 | 0x615e3a | 1 | 2 |
| 22 | 0x615e40 | 0x615e49 | 1 | 2 |
| 23 | 0x615e4f | 0x615e58 | 1 | 2 |
| 24 | 0x615f40 | 0x615f4b | 4 | 1 |
| 25 | 0x615e5e | 0x615e67 | 1 | 2 |
| 26 | 0x615e69 | 0x615e72 | 1 | 2 |
| 27 | 0x615e74 | 0x615e7f | 1 | 2 |
| 28 | 0x615e81 | 0x615e8c | 1 | 2 |
| 29 | 0x615fee | 0x615ff0 | 1 | 0 |
| 30 | 0x615e92 | 0x615e9b | 1 | 2 |
| 31 | 0x615fee | 0x615ff0 | 1 | 0 |
| 32 | 0x615eb9 | 0x615ec4 | 2 | 2 |
| 33 | 0x615ec6 | 0x615ed1 | 1 | 2 |
| 34 | 0x615ed3 | 0x615edc | 1 | 2 |
| 35 | 0x615ede | 0x615eea | 2 | 2 |
| 36 | 0x615ea5 | 0x615eb8 | 5 | 0 |
| 37 | 0x615eec | 0x615ef1 | 1 | 2 |
| 38 | 0x615fee | 0x615ff0 | 1 | 0 |
| 39 | 0x615ef7 | 0x615efa | 1 | 2 |
| 40 | 0x615fee | 0x615ff0 | 1 | 0 |
| 41 | 0x615f00 | 0x615f0a | 1 | 2 |
| 42 | 0x615fee | 0x615ff0 | 1 | 0 |
| 43 | 0x615f10 | 0x615f1b | 1 | 2 |
| 44 | 0x615f1d | 0x615f24 | 1 | 1 |
| 45 | 0x615f26 | 0x615f26 | 2 | 2 |
| 46 | 0x615f2c | 0x615f3f | 2 | 0 |
| 47 | 0x615fee | 0x615ff0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar4` | local | 3 |
| `fStack_4` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar9` | local | 1 |
| `iVar8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar6` | local | 6 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59f120, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x536bc0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x610ed0, 8) |
| call_arg | callee: (ram, 0x614670, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00615dc0["FUN_00615dc0"]
    FUN_00616190_caller["FUN_00616190"]
    FUN_00616190_caller --> FUN_00615dc0
    FUN_006160a0_caller["FUN_006160a0"]
    FUN_006160a0_caller --> FUN_00615dc0
    FUN_0059f120_callee["FUN_0059f120"]
    FUN_00615dc0 -->|"call"| FUN_0059f120_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00615dc0 -->|"call"| FUN_00534540_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00615dc0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00615dc0 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00615dc0 -->|"call"| FUN_00534540_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_00615dc0 -->|"call"| FUN_00732b20_callee
    FUN_00536bc0_callee["FUN_00536bc0"]
    FUN_00615dc0 -->|"call"| FUN_00536bc0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00615dc0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00615dc0 --->|"indirect"| None_callee
    FUN_00610ed0_callee["FUN_00610ed0"]
    FUN_00615dc0 -->|"call"| FUN_00610ed0_callee
    FUN_00614670_callee["FUN_00614670"]
    FUN_00615dc0 -->|"call"| FUN_00614670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616190` | `—` | `0x616190` |
| `FUN_006160a0` | `—` | `0x6160a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059f120` | `—` | `0x59f120` | `0x615dc8` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x615e94` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x615ea6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x615eb4` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x615ed5` | No | No |  |
| `FUN_00732b20` | `—` | `0x732b20` | `0x615f11` | No | No |  |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x615f1f` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x615f2d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x615f3b` | Yes | No |  |
| `FUN_00610ed0` | `—` | `0x610ed0` | `0x615fd2` | No | No |  |
| `FUN_00614670` | `—` | `0x614670` | `0x615fe6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61613a` | FUN_006160a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616236` | FUN_00616190 | — | UNCONDITIONAL_CALL | Yes | Yes |
