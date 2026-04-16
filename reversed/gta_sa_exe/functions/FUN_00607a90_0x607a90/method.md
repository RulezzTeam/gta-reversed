# Function: `FUN_00607a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607a90` |
| **Signature** | `undefined FUN_00607a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x607a90\n0x607ab1"]
    BB1["Block 1\n0x607ac0\n0x607ad1"]
    BB2["Block 2\n0x607ad7\n0x607ae0"]
    BB3["Block 3\n0x607ae6\n0x607af2"]
    BB4["Block 4\n0x607af9\n0x607af9"]
    BB5["Block 5\n0x607af4\n0x607af7"]
    BB6["Block 6\n0x607afc\n0x607b01"]
    BB7["Block 7\n0x607b08\n0x607b08"]
    BB8["Block 8\n0x607b03\n0x607b06"]
    BB9["Block 9\n0x607b0b\n0x607b59"]
    BB10["Block 10\n0x607b5b\n0x607b68"]
    BB11["Block 11\n0x607b6a\n0x607b70"]
    BB12["Block 12\n0x607b76\n0x607b82"]
    BB13["Block 13\n0x607b84\n0x607b8b"]
    BB14["Block 14\n0x607b8d\n0x607b8d"]
    BB15["Block 15\n0x607b8f\n0x607b96"]
    BB16["Block 16\n0x607b98\n0x607b98"]
    BB17["Block 17\n0x607ba1\n0x607ba3"]
    BB18["Block 18\n0x607ba5\n0x607ba8"]
    BB19["Block 19\n0x607baa\n0x607bac"]
    BB20["Block 20\n0x607bae\n0x607bd4"]
    BB21["Block 21\n0x607bd6\n0x607bd6"]
    BB22["Block 22\n0x607bd8\n0x607bdb"]
    BB23["Block 23\n0x607bdf\n0x607be1"]
    BB24["Block 24\n0x607be3\n0x607bea"]
    BB25["Block 25\n0x607bec\n0x607bf8"]
    BB26["Block 26\n0x607bfa\n0x607c01"]
    BB27["Block 27\n0x607c03\n0x607c2a"]
    BB28["Block 28\n0x607c2c\n0x607c38"]
    BB29["Block 29\n0x607c3a\n0x607c50"]
    BB30["Block 30\n0x607c52\n0x607c5b"]
    BB31["Block 31\n0x607c63\n0x607c6a"]
    BB32["Block 32\n0x607c70\n0x607c7b"]
    BB33["Block 33\n0x607c80\n0x607c83"]
    BB34["Block 34\n0x607c85\n0x607c9d"]
    BB35["Block 35\n0x607c9f\n0x607ca5"]
    BB36["Block 36\n0x607cab\n0x607cab"]
    BB37["Block 37\n0x607ca7\n0x607ca9"]
    BB38["Block 38\n0x607cad\n0x607cba"]
    BB39["Block 39\n0x607cbc\n0x607ce0"]
    BB40["Block 40\n0x607ce2\n0x607ce9"]
    BB41["Block 41\n0x607ceb\n0x607cf2"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB17
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB1
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607a90 | 0x607ab1 | 0 | 2 |
| 1 | 0x607ac0 | 0x607ad1 | 2 | 2 |
| 2 | 0x607ad7 | 0x607ae0 | 1 | 2 |
| 3 | 0x607ae6 | 0x607af2 | 1 | 2 |
| 4 | 0x607af9 | 0x607af9 | 1 | 1 |
| 5 | 0x607af4 | 0x607af7 | 1 | 1 |
| 6 | 0x607afc | 0x607b01 | 2 | 2 |
| 7 | 0x607b08 | 0x607b08 | 1 | 1 |
| 8 | 0x607b03 | 0x607b06 | 1 | 1 |
| 9 | 0x607b0b | 0x607b59 | 2 | 2 |
| 10 | 0x607b5b | 0x607b68 | 1 | 2 |
| 11 | 0x607b6a | 0x607b70 | 1 | 2 |
| 12 | 0x607b76 | 0x607b82 | 3 | 2 |
| 13 | 0x607b84 | 0x607b8b | 1 | 2 |
| 14 | 0x607b8d | 0x607b8d | 1 | 1 |
| 15 | 0x607b8f | 0x607b96 | 3 | 2 |
| 16 | 0x607b98 | 0x607b98 | 1 | 1 |
| 17 | 0x607ba1 | 0x607ba3 | 2 | 2 |
| 18 | 0x607ba5 | 0x607ba8 | 1 | 2 |
| 19 | 0x607baa | 0x607bac | 1 | 2 |
| 20 | 0x607bae | 0x607bd4 | 2 | 2 |
| 21 | 0x607bd6 | 0x607bd6 | 1 | 1 |
| 22 | 0x607bd8 | 0x607bdb | 3 | 2 |
| 23 | 0x607bdf | 0x607be1 | 1 | 2 |
| 24 | 0x607be3 | 0x607bea | 1 | 2 |
| 25 | 0x607bec | 0x607bf8 | 1 | 2 |
| 26 | 0x607bfa | 0x607c01 | 4 | 2 |
| 27 | 0x607c03 | 0x607c2a | 1 | 2 |
| 28 | 0x607c2c | 0x607c38 | 1 | 2 |
| 29 | 0x607c3a | 0x607c50 | 2 | 2 |
| 30 | 0x607c52 | 0x607c5b | 3 | 1 |
| 31 | 0x607c63 | 0x607c6a | 7 | 2 |
| 32 | 0x607c70 | 0x607c7b | 2 | 2 |
| 33 | 0x607c80 | 0x607c83 | 2 | 2 |
| 34 | 0x607c85 | 0x607c9d | 1 | 2 |
| 35 | 0x607c9f | 0x607ca5 | 1 | 2 |
| 36 | 0x607cab | 0x607cab | 2 | 1 |
| 37 | 0x607ca7 | 0x607ca9 | 1 | 1 |
| 38 | 0x607cad | 0x607cba | 2 | 2 |
| 39 | 0x607cbc | 0x607ce0 | 1 | 1 |
| 40 | 0x607ce2 | 0x607ce9 | 3 | 2 |
| 41 | 0x607ceb | 0x607cf2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 7 |
| `cVar8` | local | 7 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_6c` | local | 5 |
| `iVar13` | local | 4 |
| `iVar14` | local | 7 |
| `iVar15` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar9` | local | 3 |
| `puVar16` | local | 2 |
| `uStack_48` | local | 24 |
| `uStack_4c` | local | 24 |
| `uStack_50` | local | 24 |
| `uStack_54` | local | 24 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar17` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x603af0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x603af0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6042b0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5f1c40, 8) |
| call_arg | callee: (ram, 0x607560, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607a90["FUN_00607a90"]
    FUN_006221d0_caller["FUN_006221d0"]
    FUN_006221d0_caller --> FUN_00607a90
    FUN_00607d80_caller["FUN_00607d80"]
    FUN_00607d80_caller --> FUN_00607a90
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00607a90 -->|"call"| FUN_005e0170_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00607a90 -->|"call"| FUN_0059c910_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00607a90 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00607a90 -->|"call"| FUN_00608830_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00607a90 -->|"call"| FUN_00441c10_callee
    FUN_00603af0_callee["FUN_00603af0"]
    FUN_00607a90 -->|"call"| FUN_00603af0_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00607a90 -->|"call"| FUN_00441c10_callee
    FUN_00603af0_callee["FUN_00603af0"]
    FUN_00607a90 -->|"call"| FUN_00603af0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00607a90 -->|"call"| FUN_004684f0_callee
    FUN_006042b0_callee["FUN_006042b0"]
    FUN_00607a90 -->|"call"| FUN_006042b0_callee
    FUN_005f1c40_callee["FUN_005f1c40"]
    FUN_00607a90 -->|"call"| FUN_005f1c40_callee
    FUN_00607560_callee["FUN_00607560"]
    FUN_00607a90 -->|"call"| FUN_00607560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006221d0` | `—` | `0x6221d0` |
| `FUN_00607d80` | `—` | `0x607d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x607ad9` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x607b2b` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x607bb5` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x607bc3` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x607be3` | No | No |  |
| `FUN_00603af0` | `—` | `0x603af0` | `0x607bee` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x607c23` | No | No |  |
| `FUN_00603af0` | `—` | `0x603af0` | `0x607c2e` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x607c42` | No | No |  |
| `FUN_006042b0` | `—` | `0x6042b0` | `0x607c49` | No | No |  |
| `FUN_005f1c40` | `—` | `0x5f1c40` | `0x607cb0` | No | No |  |
| `FUN_00607560` | `—` | `0x607560` | `0x607cdb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607e16` | FUN_00607d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62221a` | FUN_006221d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
