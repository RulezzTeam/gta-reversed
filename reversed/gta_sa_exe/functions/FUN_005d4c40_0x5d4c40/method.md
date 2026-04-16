# Function: `FUN_005d4c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4c40` |
| **Signature** | `undefined FUN_005d4c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4c40\n0x5d4c71"]
    BB1["Block 1\n0x5d4c73\n0x5d4c90"]
    BB2["Block 2\n0x5d4c92\n0x5d4cad"]
    BB3["Block 3\n0x5d4caf\n0x5d4cc9"]
    BB4["Block 4\n0x5d4cd0\n0x5d4cdf"]
    BB5["Block 5\n0x5d4ce1\n0x5d4cfe"]
    BB6["Block 6\n0x5d4d00\n0x5d4d08"]
    BB7["Block 7\n0x5d4d37\n0x5d4d3b"]
    BB8["Block 8\n0x5d4d0a\n0x5d4d35"]
    BB9["Block 9\n0x5d4d3f\n0x5d4d7b"]
    BB10["Block 10\n0x5d4d7d\n0x5d4d7f"]
    BB11["Block 11\n0x5d4d84\n0x5d4d8c"]
    BB12["Block 12\n0x5d4e00\n0x5d4e04"]
    BB13["Block 13\n0x5d4d8e\n0x5d4d97"]
    BB14["Block 14\n0x5d4db6\n0x5d4db9"]
    BB15["Block 15\n0x5d4de2\n0x5d4de5"]
    BB16["Block 16\n0x5d4de7\n0x5d4dfe"]
    BB17["Block 17\n0x5d4dbb\n0x5d4dce"]
    BB18["Block 18\n0x5d4d99\n0x5d4db4"]
    BB19["Block 19\n0x5d4dd0\n0x5d4de0"]
    BB20["Block 20\n0x5d4e08\n0x5d4e26"]
    BB21["Block 21\n0x5d4e2c\n0x5d4e31"]
    BB22["Block 22\n0x5d4e36\n0x5d4e43"]
    BB23["Block 23\n0x5d4e45\n0x5d4e4a"]
    BB24["Block 24\n0x5d4e50\n0x5d4e5f"]
    BB25["Block 25\n0x5d4e61\n0x5d4e6b"]
    BB26["Block 26\n0x5d4e70\n0x5d4e7f"]
    BB27["Block 27\n0x5d4e81\n0x5d4ee3"]
    BB28["Block 28\n0x5d4ee3\n0x5d4ee3"]
    BB29["Block 29\n0x5d4ee5\n0x5d4eed"]
    BB30["Block 30\n0x5d4eef\n0x5d4ef5"]
    BB31["Block 31\n0x5d4ef7\n0x5d4ef7"]
    BB32["Block 32\n0x5d4efb\n0x5d4eff"]
    BB33["Block 33\n0x5d4f01\n0x5d4f1a"]
    BB34["Block 34\n0x5d4f1a\n0x5d4f1a"]
    BB35["Block 35\n0x5d4f20\n0x5d4f26"]
    BB36["Block 36\n0x5d4f30\n0x5d4f38"]
    BB37["Block 37\n0x5d4f3a\n0x5d4f40"]
    BB38["Block 38\n0x5d4f42\n0x5d4f81"]
    BB39["Block 39\n0x5d4f86\n0x5d4f8a"]
    BB40["Block 40\n0x5d4f92\n0x5d4f97"]
    BB41["Block 41\n0x5d4f8c\n0x5d4f90"]
    BB42["Block 42\n0x5d4f9b\n0x5d4fae"]
    BB43["Block 43\n0x5d4fb0\n0x5d4fb5"]
    BB44["Block 44\n0x5d4fbb\n0x5d4fc2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB11
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB28
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB34
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB39
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4c40 | 0x5d4c71 | 0 | 2 |
| 1 | 0x5d4c73 | 0x5d4c90 | 1 | 1 |
| 2 | 0x5d4c92 | 0x5d4cad | 2 | 2 |
| 3 | 0x5d4caf | 0x5d4cc9 | 2 | 1 |
| 4 | 0x5d4cd0 | 0x5d4cdf | 2 | 2 |
| 5 | 0x5d4ce1 | 0x5d4cfe | 1 | 1 |
| 6 | 0x5d4d00 | 0x5d4d08 | 2 | 2 |
| 7 | 0x5d4d37 | 0x5d4d3b | 1 | 1 |
| 8 | 0x5d4d0a | 0x5d4d35 | 1 | 1 |
| 9 | 0x5d4d3f | 0x5d4d7b | 2 | 2 |
| 10 | 0x5d4d7d | 0x5d4d7f | 1 | 1 |
| 11 | 0x5d4d84 | 0x5d4d8c | 2 | 2 |
| 12 | 0x5d4e00 | 0x5d4e04 | 1 | 1 |
| 13 | 0x5d4d8e | 0x5d4d97 | 1 | 2 |
| 14 | 0x5d4db6 | 0x5d4db9 | 1 | 2 |
| 15 | 0x5d4de2 | 0x5d4de5 | 1 | 2 |
| 16 | 0x5d4de7 | 0x5d4dfe | 1 | 1 |
| 17 | 0x5d4dbb | 0x5d4dce | 1 | 1 |
| 18 | 0x5d4d99 | 0x5d4db4 | 1 | 1 |
| 19 | 0x5d4dd0 | 0x5d4de0 | 3 | 1 |
| 20 | 0x5d4e08 | 0x5d4e26 | 3 | 2 |
| 21 | 0x5d4e2c | 0x5d4e31 | 1 | 1 |
| 22 | 0x5d4e36 | 0x5d4e43 | 2 | 2 |
| 23 | 0x5d4e45 | 0x5d4e4a | 1 | 1 |
| 24 | 0x5d4e50 | 0x5d4e5f | 2 | 2 |
| 25 | 0x5d4e61 | 0x5d4e6b | 1 | 1 |
| 26 | 0x5d4e70 | 0x5d4e7f | 2 | 2 |
| 27 | 0x5d4e81 | 0x5d4ee3 | 1 | 1 |
| 28 | 0x5d4ee3 | 0x5d4ee3 | 2 | 2 |
| 29 | 0x5d4ee5 | 0x5d4eed | 1 | 2 |
| 30 | 0x5d4eef | 0x5d4ef5 | 1 | 2 |
| 31 | 0x5d4ef7 | 0x5d4ef7 | 1 | 1 |
| 32 | 0x5d4efb | 0x5d4eff | 3 | 1 |
| 33 | 0x5d4f01 | 0x5d4f1a | 1 | 1 |
| 34 | 0x5d4f1a | 0x5d4f1a | 2 | 2 |
| 35 | 0x5d4f20 | 0x5d4f26 | 1 | 1 |
| 36 | 0x5d4f30 | 0x5d4f38 | 2 | 2 |
| 37 | 0x5d4f3a | 0x5d4f40 | 1 | 2 |
| 38 | 0x5d4f42 | 0x5d4f81 | 1 | 1 |
| 39 | 0x5d4f86 | 0x5d4f8a | 2 | 2 |
| 40 | 0x5d4f92 | 0x5d4f97 | 1 | 1 |
| 41 | 0x5d4f8c | 0x5d4f90 | 1 | 1 |
| 42 | 0x5d4f9b | 0x5d4fae | 2 | 2 |
| 43 | 0x5d4fb0 | 0x5d4fb5 | 3 | 2 |
| 44 | 0x5d4fbb | 0x5d4fc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iStack_10` | local | 13 |
| `iStack_14` | local | 43 |
| `iStack_18` | local | 43 |
| `iStack_8` | local | 32 |
| `iStack_c` | local | 40 |
| `iVar4` | local | 23 |
| `iVar5` | local | 3 |
| `iVar9` | local | 4 |
| `piVar10` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar6` | local | 3 |
| `puVar8` | local | 17 |
| `uStack_1c` | local | 38 |
| `uStack_4` | local | 41 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x464d20, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4c40["FUN_005d4c40"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4c40 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4c5b` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4c9e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4cb7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4cd3` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4ce7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4cf2` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4d45` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4d50` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4d5d` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4d6a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e0e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e19` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e38` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e53` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e73` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e88` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e94` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4e9f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4eaa` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4eb6` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4ec2` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4ecd` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4f08` | No | No |  |
| `thunk_FUN_01562030` | `—` | `0x464d20` | `0x5d4f43` | No | Yes | FUN_01562030 |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4f53` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4f5e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4f76` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4fa2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74498` | `0xb74498` | .data | 141 |
| `DAT_00a8b42c` | `0xa8b42c` | .data | 526 |
| `DAT_00b744a0` | `0xb744a0` | .data | 264 |
| `DAT_00b7449c` | `0xb7449c` | .data | 247 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d14d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
