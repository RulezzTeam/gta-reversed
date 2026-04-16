# Function: `FUN_0060b650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60b650` |
| **Signature** | `undefined FUN_0060b650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x60b650\n0x60b676"]
    BB1["Block 1\n0x60b67c\n0x60b6af"]
    BB2["Block 2\n0x60b6b6\n0x60b6b6"]
    BB3["Block 3\n0x60b6b1\n0x60b6b4"]
    BB4["Block 4\n0x60b6b9\n0x60b6d8"]
    BB5["Block 5\n0x60b70d\n0x60b78b"]
    BB6["Block 6\n0x60b78d\n0x60b7bd"]
    BB7["Block 7\n0x60b7c1\n0x60b7fb"]
    BB8["Block 8\n0x60b6da\n0x60b708"]
    BB9["Block 9\n0x60b7ff\n0x60b842"]
    BB10["Block 10\n0x60b844\n0x60b84c"]
    BB11["Block 11\n0x60b84e\n0x60b855"]
    BB12["Block 12\n0x60b857\n0x60b857"]
    BB13["Block 13\n0x60b859\n0x60b860"]
    BB14["Block 14\n0x60b866\n0x60b874"]
    BB15["Block 15\n0x60b876\n0x60b878"]
    BB16["Block 16\n0x60b87a\n0x60b87b"]
    BB17["Block 17\n0x60b880\n0x60b885"]
    BB18["Block 18\n0x60b88a\n0x60b8bc"]
    BB19["Block 19\n0x60b8c2\n0x60b8f1"]
    BB20["Block 20\n0x60b8f7\n0x60b8fc"]
    BB21["Block 21\n0x60b903\n0x60b903"]
    BB22["Block 22\n0x60b8fe\n0x60b901"]
    BB23["Block 23\n0x60b906\n0x60b914"]
    BB24["Block 24\n0x60b91a\n0x60b925"]
    BB25["Block 25\n0x60b927\n0x60b92c"]
    BB26["Block 26\n0x60b92e\n0x60b933"]
    BB27["Block 27\n0x60b935\n0x60b93f"]
    BB28["Block 28\n0x60ba5c\n0x60ba73"]
    BB29["Block 29\n0x60b945\n0x60b957"]
    BB30["Block 30\n0x60b959\n0x60b96d"]
    BB31["Block 31\n0x60b972\n0x60b980"]
    BB32["Block 32\n0x60b9fb\n0x60ba73"]
    BB33["Block 33\n0x60b982\n0x60b98d"]
    BB34["Block 34\n0x60b993\n0x60b9ae"]
    BB35["Block 35\n0x60b9ba\n0x60b9ba"]
    BB36["Block 36\n0x60b9b0\n0x60b9b8"]
    BB37["Block 37\n0x60b9bc\n0x60ba73"]
    BB38["Block 38\n0x60ba5c\n0x60ba73"]
    BB39["Block 39\n0x60ba5c\n0x60ba73"]
    BB40["Block 40\n0x60ba5c\n0x60ba73"]
    BB41["Block 41\n0x60ba5c\n0x60ba73"]
    BB42["Block 42\n0x60ba3a\n0x60ba42"]
    BB43["Block 43\n0x60ba44\n0x60ba50"]
    BB44["Block 44\n0x60ba52\n0x60ba52"]
    BB45["Block 45\n0x60ba5c\n0x60ba73"]
    BB0 -->|"branch false"| BB42
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB42
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB45
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB45
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB45
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB45
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB45
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60b650 | 0x60b676 | 0 | 2 |
| 1 | 0x60b67c | 0x60b6af | 1 | 2 |
| 2 | 0x60b6b6 | 0x60b6b6 | 1 | 1 |
| 3 | 0x60b6b1 | 0x60b6b4 | 1 | 1 |
| 4 | 0x60b6b9 | 0x60b6d8 | 2 | 2 |
| 5 | 0x60b70d | 0x60b78b | 1 | 2 |
| 6 | 0x60b78d | 0x60b7bd | 1 | 1 |
| 7 | 0x60b7c1 | 0x60b7fb | 2 | 1 |
| 8 | 0x60b6da | 0x60b708 | 1 | 1 |
| 9 | 0x60b7ff | 0x60b842 | 2 | 2 |
| 10 | 0x60b844 | 0x60b84c | 1 | 2 |
| 11 | 0x60b84e | 0x60b855 | 1 | 2 |
| 12 | 0x60b857 | 0x60b857 | 1 | 1 |
| 13 | 0x60b859 | 0x60b860 | 4 | 2 |
| 14 | 0x60b866 | 0x60b874 | 1 | 2 |
| 15 | 0x60b876 | 0x60b878 | 1 | 2 |
| 16 | 0x60b87a | 0x60b87b | 1 | 1 |
| 17 | 0x60b880 | 0x60b885 | 2 | 1 |
| 18 | 0x60b88a | 0x60b8bc | 2 | 2 |
| 19 | 0x60b8c2 | 0x60b8f1 | 1 | 2 |
| 20 | 0x60b8f7 | 0x60b8fc | 1 | 2 |
| 21 | 0x60b903 | 0x60b903 | 1 | 1 |
| 22 | 0x60b8fe | 0x60b901 | 1 | 1 |
| 23 | 0x60b906 | 0x60b914 | 2 | 2 |
| 24 | 0x60b91a | 0x60b925 | 1 | 2 |
| 25 | 0x60b927 | 0x60b92c | 1 | 2 |
| 26 | 0x60b92e | 0x60b933 | 1 | 2 |
| 27 | 0x60b935 | 0x60b93f | 3 | 2 |
| 28 | 0x60ba5c | 0x60ba73 | 1 | 0 |
| 29 | 0x60b945 | 0x60b957 | 2 | 2 |
| 30 | 0x60b959 | 0x60b96d | 1 | 1 |
| 31 | 0x60b972 | 0x60b980 | 2 | 2 |
| 32 | 0x60b9fb | 0x60ba73 | 1 | 0 |
| 33 | 0x60b982 | 0x60b98d | 1 | 2 |
| 34 | 0x60b993 | 0x60b9ae | 1 | 2 |
| 35 | 0x60b9ba | 0x60b9ba | 1 | 1 |
| 36 | 0x60b9b0 | 0x60b9b8 | 1 | 1 |
| 37 | 0x60b9bc | 0x60ba73 | 2 | 0 |
| 38 | 0x60ba5c | 0x60ba73 | 1 | 0 |
| 39 | 0x60ba5c | 0x60ba73 | 1 | 0 |
| 40 | 0x60ba5c | 0x60ba73 | 1 | 0 |
| 41 | 0x60ba5c | 0x60ba73 | 1 | 0 |
| 42 | 0x60ba3a | 0x60ba42 | 2 | 2 |
| 43 | 0x60ba44 | 0x60ba50 | 1 | 2 |
| 44 | 0x60ba52 | 0x60ba52 | 1 | 1 |
| 45 | 0x60ba5c | 0x60ba73 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 4 |
| `fStack_5c` | local | 30 |
| `fStack_60` | local | 30 |
| `fStack_64` | local | 30 |
| `fStack_68` | local | 35 |
| `fStack_6c` | local | 35 |
| `fStack_70` | local | 35 |
| `fStack_74` | local | 33 |
| `fStack_78` | local | 33 |
| `fStack_7c` | local | 33 |
| `fStack_80` | local | 31 |
| `fVar1` | local | 2 |
| `fVar12` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 4 |
| `piVar10` | local | 5 |
| `puStack_8` | local | 32 |
| `pvStack_c` | local | 33 |
| `uStack_4` | local | 37 |
| `uVar11` | local | 5 |
| `uVar6` | local | 2 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x514970, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5631c0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x600c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4b0700, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x4b0700, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b07b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060b650["FUN_0060b650"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0060b650
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0060b650 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060b650 -->|"call"| FUN_00743c60_callee
    FUN_00514970_callee["FUN_00514970"]
    FUN_0060b650 -->|"call"| FUN_00514970_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0060b650 -->|"call"| FUN_0056ba00_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0060b650 -->|"call"| FUN_005e0170_callee
    FUN_005631c0_callee["FUN_005631c0"]
    FUN_0060b650 -->|"call"| FUN_005631c0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0060b650 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0060b650 -->|"call"| FUN_00571b70_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060b650 -->|"call"| FUN_00743c60_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0060b650 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060b650 -->|"call"| FUN_00743c60_callee
    FUN_00600c60_callee["FUN_00600c60"]
    FUN_0060b650 -->|"call"| FUN_00600c60_callee
    None_callee[""]
    FUN_0060b650 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0060b650 -->|"call"| FUN_005effe0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0060b650 -->|"call"| FUN_005f7e80_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_0060b650 -->|"call"| FUN_005f7f40_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0060b650 -->|"call"| FUN_004b5620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x60b694` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60b69b` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x60b703` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x60b838` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x60b84e` | No | No |  |
| `FUN_005631c0` | `—` | `0x5631c0` | `0x60b859` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60b87b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60b885` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60b8b0` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x60b8dc` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60b8e3` | No | No |  |
| `FUN_00600c60` | `—` | `0x600c60` | `0x60b90d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60b937` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60b96d` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x60b973` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x60b983` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x60b995` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x60b9b3` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60b9cc` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60b9e4` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60b9f4` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x60b9ff` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60ba1f` | No | No |  |
| `FUN_004b07b0` | `—` | `0x4b07b0` | `0x60ba33` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686d11` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060b650 | — | READ | Yes | Yes |
