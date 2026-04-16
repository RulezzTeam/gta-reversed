# Function: `thunk_FUN_01568e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x444530` |
| **Signature** | `undefined thunk_FUN_01568e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01568e00` @ `0x1568e00` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x444530\n0x1568e26"]
    BB1["Block 1\n0x1568e2c\n0x1568e4f"]
    BB2["Block 2\n0x1568e59\n0x1568e6f"]
    BB3["Block 3\n0x1568e75\n0x1568e79"]
    BB4["Block 4\n0x1568e7f\n0x1568e88"]
    BB5["Block 5\n0x1568e8e\n0x1568e97"]
    BB6["Block 6\n0x1568e9d\n0x1568ea0"]
    BB7["Block 7\n0x1568ea6\n0x1568ea9"]
    BB8["Block 8\n0x1568eaf\n0x1568eb9"]
    BB9["Block 9\n0x1569057\n0x156907a"]
    BB10["Block 10\n0x156908f\n0x156908f"]
    BB11["Block 11\n0x156907c\n0x156908d"]
    BB12["Block 12\n0x1569091\n0x15690c6"]
    BB13["Block 13\n0x1568ebf\n0x1568ec0"]
    BB14["Block 14\n0x1568ec6\n0x1568ed3"]
    BB15["Block 15\n0x1568ed9\n0x1568ee7"]
    BB16["Block 16\n0x1568f5d\n0x1568f63"]
    BB17["Block 17\n0x1568fd6\n0x1568ff3"]
    BB18["Block 18\n0x156901a\n0x156901a"]
    BB19["Block 19\n0x1568ff5\n0x1569018"]
    BB20["Block 20\n0x156901c\n0x1569055"]
    BB21["Block 21\n0x1568f65\n0x1568f80"]
    BB22["Block 22\n0x1568f96\n0x1568f96"]
    BB23["Block 23\n0x1568f82\n0x1568f94"]
    BB24["Block 24\n0x1568f98\n0x1568fd1"]
    BB25["Block 25\n0x1568ee9\n0x1568f04"]
    BB26["Block 26\n0x1568f1d\n0x1568f1d"]
    BB27["Block 27\n0x1568f06\n0x1568f1b"]
    BB28["Block 28\n0x1568f1f\n0x1568f58"]
    BB29["Block 29\n0x15690ca\n0x15690d1"]
    BB30["Block 30\n0x15690d6\n0x15690dc"]
    BB31["Block 31\n0x15690e5\n0x15690f3"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB29
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x444530 | 0x1568e26 | 0 | 2 |
| 1 | 0x1568e2c | 0x1568e4f | 1 | 1 |
| 2 | 0x1568e59 | 0x1568e6f | 2 | 2 |
| 3 | 0x1568e75 | 0x1568e79 | 1 | 2 |
| 4 | 0x1568e7f | 0x1568e88 | 1 | 2 |
| 5 | 0x1568e8e | 0x1568e97 | 1 | 2 |
| 6 | 0x1568e9d | 0x1568ea0 | 1 | 2 |
| 7 | 0x1568ea6 | 0x1568ea9 | 1 | 2 |
| 8 | 0x1568eaf | 0x1568eb9 | 1 | 2 |
| 9 | 0x1569057 | 0x156907a | 1 | 2 |
| 10 | 0x156908f | 0x156908f | 1 | 1 |
| 11 | 0x156907c | 0x156908d | 1 | 1 |
| 12 | 0x1569091 | 0x15690c6 | 2 | 1 |
| 13 | 0x1568ebf | 0x1568ec0 | 1 | 2 |
| 14 | 0x1568ec6 | 0x1568ed3 | 1 | 2 |
| 15 | 0x1568ed9 | 0x1568ee7 | 1 | 2 |
| 16 | 0x1568f5d | 0x1568f63 | 1 | 2 |
| 17 | 0x1568fd6 | 0x1568ff3 | 2 | 2 |
| 18 | 0x156901a | 0x156901a | 1 | 1 |
| 19 | 0x1568ff5 | 0x1569018 | 1 | 1 |
| 20 | 0x156901c | 0x1569055 | 2 | 1 |
| 21 | 0x1568f65 | 0x1568f80 | 1 | 2 |
| 22 | 0x1568f96 | 0x1568f96 | 1 | 1 |
| 23 | 0x1568f82 | 0x1568f94 | 1 | 1 |
| 24 | 0x1568f98 | 0x1568fd1 | 2 | 1 |
| 25 | 0x1568ee9 | 0x1568f04 | 1 | 2 |
| 26 | 0x1568f1d | 0x1568f1d | 1 | 1 |
| 27 | 0x1568f06 | 0x1568f1b | 1 | 1 |
| 28 | 0x1568f1f | 0x1568f58 | 2 | 1 |
| 29 | 0x15690ca | 0x15690d1 | 4 | 1 |
| 30 | 0x15690d6 | 0x15690dc | 8 | 2 |
| 31 | 0x15690e5 | 0x15690f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `cVar3` | local | 2 |
| `extraout_ECX` | local | 1 |
| `iVar10` | local | 3 |
| `iVar5` | local | 3 |
| `iVar7` | local | 3 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `lVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar8` | local | 3 |
| `puStack_8` | local | 31 |
| `puStack_90` | local | 52 |
| `pvStack_c` | local | 32 |
| `uStack_4` | local | 39 |
| `uStack_8c` | local | 42 |
| `uVar12` | local | 1 |
| `uVar13` | local | 2 |
| `uVar4` | local | 3 |
| `uVar6` | local | 2 |
| `uVar9` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cb10, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x66f5c0, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01568e00["thunk_FUN_01568e00"]
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> thunk_FUN_01568e00
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> thunk_FUN_01568e00
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01568e00 -->|"call"| FUN_00cb73e0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    thunk_FUN_01568e00 -->|"call"| FUN_005df8f0_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    thunk_FUN_01568e00 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568e00 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cb10_callee["FUN_0063cb10"]
    thunk_FUN_01568e00 -->|"call"| FUN_0063cb10_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    thunk_FUN_01568e00 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    thunk_FUN_01568e00 -->|"call"| FUN_004ab420_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568e00 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    thunk_FUN_01568e00 -->|"call"| FUN_0063c340_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    thunk_FUN_01568e00 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    thunk_FUN_01568e00 -->|"call"| FUN_004ab420_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01568e00 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    thunk_FUN_01568e00 -->|"call"| FUN_00407180_callee
    FUN_0066f5c0_callee["FUN_0066f5c0"]
    thunk_FUN_01568e00 -->|"call"| FUN_0066f5c0_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    thunk_FUN_01568e00 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    thunk_FUN_01568e00 -->|"call"| FUN_004ab420_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01568e00 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_00446400` | `—` | `0x446400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1568e49` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x1568e81` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x1568ee0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568eeb` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x1568f16` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x1568f2f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x1568f4f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568f67` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x1568f8f` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x1568fa8` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x1568fc8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1568fd8` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x1569006` | No | No |  |
| `FUN_0066f5c0` | `—` | `0x66f5c0` | `0x1569013` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x156902c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x156904c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1569058` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1569061` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x1569088` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x15690a1` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x15690c1` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x15690d1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446395` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446470` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1568e00` | FUN_01568e00 | thunk_FUN_01568e00 | — | UNCONDITIONAL_JUMP | No | Yes |
