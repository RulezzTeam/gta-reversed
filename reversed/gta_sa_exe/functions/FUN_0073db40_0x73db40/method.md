# Function: `FUN_0073db40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73db40` |
| **Signature** | `undefined FUN_0073db40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x73db40\n0x73db4e"]
    BB1["Block 1\n0x73db60\n0x73db64"]
    BB2["Block 2\n0x73db50\n0x73db5e"]
    BB3["Block 3\n0x73db65\n0x73db78"]
    BB4["Block 4\n0x73db7f\n0x73db7f"]
    BB5["Block 5\n0x73db82\n0x73db87"]
    BB6["Block 6\n0x73db89\n0x73db8c"]
    BB7["Block 7\n0x73db8e\n0x73db93"]
    BB8["Block 8\n0x73dc6d\n0x73dc6f"]
    BB9["Block 9\n0x73dc75\n0x73dc78"]
    BB10["Block 10\n0x73dc7e\n0x73dc8c"]
    BB11["Block 11\n0x73dc92\n0x73dca7"]
    BB12["Block 12\n0x73dca9\n0x73dcb2"]
    BB13["Block 13\n0x73dcb8\n0x73dcda"]
    BB14["Block 14\n0x73dcdc\n0x73dcf0"]
    BB15["Block 15\n0x73dcf2\n0x73dd09"]
    BB16["Block 16\n0x73dded\n0x73ddef"]
    BB17["Block 17\n0x73de09\n0x73de2f"]
    BB18["Block 18\n0x73de31\n0x73de3e"]
    BB19["Block 19\n0x73de40\n0x73de46"]
    BB20["Block 20\n0x73de48\n0x73de53"]
    BB21["Block 21\n0x73de58\n0x73de72"]
    BB22["Block 22\n0x73de74\n0x73de82"]
    BB23["Block 23\n0x73de84\n0x73de8a"]
    BB24["Block 24\n0x73de8c\n0x73de97"]
    BB25["Block 25\n0x73ddf1\n0x73ddf9"]
    BB26["Block 26\n0x73ddff\n0x73de04"]
    BB27["Block 27\n0x73dd0f\n0x73dd3e"]
    BB28["Block 28\n0x73dd40\n0x73dd4f"]
    BB29["Block 29\n0x73dd51\n0x73dd61"]
    BB30["Block 30\n0x73dd65\n0x73dd95"]
    BB31["Block 31\n0x73dd97\n0x73dda6"]
    BB32["Block 32\n0x73dda8\n0x73ddb8"]
    BB33["Block 33\n0x73ddbc\n0x73ddc5"]
    BB34["Block 34\n0x73ddcb\n0x73dddf"]
    BB35["Block 35\n0x73dde5\n0x73dde8"]
    BB36["Block 36\n0x73de9c\n0x73dea4"]
    BB37["Block 37\n0x73dea6\n0x73deae"]
    BB38["Block 38\n0x73deb5\n0x73deba"]
    BB39["Block 39\n0x73dec0\n0x73dec3"]
    BB40["Block 40\n0x73dec9\n0x73ded9"]
    BB41["Block 41\n0x73db9d\n0x73db9f"]
    BB42["Block 42\n0x73dba5\n0x73dbaa"]
    BB43["Block 43\n0x73dbac\n0x73dbaf"]
    BB44["Block 44\n0x73dbb5\n0x73dbce"]
    BB45["Block 45\n0x73dbd0\n0x73dbdf"]
    BB46["Block 46\n0x73dbe1\n0x73dbe7"]
    BB47["Block 47\n0x73dbe9\n0x73dbf4"]
    BB48["Block 48\n0x73dbf9\n0x73dc12"]
    BB49["Block 49\n0x73dc14\n0x73dc23"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB41
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB36
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73db40 | 0x73db4e | 0 | 2 |
| 1 | 0x73db60 | 0x73db64 | 1 | 1 |
| 2 | 0x73db50 | 0x73db5e | 1 | 1 |
| 3 | 0x73db65 | 0x73db78 | 2 | 4 |
| 4 | 0x73db7f | 0x73db7f | 1 | 1 |
| 5 | 0x73db82 | 0x73db87 | 2 | 2 |
| 6 | 0x73db89 | 0x73db8c | 1 | 2 |
| 7 | 0x73db8e | 0x73db93 | 1 | 1 |
| 8 | 0x73dc6d | 0x73dc6f | 1 | 2 |
| 9 | 0x73dc75 | 0x73dc78 | 1 | 2 |
| 10 | 0x73dc7e | 0x73dc8c | 1 | 2 |
| 11 | 0x73dc92 | 0x73dca7 | 1 | 2 |
| 12 | 0x73dca9 | 0x73dcb2 | 1 | 2 |
| 13 | 0x73dcb8 | 0x73dcda | 2 | 2 |
| 14 | 0x73dcdc | 0x73dcf0 | 1 | 1 |
| 15 | 0x73dcf2 | 0x73dd09 | 2 | 2 |
| 16 | 0x73dded | 0x73ddef | 1 | 2 |
| 17 | 0x73de09 | 0x73de2f | 3 | 2 |
| 18 | 0x73de31 | 0x73de3e | 1 | 2 |
| 19 | 0x73de40 | 0x73de46 | 1 | 2 |
| 20 | 0x73de48 | 0x73de53 | 1 | 1 |
| 21 | 0x73de58 | 0x73de72 | 4 | 2 |
| 22 | 0x73de74 | 0x73de82 | 1 | 2 |
| 23 | 0x73de84 | 0x73de8a | 1 | 2 |
| 24 | 0x73de8c | 0x73de97 | 1 | 1 |
| 25 | 0x73ddf1 | 0x73ddf9 | 1 | 2 |
| 26 | 0x73ddff | 0x73de04 | 1 | 1 |
| 27 | 0x73dd0f | 0x73dd3e | 1 | 2 |
| 28 | 0x73dd40 | 0x73dd4f | 1 | 2 |
| 29 | 0x73dd51 | 0x73dd61 | 1 | 1 |
| 30 | 0x73dd65 | 0x73dd95 | 3 | 2 |
| 31 | 0x73dd97 | 0x73dda6 | 1 | 2 |
| 32 | 0x73dda8 | 0x73ddb8 | 1 | 1 |
| 33 | 0x73ddbc | 0x73ddc5 | 3 | 2 |
| 34 | 0x73ddcb | 0x73dddf | 1 | 2 |
| 35 | 0x73dde5 | 0x73dde8 | 1 | 1 |
| 36 | 0x73de9c | 0x73dea4 | 11 | 2 |
| 37 | 0x73dea6 | 0x73deae | 1 | 1 |
| 38 | 0x73deb5 | 0x73deba | 2 | 2 |
| 39 | 0x73dec0 | 0x73dec3 | 1 | 2 |
| 40 | 0x73dec9 | 0x73ded9 | 1 | 0 |
| 41 | 0x73db9d | 0x73db9f | 1 | 2 |
| 42 | 0x73dba5 | 0x73dbaa | 1 | 2 |
| 43 | 0x73dbac | 0x73dbaf | 1 | 2 |
| 44 | 0x73dbb5 | 0x73dbce | 2 | 2 |
| 45 | 0x73dbd0 | 0x73dbdf | 1 | 2 |
| 46 | 0x73dbe1 | 0x73dbe7 | 1 | 2 |
| 47 | 0x73dbe9 | 0x73dbf4 | 1 | 1 |
| 48 | 0x73dbf9 | 0x73dc12 | 4 | 2 |
| 49 | 0x73dc14 | 0x73dc23 | 1 | 2 |
| 50 | 0x73dc25 | 0x73dc2b | 1 | 2 |
| 51 | 0x73dc2d | 0x73dc38 | 1 | 1 |
| 52 | 0x73dc3d | 0x73dc45 | 6 | 2 |
| 53 | 0x73dc4b | 0x73dc4e | 1 | 2 |
| 54 | 0x73dc50 | 0x73dc53 | 1 | 2 |
| 55 | 0x73dc55 | 0x73dc60 | 1 | 0 |
| 56 | 0x73dc63 | 0x73dc6a | 2 | 0 |
| 57 | 0x73db96 | 0x73db9a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 2 |
| `iVar6` | local | 7 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar5` | local | 1 |
| `uVar3` | local | 6 |
| `uVar4` | local | 4 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x73a280, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x73a2b0, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x685700, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x73a280, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x73a2b0, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743d70, 8) |
| call_arg | callee: (ram, 0x73a280, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x73a2b0, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073db40["FUN_0073db40"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_0073db40
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0073db40
    FUN_005ddbf0_caller["FUN_005ddbf0"]
    FUN_005ddbf0_caller --> FUN_0073db40
    FUN_005de400_caller["FUN_005de400"]
    FUN_005de400_caller --> FUN_0073db40
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_0073db40
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_0073db40 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073db40 -->|"call"| FUN_00743c60_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0073db40 -->|"call"| FUN_004aa3f0_callee
    FUN_0073a280_callee["FUN_0073a280"]
    FUN_0073db40 -->|"call"| FUN_0073a280_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0073db40 -->|"call"| FUN_004e69f0_callee
    FUN_0073a2b0_callee["FUN_0073a2b0"]
    FUN_0073db40 -->|"call"| FUN_0073a2b0_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0073db40 -->|"call"| FUN_004e69f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0073db40 -->|"call"| FUN_005df8f0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0073db40 -->|"call"| FUN_004d68b0_callee
    FUN_00685700_callee["FUN_00685700"]
    FUN_0073db40 -->|"call"| FUN_00685700_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0073db40 -->|"call"| FUN_004d68b0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0073db40 -->|"call"| FUN_00600f70_callee
    FUN_0073a280_callee["FUN_0073a280"]
    FUN_0073db40 -->|"call"| FUN_0073a280_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0073db40 -->|"call"| FUN_004e69f0_callee
    FUN_0073a2b0_callee["FUN_0073a2b0"]
    FUN_0073db40 -->|"call"| FUN_0073a2b0_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0073db40 -->|"call"| FUN_004e69f0_callee
    FUN_00743d70_callee["FUN_00743d70"]
    FUN_0073db40 -->|"call"| FUN_00743d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_005ddbf0` | `—` | `0x5ddbf0` |
| `FUN_005de400` | `—` | `0x5de400` |
| `FUN_00741fdd` | `—` | `0x741fdd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x73db55` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73db65` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x73db8e` | No | No |  |
| `FUN_0073a280` | `—` | `0x73a280` | `0x73dbc6` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73dbf4` | No | No |  |
| `FUN_0073a2b0` | `—` | `0x73a2b0` | `0x73dc0a` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73dc38` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73dcab` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x73dcce` | No | No |  |
| `FUN_00685700` | `—` | `0x685700` | `0x73dcde` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x73dce8` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x73dcf8` | No | No |  |
| `FUN_0073a280` | `—` | `0x73a280` | `0x73dd20` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73dd5c` | No | No |  |
| `FUN_0073a2b0` | `—` | `0x73a2b0` | `0x73dd77` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73ddb3` | No | No |  |
| `FUN_00743d70` | `—` | `0x743d70` | `0x73de0b` | No | No |  |
| `FUN_0073a280` | `—` | `0x73a280` | `0x73de27` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73de53` | No | No |  |
| `FUN_0073a2b0` | `—` | `0x73a2b0` | `0x73de6a` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73de97` | No | No |  |
| `FUN_0073aeb0` | `—` | `0x73aeb0` | `0x73dea9` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x73dec9` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a180` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc26` | FUN_005ddbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de42e` | FUN_005de400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de44f` | FUN_005de400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de1c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f207` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d934` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7420f1` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
