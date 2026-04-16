# Function: `FUN_00409d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409d10` |
| **Signature** | `undefined FUN_00409d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x409d10\n0x409d34"]
    BB1["Block 1\n0x409d36\n0x409d49"]
    BB2["Block 2\n0x409d4b\n0x409d7d"]
    BB3["Block 3\n0x409d7e\n0x409d83"]
    BB4["Block 4\n0x409d89\n0x409d93"]
    BB5["Block 5\n0x409d95\n0x409d9d"]
    BB6["Block 6\n0x409da4\n0x409db0"]
    BB7["Block 7\n0x409db2\n0x409db9"]
    BB8["Block 8\n0x409dbb\n0x409dbf"]
    BB9["Block 9\n0x409dc1\n0x409dc9"]
    BB10["Block 10\n0x409dcb\n0x409dd4"]
    BB11["Block 11\n0x409dd6\n0x409ddf"]
    BB12["Block 12\n0x409de1\n0x409de7"]
    BB13["Block 13\n0x409dea\n0x409dec"]
    BB14["Block 14\n0x409df2\n0x409dfc"]
    BB15["Block 15\n0x409dfe\n0x409e06"]
    BB16["Block 16\n0x409e10\n0x409e1c"]
    BB17["Block 17\n0x409e1e\n0x409e25"]
    BB18["Block 18\n0x409e27\n0x409e2b"]
    BB19["Block 19\n0x409e2d\n0x409e35"]
    BB20["Block 20\n0x409e37\n0x409e40"]
    BB21["Block 21\n0x409e42\n0x409e57"]
    BB22["Block 22\n0x409e59\n0x409e5b"]
    BB23["Block 23\n0x409e65\n0x409e7b"]
    BB24["Block 24\n0x409e80\n0x409e85"]
    BB25["Block 25\n0x409e87\n0x409e8a"]
    BB26["Block 26\n0x409e8c\n0x409e8c"]
    BB27["Block 27\n0x409e8e\n0x409e92"]
    BB28["Block 28\n0x409e94\n0x409e97"]
    BB29["Block 29\n0x409e99\n0x409e99"]
    BB30["Block 30\n0x409e9b\n0x409ea0"]
    BB31["Block 31\n0x409ea2\n0x409ea5"]
    BB32["Block 32\n0x409ea7\n0x409ea7"]
    BB33["Block 33\n0x409ea9\n0x409eae"]
    BB34["Block 34\n0x409eb0\n0x409eb3"]
    BB35["Block 35\n0x409eb5\n0x409eb5"]
    BB36["Block 36\n0x409eb7\n0x409ebc"]
    BB37["Block 37\n0x409ebe\n0x409ec1"]
    BB38["Block 38\n0x409ec3\n0x409ec3"]
    BB39["Block 39\n0x409ec5\n0x409eca"]
    BB40["Block 40\n0x409ecc\n0x409ecf"]
    BB41["Block 41\n0x409ed1\n0x409ed1"]
    BB42["Block 42\n0x409ed3\n0x409ed8"]
    BB43["Block 43\n0x409eda\n0x409edd"]
    BB44["Block 44\n0x409edf\n0x409edf"]
    BB45["Block 45\n0x409ee1\n0x409ee6"]
    BB46["Block 46\n0x409ee8\n0x409eeb"]
    BB47["Block 47\n0x409eed\n0x409eed"]
    BB48["Block 48\n0x409eef\n0x409ef4"]
    BB49["Block 49\n0x409ef6\n0x409ef9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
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
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409d10 | 0x409d34 | 0 | 2 |
| 1 | 0x409d36 | 0x409d49 | 1 | 2 |
| 2 | 0x409d4b | 0x409d7d | 1 | 0 |
| 3 | 0x409d7e | 0x409d83 | 2 | 2 |
| 4 | 0x409d89 | 0x409d93 | 1 | 2 |
| 5 | 0x409d95 | 0x409d9d | 1 | 1 |
| 6 | 0x409da4 | 0x409db0 | 2 | 2 |
| 7 | 0x409db2 | 0x409db9 | 1 | 2 |
| 8 | 0x409dbb | 0x409dbf | 1 | 2 |
| 9 | 0x409dc1 | 0x409dc9 | 1 | 2 |
| 10 | 0x409dcb | 0x409dd4 | 1 | 2 |
| 11 | 0x409dd6 | 0x409ddf | 1 | 2 |
| 12 | 0x409de1 | 0x409de7 | 1 | 1 |
| 13 | 0x409dea | 0x409dec | 6 | 2 |
| 14 | 0x409df2 | 0x409dfc | 3 | 2 |
| 15 | 0x409dfe | 0x409e06 | 1 | 1 |
| 16 | 0x409e10 | 0x409e1c | 2 | 2 |
| 17 | 0x409e1e | 0x409e25 | 1 | 2 |
| 18 | 0x409e27 | 0x409e2b | 1 | 2 |
| 19 | 0x409e2d | 0x409e35 | 1 | 2 |
| 20 | 0x409e37 | 0x409e40 | 1 | 2 |
| 21 | 0x409e42 | 0x409e57 | 1 | 1 |
| 22 | 0x409e59 | 0x409e5b | 5 | 2 |
| 23 | 0x409e65 | 0x409e7b | 4 | 1 |
| 24 | 0x409e80 | 0x409e85 | 2 | 2 |
| 25 | 0x409e87 | 0x409e8a | 1 | 2 |
| 26 | 0x409e8c | 0x409e8c | 1 | 1 |
| 27 | 0x409e8e | 0x409e92 | 3 | 2 |
| 28 | 0x409e94 | 0x409e97 | 1 | 2 |
| 29 | 0x409e99 | 0x409e99 | 1 | 1 |
| 30 | 0x409e9b | 0x409ea0 | 3 | 2 |
| 31 | 0x409ea2 | 0x409ea5 | 1 | 2 |
| 32 | 0x409ea7 | 0x409ea7 | 1 | 1 |
| 33 | 0x409ea9 | 0x409eae | 3 | 2 |
| 34 | 0x409eb0 | 0x409eb3 | 1 | 2 |
| 35 | 0x409eb5 | 0x409eb5 | 1 | 1 |
| 36 | 0x409eb7 | 0x409ebc | 3 | 2 |
| 37 | 0x409ebe | 0x409ec1 | 1 | 2 |
| 38 | 0x409ec3 | 0x409ec3 | 1 | 1 |
| 39 | 0x409ec5 | 0x409eca | 3 | 2 |
| 40 | 0x409ecc | 0x409ecf | 1 | 2 |
| 41 | 0x409ed1 | 0x409ed1 | 1 | 1 |
| 42 | 0x409ed3 | 0x409ed8 | 3 | 2 |
| 43 | 0x409eda | 0x409edd | 1 | 2 |
| 44 | 0x409edf | 0x409edf | 1 | 1 |
| 45 | 0x409ee1 | 0x409ee6 | 3 | 2 |
| 46 | 0x409ee8 | 0x409eeb | 1 | 2 |
| 47 | 0x409eed | 0x409eed | 1 | 1 |
| 48 | 0x409eef | 0x409ef4 | 3 | 2 |
| 49 | 0x409ef6 | 0x409ef9 | 1 | 2 |
| 50 | 0x409efb | 0x409efb | 1 | 1 |
| 51 | 0x409efd | 0x409f02 | 3 | 2 |
| 52 | 0x409f04 | 0x409f07 | 1 | 2 |
| 53 | 0x409f09 | 0x409f09 | 1 | 1 |
| 54 | 0x409f0b | 0x409f13 | 3 | 2 |
| 55 | 0x409f19 | 0x409f1b | 1 | 2 |
| 56 | 0x409f1d | 0x409f24 | 1 | 2 |
| 57 | 0x409f26 | 0x409f32 | 1 | 2 |
| 58 | 0x409f38 | 0x409f3d | 1 | 1 |
| 59 | 0x409f34 | 0x409f36 | 1 | 1 |
| 60 | 0x409f40 | 0x409f43 | 2 | 2 |
| 61 | 0x409f45 | 0x409f5a | 1 | 1 |
| 62 | 0x409f5c | 0x409f62 | 3 | 1 |
| 63 | 0x409f65 | 0x409f90 | 2 | 2 |
| 64 | 0x409f92 | 0x409f97 | 1 | 1 |
| 65 | 0x409f9a | 0x409fe8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iStack_4` | local | 27 |
| `iVar2` | local | 17 |
| `iVar5` | local | 46 |
| `iVar6` | local | 1 |
| `iVar8` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `piVar4` | local | 6 |
| `puVar7` | local | 1 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df150, 8) |
| call_arg | callee: (ram, 0x486240, 8) |
| call_arg | callee: (ram, 0x59f120, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x565510, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x731a70, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x5324a0, 8) |
| call_arg | callee: (ram, 0x4c4b70, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x1000031f, 4) |
| global_write | addr: (unique, 0x10000323, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000327, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409d10["FUN_00409d10"]
    FUN_0040b450_caller["FUN_0040b450"]
    FUN_0040b450_caller --> FUN_00409d10
    FUN_005e00f0_caller["FUN_005e00f0"]
    FUN_005e00f0_caller --> FUN_00409d10
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00409d10 -->|"call"| FUN_0053cf30_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00409d10 -->|"call"| FUN_004087e0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00409d10 -->|"call"| FUN_005df8f0_callee
    FUN_005df150_callee["FUN_005df150"]
    FUN_00409d10 -->|"call"| FUN_005df150_callee
    FUN_00486240_callee["FUN_00486240"]
    FUN_00409d10 -->|"call"| FUN_00486240_callee
    FUN_0059f120_callee["FUN_0059f120"]
    FUN_00409d10 -->|"call"| FUN_0059f120_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00409d10 -->|"call"| FUN_00563280_callee
    FUN_00565510_callee["FUN_00565510"]
    FUN_00409d10 -->|"call"| FUN_00565510_callee
    None_callee[""]
    FUN_00409d10 --->|"indirect"| None_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00409d10 -->|"call"| FUN_0053cf30_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_00409d10 -->|"call"| FUN_00731a00_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409d10 -->|"call"| FUN_004089a0_callee
    FUN_00731a70_callee["FUN_00731a70"]
    FUN_00409d10 -->|"call"| FUN_00731a70_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409d10 -->|"call"| FUN_004089a0_callee
    FUN_005324a0_callee["FUN_005324a0"]
    FUN_00409d10 -->|"call"| FUN_005324a0_callee
    FUN_004c4b70_callee["FUN_004c4b70"]
    FUN_00409d10 -->|"call"| FUN_004c4b70_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00409d10 -->|"call"| FUN_00731850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040b450` | `—` | `0x40b450` |
| `FUN_005e00f0` | `—` | `0x5e00f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x409d2a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x409d6e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x409dcd` | No | No |  |
| `FUN_005df150` | `—` | `0x5df150` | `0x409dd8` | No | No |  |
| `FUN_00486240` | `—` | `0x486240` | `0x409de2` | No | No |  |
| `FUN_0059f120` | `—` | `0x59f120` | `0x409e39` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x409e43` | No | No |  |
| `FUN_00565510` | `—` | `0x565510` | `0x409e49` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409e57` | Yes | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x409e69` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x409f46` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409f4c` | No | No |  |
| `FUN_00731a70` | `—` | `0x731a70` | `0x409f52` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409f5d` | No | No |  |
| `FUN_005324a0` | `—` | `0x5324a0` | `0x409f76` | No | No |  |
| `FUN_004c4b70` | `—` | `0x4c4b70` | `0x409f7d` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x409f83` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x409f9a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x409fd9` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 79 |
| `DAT_00c8800c` | `0xc8800c` | .data | 373 |
| `DAT_00b7449c` | `0xb7449c` | .data | 150 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0116` | FUN_005e00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4668ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b45e` | FUN_0040b450 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
