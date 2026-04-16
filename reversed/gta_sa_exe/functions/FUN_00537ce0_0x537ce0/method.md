# Function: `FUN_00537ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537ce0` |
| **Signature** | `undefined FUN_00537ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x537ce0\n0x537d01"]
    BB1["Block 1\n0x537d05\n0x537d05"]
    BB2["Block 2\n0x537d05\n0x537d05"]
    BB3["Block 3\n0x537d07\n0x537d32"]
    BB4["Block 4\n0x537d34\n0x537d34"]
    BB5["Block 5\n0x537d34\n0x537d34"]
    BB6["Block 6\n0x537d36\n0x537d49"]
    BB7["Block 7\n0x537ed2\n0x537ed9"]
    BB8["Block 8\n0x537d4f\n0x537d6b"]
    BB9["Block 9\n0x537d6e\n0x537d6e"]
    BB10["Block 10\n0x537d6e\n0x537d6e"]
    BB11["Block 11\n0x537d70\n0x537d72"]
    BB12["Block 12\n0x537d75\n0x537d75"]
    BB13["Block 13\n0x537d75\n0x537d75"]
    BB14["Block 14\n0x537d77\n0x537dd7"]
    BB15["Block 15\n0x537de5\n0x537de8"]
    BB16["Block 16\n0x537dd9\n0x537de3"]
    BB17["Block 17\n0x537deb\n0x537df1"]
    BB18["Block 18\n0x537dff\n0x537e02"]
    BB19["Block 19\n0x537df3\n0x537dfd"]
    BB20["Block 20\n0x537e05\n0x537e0b"]
    BB21["Block 21\n0x537e19\n0x537e1c"]
    BB22["Block 22\n0x537e0d\n0x537e17"]
    BB23["Block 23\n0x537e1f\n0x537e25"]
    BB24["Block 24\n0x537e33\n0x537e36"]
    BB25["Block 25\n0x537e27\n0x537e31"]
    BB26["Block 26\n0x537e39\n0x537e3f"]
    BB27["Block 27\n0x537e4d\n0x537e50"]
    BB28["Block 28\n0x537e41\n0x537e4b"]
    BB29["Block 29\n0x537e53\n0x537e59"]
    BB30["Block 30\n0x537e67\n0x537e6a"]
    BB31["Block 31\n0x537e5b\n0x537e65"]
    BB32["Block 32\n0x537e6d\n0x537e73"]
    BB33["Block 33\n0x537e81\n0x537e84"]
    BB34["Block 34\n0x537e75\n0x537e93"]
    BB35["Block 35\n0x537e95\n0x537e99"]
    BB36["Block 36\n0x537ea5\n0x537eab"]
    BB37["Block 37\n0x537e9b\n0x537ea3"]
    BB38["Block 38\n0x537eae\n0x537eb7"]
    BB39["Block 39\n0x537ec5\n0x537ec5"]
    BB40["Block 40\n0x537eb9\n0x537ec3"]
    BB41["Block 41\n0x537ec8\n0x537ed9"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537ce0 | 0x537d01 | 0 | 1 |
| 1 | 0x537d05 | 0x537d05 | 2 | 2 |
| 2 | 0x537d05 | 0x537d05 | 1 | 1 |
| 3 | 0x537d07 | 0x537d32 | 1 | 1 |
| 4 | 0x537d34 | 0x537d34 | 2 | 2 |
| 5 | 0x537d34 | 0x537d34 | 1 | 1 |
| 6 | 0x537d36 | 0x537d49 | 1 | 2 |
| 7 | 0x537ed2 | 0x537ed9 | 1 | 0 |
| 8 | 0x537d4f | 0x537d6b | 1 | 1 |
| 9 | 0x537d6e | 0x537d6e | 2 | 2 |
| 10 | 0x537d6e | 0x537d6e | 1 | 1 |
| 11 | 0x537d70 | 0x537d72 | 1 | 1 |
| 12 | 0x537d75 | 0x537d75 | 2 | 2 |
| 13 | 0x537d75 | 0x537d75 | 1 | 1 |
| 14 | 0x537d77 | 0x537dd7 | 1 | 2 |
| 15 | 0x537de5 | 0x537de8 | 1 | 1 |
| 16 | 0x537dd9 | 0x537de3 | 1 | 1 |
| 17 | 0x537deb | 0x537df1 | 2 | 2 |
| 18 | 0x537dff | 0x537e02 | 1 | 1 |
| 19 | 0x537df3 | 0x537dfd | 1 | 1 |
| 20 | 0x537e05 | 0x537e0b | 2 | 2 |
| 21 | 0x537e19 | 0x537e1c | 1 | 1 |
| 22 | 0x537e0d | 0x537e17 | 1 | 1 |
| 23 | 0x537e1f | 0x537e25 | 2 | 2 |
| 24 | 0x537e33 | 0x537e36 | 1 | 1 |
| 25 | 0x537e27 | 0x537e31 | 1 | 1 |
| 26 | 0x537e39 | 0x537e3f | 2 | 2 |
| 27 | 0x537e4d | 0x537e50 | 1 | 1 |
| 28 | 0x537e41 | 0x537e4b | 1 | 1 |
| 29 | 0x537e53 | 0x537e59 | 2 | 2 |
| 30 | 0x537e67 | 0x537e6a | 1 | 1 |
| 31 | 0x537e5b | 0x537e65 | 1 | 1 |
| 32 | 0x537e6d | 0x537e73 | 2 | 2 |
| 33 | 0x537e81 | 0x537e84 | 1 | 1 |
| 34 | 0x537e75 | 0x537e93 | 1 | 2 |
| 35 | 0x537e95 | 0x537e99 | 1 | 2 |
| 36 | 0x537ea5 | 0x537eab | 3 | 1 |
| 37 | 0x537e9b | 0x537ea3 | 1 | 1 |
| 38 | 0x537eae | 0x537eb7 | 2 | 2 |
| 39 | 0x537ec5 | 0x537ec5 | 1 | 1 |
| 40 | 0x537eb9 | 0x537ec3 | 1 | 1 |
| 41 | 0x537ec8 | 0x537ed9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_28` | local | 5 |
| `bVar4` | local | 4 |
| `iStack_14` | local | 5 |
| `iStack_18` | local | 5 |
| `iStack_1c` | local | 5 |
| `iStack_20` | local | 5 |
| `iStack_24` | local | 5 |
| `iStack_4` | local | 5 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 5 |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar6` | local | 12 |
| `puVar7` | local | 12 |
| `uStack_2a` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_2e` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 4 |
| `uStack_38` | local | 4 |
| `uStack_3c` | local | 4 |
| `uStack_40` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40faf0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000019f, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00537ce0["FUN_00537ce0"]
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_00537ce0
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_00537ce0
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_00537ce0
    thunk_FUN_01566620_callee["thunk_FUN_01566620"]
    FUN_00537ce0 -->|"call"| thunk_FUN_01566620_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537ce0 -->|"call"| FUN_0072f420_callee
    FUN_00537510_callee["FUN_00537510"]
    FUN_00537ce0 -->|"call"| FUN_00537510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_005b5000` | `—` | `0x5b5000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `—` | `0x40faf0` | `0x537ceb` | No | Yes | FUN_01566620 |
| `FUN_0072f420` | `—` | `0x72f420` | `0x537d55` | No | No |  |
| `FUN_00537510` | `—` | `0x537510` | `0x537ebb` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b5157` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538602` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4f83` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b27e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
