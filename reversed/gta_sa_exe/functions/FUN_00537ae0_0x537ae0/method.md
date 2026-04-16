# Function: `FUN_00537ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537ae0` |
| **Signature** | `undefined FUN_00537ae0(void)` |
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
    BB0["Block 0\n0x537ae0\n0x537b01"]
    BB1["Block 1\n0x537b05\n0x537b05"]
    BB2["Block 2\n0x537b05\n0x537b05"]
    BB3["Block 3\n0x537b07\n0x537b32"]
    BB4["Block 4\n0x537b34\n0x537b34"]
    BB5["Block 5\n0x537b34\n0x537b34"]
    BB6["Block 6\n0x537b36\n0x537b49"]
    BB7["Block 7\n0x537cd2\n0x537cd9"]
    BB8["Block 8\n0x537b4f\n0x537b6b"]
    BB9["Block 9\n0x537b6e\n0x537b6e"]
    BB10["Block 10\n0x537b6e\n0x537b6e"]
    BB11["Block 11\n0x537b70\n0x537b72"]
    BB12["Block 12\n0x537b75\n0x537b75"]
    BB13["Block 13\n0x537b75\n0x537b75"]
    BB14["Block 14\n0x537b77\n0x537bd7"]
    BB15["Block 15\n0x537be5\n0x537be8"]
    BB16["Block 16\n0x537bd9\n0x537be3"]
    BB17["Block 17\n0x537beb\n0x537bf1"]
    BB18["Block 18\n0x537bff\n0x537c02"]
    BB19["Block 19\n0x537bf3\n0x537bfd"]
    BB20["Block 20\n0x537c05\n0x537c0b"]
    BB21["Block 21\n0x537c19\n0x537c1c"]
    BB22["Block 22\n0x537c0d\n0x537c17"]
    BB23["Block 23\n0x537c1f\n0x537c25"]
    BB24["Block 24\n0x537c33\n0x537c36"]
    BB25["Block 25\n0x537c27\n0x537c31"]
    BB26["Block 26\n0x537c39\n0x537c3f"]
    BB27["Block 27\n0x537c4d\n0x537c50"]
    BB28["Block 28\n0x537c41\n0x537c4b"]
    BB29["Block 29\n0x537c53\n0x537c59"]
    BB30["Block 30\n0x537c67\n0x537c6a"]
    BB31["Block 31\n0x537c5b\n0x537c65"]
    BB32["Block 32\n0x537c6d\n0x537c73"]
    BB33["Block 33\n0x537c81\n0x537c84"]
    BB34["Block 34\n0x537c75\n0x537c93"]
    BB35["Block 35\n0x537c95\n0x537c99"]
    BB36["Block 36\n0x537ca5\n0x537cab"]
    BB37["Block 37\n0x537c9b\n0x537ca3"]
    BB38["Block 38\n0x537cae\n0x537cb7"]
    BB39["Block 39\n0x537cc5\n0x537cc5"]
    BB40["Block 40\n0x537cb9\n0x537cc3"]
    BB41["Block 41\n0x537cc8\n0x537cd9"]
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
| 0 | 0x537ae0 | 0x537b01 | 0 | 1 |
| 1 | 0x537b05 | 0x537b05 | 2 | 2 |
| 2 | 0x537b05 | 0x537b05 | 1 | 1 |
| 3 | 0x537b07 | 0x537b32 | 1 | 1 |
| 4 | 0x537b34 | 0x537b34 | 2 | 2 |
| 5 | 0x537b34 | 0x537b34 | 1 | 1 |
| 6 | 0x537b36 | 0x537b49 | 1 | 2 |
| 7 | 0x537cd2 | 0x537cd9 | 1 | 0 |
| 8 | 0x537b4f | 0x537b6b | 1 | 1 |
| 9 | 0x537b6e | 0x537b6e | 2 | 2 |
| 10 | 0x537b6e | 0x537b6e | 1 | 1 |
| 11 | 0x537b70 | 0x537b72 | 1 | 1 |
| 12 | 0x537b75 | 0x537b75 | 2 | 2 |
| 13 | 0x537b75 | 0x537b75 | 1 | 1 |
| 14 | 0x537b77 | 0x537bd7 | 1 | 2 |
| 15 | 0x537be5 | 0x537be8 | 1 | 1 |
| 16 | 0x537bd9 | 0x537be3 | 1 | 1 |
| 17 | 0x537beb | 0x537bf1 | 2 | 2 |
| 18 | 0x537bff | 0x537c02 | 1 | 1 |
| 19 | 0x537bf3 | 0x537bfd | 1 | 1 |
| 20 | 0x537c05 | 0x537c0b | 2 | 2 |
| 21 | 0x537c19 | 0x537c1c | 1 | 1 |
| 22 | 0x537c0d | 0x537c17 | 1 | 1 |
| 23 | 0x537c1f | 0x537c25 | 2 | 2 |
| 24 | 0x537c33 | 0x537c36 | 1 | 1 |
| 25 | 0x537c27 | 0x537c31 | 1 | 1 |
| 26 | 0x537c39 | 0x537c3f | 2 | 2 |
| 27 | 0x537c4d | 0x537c50 | 1 | 1 |
| 28 | 0x537c41 | 0x537c4b | 1 | 1 |
| 29 | 0x537c53 | 0x537c59 | 2 | 2 |
| 30 | 0x537c67 | 0x537c6a | 1 | 1 |
| 31 | 0x537c5b | 0x537c65 | 1 | 1 |
| 32 | 0x537c6d | 0x537c73 | 2 | 2 |
| 33 | 0x537c81 | 0x537c84 | 1 | 1 |
| 34 | 0x537c75 | 0x537c93 | 1 | 2 |
| 35 | 0x537c95 | 0x537c99 | 1 | 2 |
| 36 | 0x537ca5 | 0x537cab | 3 | 1 |
| 37 | 0x537c9b | 0x537ca3 | 1 | 1 |
| 38 | 0x537cae | 0x537cb7 | 2 | 2 |
| 39 | 0x537cc5 | 0x537cc5 | 1 | 1 |
| 40 | 0x537cb9 | 0x537cc3 | 1 | 1 |
| 41 | 0x537cc8 | 0x537cd9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_2c` | local | 5 |
| `bVar4` | local | 4 |
| `iStack_10` | local | 5 |
| `iStack_18` | local | 5 |
| `iStack_1c` | local | 5 |
| `iStack_20` | local | 5 |
| `iStack_24` | local | 5 |
| `iStack_28` | local | 5 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 5 |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar6` | local | 12 |
| `puVar7` | local | 12 |
| `uStack_2e` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_32` | local | 5 |
| `uStack_34` | local | 5 |
| `uStack_38` | local | 4 |
| `uStack_3c` | local | 4 |
| `uStack_40` | local | 4 |
| `uStack_44` | local | 4 |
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
    FUN_00537ae0["FUN_00537ae0"]
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_00537ae0
    thunk_FUN_01566620_callee["thunk_FUN_01566620"]
    FUN_00537ae0 -->|"call"| thunk_FUN_01566620_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537ae0 -->|"call"| FUN_0072f420_callee
    FUN_00537510_callee["FUN_00537510"]
    FUN_00537ae0 -->|"call"| FUN_00537510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538440` | `—` | `0x538440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `—` | `0x40faf0` | `0x537aeb` | No | Yes | FUN_01566620 |
| `FUN_0072f420` | `—` | `0x72f420` | `0x537b55` | No | No |  |
| `FUN_00537510` | `—` | `0x537510` | `0x537cbb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538618` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
