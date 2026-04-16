# Function: `FUN_00644b0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644b0d` |
| **Signature** | `undefined FUN_00644b0d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x644b0d\n0x644b0f"]
    BB1["Block 1\n0x644b11\n0x644b1e"]
    BB2["Block 2\n0x644b20\n0x644b2f"]
    BB3["Block 3\n0x644b31\n0x644b48"]
    BB4["Block 4\n0x644b4a\n0x644b59"]
    BB5["Block 5\n0x644b62\n0x644b62"]
    BB6["Block 6\n0x644b5b\n0x644b60"]
    BB7["Block 7\n0x644b67\n0x644b67"]
    BB8["Block 8\n0x644b6c\n0x644b80"]
    BB9["Block 9\n0x644baf\n0x644bb6"]
    BB10["Block 10\n0x644b82\n0x644b8e"]
    BB11["Block 11\n0x644b90\n0x644b9b"]
    BB12["Block 12\n0x644ba0\n0x644ba8"]
    BB13["Block 13\n0x644baa\n0x644bad"]
    BB14["Block 14\n0x644bb9\n0x644bc0"]
    BB15["Block 15\n0x644bc6\n0x644bd1"]
    BB16["Block 16\n0x644bd7\n0x644be2"]
    BB17["Block 17\n0x644be8\n0x644bee"]
    BB18["Block 18\n0x644cfc\n0x644cfc"]
    BB19["Block 19\n0x644bf4\n0x644bf9"]
    BB20["Block 20\n0x644bfb\n0x644c0a"]
    BB21["Block 21\n0x644c0e\n0x644c18"]
    BB22["Block 22\n0x644c1e\n0x644c36"]
    BB23["Block 23\n0x644c43\n0x644c43"]
    BB24["Block 24\n0x644c38\n0x644c41"]
    BB25["Block 25\n0x644c45\n0x644c61"]
    BB26["Block 26\n0x644c78\n0x644c78"]
    BB27["Block 27\n0x644c63\n0x644c76"]
    BB28["Block 28\n0x644c7a\n0x644c9e"]
    BB29["Block 29\n0x644cb4\n0x644cb4"]
    BB30["Block 30\n0x644ca0\n0x644cb2"]
    BB31["Block 31\n0x644cb6\n0x644cfa"]
    BB32["Block 32\n0x644d00\n0x644d14"]
    BB33["Block 33\n0x644d1a\n0x644d25"]
    BB34["Block 34\n0x644d2b\n0x644d2d"]
    BB35["Block 35\n0x644d33\n0x644d3a"]
    BB36["Block 36\n0x644d40\n0x644d66"]
    BB37["Block 37\n0x644d68\n0x644d79"]
    BB38["Block 38\n0x644d7e\n0x644da4"]
    BB39["Block 39\n0x644da6\n0x644db7"]
    BB40["Block 40\n0x644dbc\n0x644dcd"]
    BB41["Block 41\n0x644dd2\n0x644e1b"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644b0d | 0x644b0f | 0 | 2 |
| 1 | 0x644b11 | 0x644b1e | 1 | 2 |
| 2 | 0x644b20 | 0x644b2f | 1 | 2 |
| 3 | 0x644b31 | 0x644b48 | 1 | 2 |
| 4 | 0x644b4a | 0x644b59 | 1 | 2 |
| 5 | 0x644b62 | 0x644b62 | 1 | 1 |
| 6 | 0x644b5b | 0x644b60 | 1 | 1 |
| 7 | 0x644b67 | 0x644b67 | 2 | 1 |
| 8 | 0x644b6c | 0x644b80 | 5 | 2 |
| 9 | 0x644baf | 0x644bb6 | 1 | 1 |
| 10 | 0x644b82 | 0x644b8e | 1 | 2 |
| 11 | 0x644b90 | 0x644b9b | 1 | 1 |
| 12 | 0x644ba0 | 0x644ba8 | 2 | 2 |
| 13 | 0x644baa | 0x644bad | 1 | 1 |
| 14 | 0x644bb9 | 0x644bc0 | 3 | 2 |
| 15 | 0x644bc6 | 0x644bd1 | 1 | 2 |
| 16 | 0x644bd7 | 0x644be2 | 1 | 2 |
| 17 | 0x644be8 | 0x644bee | 1 | 2 |
| 18 | 0x644cfc | 0x644cfc | 2 | 1 |
| 19 | 0x644bf4 | 0x644bf9 | 1 | 2 |
| 20 | 0x644bfb | 0x644c0a | 1 | 1 |
| 21 | 0x644c0e | 0x644c18 | 2 | 2 |
| 22 | 0x644c1e | 0x644c36 | 1 | 2 |
| 23 | 0x644c43 | 0x644c43 | 1 | 1 |
| 24 | 0x644c38 | 0x644c41 | 1 | 1 |
| 25 | 0x644c45 | 0x644c61 | 2 | 2 |
| 26 | 0x644c78 | 0x644c78 | 1 | 1 |
| 27 | 0x644c63 | 0x644c76 | 1 | 1 |
| 28 | 0x644c7a | 0x644c9e | 2 | 2 |
| 29 | 0x644cb4 | 0x644cb4 | 1 | 1 |
| 30 | 0x644ca0 | 0x644cb2 | 1 | 1 |
| 31 | 0x644cb6 | 0x644cfa | 2 | 1 |
| 32 | 0x644d00 | 0x644d14 | 5 | 2 |
| 33 | 0x644d1a | 0x644d25 | 1 | 2 |
| 34 | 0x644d2b | 0x644d2d | 1 | 2 |
| 35 | 0x644d33 | 0x644d3a | 1 | 2 |
| 36 | 0x644d40 | 0x644d66 | 1 | 2 |
| 37 | 0x644d68 | 0x644d79 | 1 | 1 |
| 38 | 0x644d7e | 0x644da4 | 2 | 2 |
| 39 | 0x644da6 | 0x644db7 | 1 | 1 |
| 40 | 0x644dbc | 0x644dcd | 2 | 1 |
| 41 | 0x644dd2 | 0x644e1b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000044` | local | 37 |
| `in_stack_0000004c` | local | 41 |
| `in_stack_00000054` | local | 39 |
| `uVar5` | local | 12 |
| `uVar6` | local | 6 |
| `uVar7` | local | 6 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| call_arg | callee: (ram, 0x691720, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x63c500, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cb10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00644b0d["FUN_00644b0d"]
    FUN_00407f90_caller["FUN_00407f90"]
    FUN_00407f90_caller --> FUN_00644b0d
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_00644b0d -->|"call"| FUN_006181a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00644b0d -->|"call"| FUN_00407180_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00644b0d -->|"call"| FUN_00681740_callee
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_00644b0d -->|"call"| FUN_006d1bd0_callee
    FUN_00691720_callee["FUN_00691720"]
    FUN_00644b0d -->|"call"| FUN_00691720_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00644b0d -->|"call"| FUN_004d68b0_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_00644b0d -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_00644b0d -->|"call"| FUN_00618280_callee
    FUN_0063c500_callee["FUN_0063c500"]
    FUN_00644b0d -->|"call"| FUN_0063c500_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00644b0d -->|"call"| FUN_005f7e80_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_00644b0d -->|"call"| thunk_FUN_0156d5d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00644b0d -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00644b0d -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00644b0d -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00644b0d -->|"call"| FUN_0063b8c0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00644b0d -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00644b0d -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407f90` | `—` | `0x407f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x644b17` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x644b24` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x644b3f` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x644b4e` | No | No |  |
| `FUN_00691720` | `—` | `0x691720` | `0x644b67` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x644b75` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x644b87` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x644b9b` | No | No |  |
| `FUN_0063c500` | `—` | `0x63c500` | `0x644bb1` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x644bc7` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x644c11` | No | Yes | FUN_0156d5d0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c20` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x644c3a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c4b` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x644c71` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x644c81` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c88` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x644cad` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x644cbd` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x644ccb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x644ce8` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x644cf5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x644d33` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644d79` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644db7` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644dcd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407f97` | FUN_00407f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
