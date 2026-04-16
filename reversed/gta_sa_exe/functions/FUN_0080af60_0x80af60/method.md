# Function: `FUN_0080af60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80af60` |
| **Signature** | `undefined FUN_0080af60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x80af60\n0x80afa3"]
    BB1["Block 1\n0x80afa5\n0x80afab"]
    BB2["Block 2\n0x80afae\n0x80afbd"]
    BB3["Block 3\n0x80afbf\n0x80afd1"]
    BB4["Block 4\n0x80afd3\n0x80afd5"]
    BB5["Block 5\n0x80b013\n0x80b013"]
    BB6["Block 6\n0x80afd7\n0x80afdf"]
    BB7["Block 7\n0x80afe4\n0x80b002"]
    BB8["Block 8\n0x80b01b\n0x80b021"]
    BB9["Block 9\n0x80b086\n0x80b129"]
    BB10["Block 10\n0x80b12f\n0x80b154"]
    BB11["Block 11\n0x80b15a\n0x80b16b"]
    BB12["Block 12\n0x80b171\n0x80b171"]
    BB13["Block 13\n0x80b177\n0x80b17e"]
    BB14["Block 14\n0x80b180\n0x80b188"]
    BB15["Block 15\n0x80b18a\n0x80b190"]
    BB16["Block 16\n0x80b192\n0x80b197"]
    BB17["Block 17\n0x80b19d\n0x80b22d"]
    BB18["Block 18\n0x80b231\n0x80b242"]
    BB19["Block 19\n0x80b244\n0x80b24d"]
    BB20["Block 20\n0x80b251\n0x80b255"]
    BB21["Block 21\n0x80b257\n0x80b263"]
    BB22["Block 22\n0x80b34d\n0x80b38c"]
    BB23["Block 23\n0x80b269\n0x80b273"]
    BB24["Block 24\n0x80b278\n0x80b278"]
    BB25["Block 25\n0x80b278\n0x80b278"]
    BB26["Block 26\n0x80b27a\n0x80b34b"]
    BB27["Block 27\n0x80b390\n0x80b3cc"]
    BB28["Block 28\n0x80b3d6\n0x80b3e1"]
    BB29["Block 29\n0x80b3e7\n0x80b3fa"]
    BB30["Block 30\n0x80b3fe\n0x80b474"]
    BB31["Block 31\n0x80b476\n0x80b47d"]
    BB32["Block 32\n0x80b023\n0x80b02d"]
    BB33["Block 33\n0x80b033\n0x80b035"]
    BB34["Block 34\n0x80b037\n0x80b03d"]
    BB35["Block 35\n0x80b042\n0x80b05b"]
    BB36["Block 36\n0x80b05d\n0x80b068"]
    BB37["Block 37\n0x80b069\n0x80b085"]
    BB38["Block 38\n0x80b480\n0x80b487"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80af60 | 0x80afa3 | 0 | 2 |
| 1 | 0x80afa5 | 0x80afab | 1 | 1 |
| 2 | 0x80afae | 0x80afbd | 2 | 2 |
| 3 | 0x80afbf | 0x80afd1 | 2 | 2 |
| 4 | 0x80afd3 | 0x80afd5 | 1 | 2 |
| 5 | 0x80b013 | 0x80b013 | 1 | 1 |
| 6 | 0x80afd7 | 0x80afdf | 1 | 1 |
| 7 | 0x80afe4 | 0x80b002 | 2 | 2 |
| 8 | 0x80b01b | 0x80b021 | 3 | 2 |
| 9 | 0x80b086 | 0x80b129 | 1 | 2 |
| 10 | 0x80b12f | 0x80b154 | 1 | 1 |
| 11 | 0x80b15a | 0x80b16b | 2 | 2 |
| 12 | 0x80b171 | 0x80b171 | 1 | 1 |
| 13 | 0x80b177 | 0x80b17e | 2 | 2 |
| 14 | 0x80b180 | 0x80b188 | 1 | 1 |
| 15 | 0x80b18a | 0x80b190 | 2 | 2 |
| 16 | 0x80b192 | 0x80b197 | 1 | 2 |
| 17 | 0x80b19d | 0x80b22d | 1 | 1 |
| 18 | 0x80b231 | 0x80b242 | 2 | 2 |
| 19 | 0x80b244 | 0x80b24d | 1 | 1 |
| 20 | 0x80b251 | 0x80b255 | 2 | 2 |
| 21 | 0x80b257 | 0x80b263 | 1 | 2 |
| 22 | 0x80b34d | 0x80b38c | 1 | 1 |
| 23 | 0x80b269 | 0x80b273 | 1 | 1 |
| 24 | 0x80b278 | 0x80b278 | 2 | 2 |
| 25 | 0x80b278 | 0x80b278 | 1 | 1 |
| 26 | 0x80b27a | 0x80b34b | 1 | 1 |
| 27 | 0x80b390 | 0x80b3cc | 2 | 2 |
| 28 | 0x80b3d6 | 0x80b3e1 | 4 | 2 |
| 29 | 0x80b3e7 | 0x80b3fa | 1 | 1 |
| 30 | 0x80b3fe | 0x80b474 | 2 | 2 |
| 31 | 0x80b476 | 0x80b47d | 1 | 0 |
| 32 | 0x80b023 | 0x80b02d | 1 | 2 |
| 33 | 0x80b033 | 0x80b035 | 1 | 2 |
| 34 | 0x80b037 | 0x80b03d | 1 | 1 |
| 35 | 0x80b042 | 0x80b05b | 2 | 2 |
| 36 | 0x80b05d | 0x80b068 | 1 | 0 |
| 37 | 0x80b069 | 0x80b085 | 1 | 0 |
| 38 | 0x80b480 | 0x80b487 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_40` | local | 15 |
| `bVar2` | local | 1 |
| `fVar1` | local | 4 |
| `fVar13` | local | 4 |
| `iStack_4c` | local | 27 |
| `iStack_50` | local | 22 |
| `iStack_64` | local | 5 |
| `iVar4` | local | 11 |
| `iVar6` | local | 23 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 4 |
| `pfVar11` | local | 3 |
| `puStack_44` | local | 19 |
| `puStack_48` | local | 19 |
| `puStack_58` | local | 5 |
| `puStack_5c` | local | 5 |
| `puStack_60` | local | 5 |
| `puStack_68` | local | 9 |
| `puVar10` | local | 4 |
| `puVar12` | local | 10 |
| `puVar3` | local | 3 |
| `puVar7` | local | 1 |
| `puVar8` | local | 4 |
| `puVar9` | local | 4 |
| `uStack_10` | local | 18 |
| `uStack_14` | local | 19 |
| `uStack_18` | local | 19 |
| `uStack_1c` | local | 19 |
| `uStack_20` | local | 19 |
| `uStack_4` | local | 18 |
| `uStack_51` | local | 21 |
| `uStack_52` | local | 21 |
| `uStack_53` | local | 21 |
| `uStack_54` | local | 21 |
| `uStack_8` | local | 18 |
| `uStack_c` | local | 18 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80bca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80be60, 8) |
| call_arg | callee: (ram, 0x80beb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80b490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000416, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80b730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x80ba30, 8) |
| call_arg | callee: (ram, 0x80ba30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0080af60["FUN_0080af60"]
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_0080af60
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080af60
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_0080af60
    FUN_0080bca0_callee["FUN_0080bca0"]
    FUN_0080af60 -->|"call"| FUN_0080bca0_callee
    FUN_0080be60_callee["FUN_0080be60"]
    FUN_0080af60 -->|"call"| FUN_0080be60_callee
    FUN_0080beb0_callee["FUN_0080beb0"]
    FUN_0080af60 -->|"call"| FUN_0080beb0_callee
    FUN_0080b490_callee["FUN_0080b490"]
    FUN_0080af60 -->|"call"| FUN_0080b490_callee
    FUN_0080b730_callee["FUN_0080b730"]
    FUN_0080af60 -->|"call"| FUN_0080b730_callee
    FUN_0080ba30_callee["FUN_0080ba30"]
    FUN_0080af60 -->|"call"| FUN_0080ba30_callee
    FUN_0080ba30_callee["FUN_0080ba30"]
    FUN_0080af60 -->|"call"| FUN_0080ba30_callee
    FUN_0080ba30_callee["FUN_0080ba30"]
    FUN_0080af60 -->|"call"| FUN_0080ba30_callee
    FUN_0080ba30_callee["FUN_0080ba30"]
    FUN_0080af60 -->|"call"| FUN_0080ba30_callee
    FUN_0080b730_callee["FUN_0080b730"]
    FUN_0080af60 -->|"call"| FUN_0080b730_callee
    FUN_0080b730_callee["FUN_0080b730"]
    FUN_0080af60 -->|"call"| FUN_0080b730_callee
    FUN_0080b5d0_callee["FUN_0080b5d0"]
    FUN_0080af60 -->|"call"| FUN_0080b5d0_callee
    FUN_0080b490_callee["FUN_0080b490"]
    FUN_0080af60 -->|"call"| FUN_0080b490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080bca0` | `—` | `0x80bca0` | `0x80af92` | No | No |  |
| `FUN_0080be60` | `—` | `0x80be60` | `0x80afec` | No | No |  |
| `FUN_0080beb0` | `—` | `0x80beb0` | `0x80b04f` | No | No |  |
| `FUN_0080b490` | `—` | `0x80b490` | `0x80b06f` | No | No |  |
| `FUN_0080b730` | `—` | `0x80b730` | `0x80b108` | No | No |  |
| `FUN_0080ba30` | `—` | `0x80ba30` | `0x80b1d2` | No | No |  |
| `FUN_0080ba30` | `—` | `0x80ba30` | `0x80b1e9` | No | No |  |
| `FUN_0080ba30` | `—` | `0x80ba30` | `0x80b200` | No | No |  |
| `FUN_0080ba30` | `—` | `0x80ba30` | `0x80b21a` | No | No |  |
| `FUN_0080b730` | `—` | `0x80b730` | `0x80b2cc` | No | No |  |
| `FUN_0080b730` | `—` | `0x80b730` | `0x80b31d` | No | No |  |
| `FUN_0080b5d0` | `—` | `0x80b5d0` | `0x80b42b` | No | No |  |
| `FUN_0080b490` | `—` | `0x80b490` | `0x80b440` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800d30` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f45f3` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49b1` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a60` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
