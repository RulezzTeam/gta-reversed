# Function: `FUN_00712330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712330` |
| **Signature** | `undefined FUN_00712330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x712330\n0x71233e"]
    BB1["Block 1\n0x712345\n0x712345"]
    BB2["Block 2\n0x712340\n0x712343"]
    BB3["Block 3\n0x71234a\n0x712365"]
    BB4["Block 4\n0x71236b\n0x712374"]
    BB5["Block 5\n0x71237a\n0x712381"]
    BB6["Block 6\n0x712387\n0x712389"]
    BB7["Block 7\n0x71238f\n0x71239e"]
    BB8["Block 8\n0x7123a4\n0x7123c9"]
    BB9["Block 9\n0x7123cf\n0x7123d7"]
    BB10["Block 10\n0x712426\n0x71242b"]
    BB11["Block 11\n0x7123d9\n0x7123ed"]
    BB12["Block 12\n0x7123ef\n0x7123ef"]
    BB13["Block 13\n0x7123cb\n0x7123cd"]
    BB14["Block 14\n0x7123f1\n0x7123f3"]
    BB15["Block 15\n0x7123f9\n0x712408"]
    BB16["Block 16\n0x712446\n0x712455"]
    BB17["Block 17\n0x71240a\n0x71240b"]
    BB18["Block 18\n0x71242d\n0x712444"]
    BB19["Block 19\n0x71240d\n0x712424"]
    BB20["Block 20\n0x71245d\n0x712473"]
    BB21["Block 21\n0x712479\n0x712480"]
    BB22["Block 22\n0x71249f\n0x7124d3"]
    BB23["Block 23\n0x7124d5\n0x7124d5"]
    BB24["Block 24\n0x7124dd\n0x712521"]
    BB25["Block 25\n0x712482\n0x71249a"]
    BB26["Block 26\n0x712523\n0x712569"]
    BB27["Block 27\n0x71256b\n0x71257e"]
    BB28["Block 28\n0x712584\n0x71262f"]
    BB29["Block 29\n0x712632\n0x71264a"]
    BB30["Block 30\n0x71264c\n0x712681"]
    BB31["Block 31\n0x712683\n0x712690"]
    BB32["Block 32\n0x712695\n0x71269b"]
    BB33["Block 33\n0x7126a0\n0x7126a4"]
    BB34["Block 34\n0x7126aa\n0x7126af"]
    BB35["Block 35\n0x7126b5\n0x7126b8"]
    BB36["Block 36\n0x7126be\n0x7126c3"]
    BB37["Block 37\n0x7126c5\n0x7126fb"]
    BB38["Block 38\n0x7126fd\n0x712735"]
    BB39["Block 39\n0x712737\n0x712739"]
    BB40["Block 40\n0x71273f\n0x7127f0"]
    BB41["Block 41\n0x7127f3\n0x7127fc"]
    BB42["Block 42\n0x712802\n0x712809"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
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
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712330 | 0x71233e | 0 | 2 |
| 1 | 0x712345 | 0x712345 | 1 | 1 |
| 2 | 0x712340 | 0x712343 | 1 | 1 |
| 3 | 0x71234a | 0x712365 | 2 | 2 |
| 4 | 0x71236b | 0x712374 | 1 | 2 |
| 5 | 0x71237a | 0x712381 | 1 | 2 |
| 6 | 0x712387 | 0x712389 | 1 | 2 |
| 7 | 0x71238f | 0x71239e | 1 | 2 |
| 8 | 0x7123a4 | 0x7123c9 | 1 | 2 |
| 9 | 0x7123cf | 0x7123d7 | 1 | 2 |
| 10 | 0x712426 | 0x71242b | 1 | 1 |
| 11 | 0x7123d9 | 0x7123ed | 1 | 2 |
| 12 | 0x7123ef | 0x7123ef | 1 | 1 |
| 13 | 0x7123cb | 0x7123cd | 1 | 1 |
| 14 | 0x7123f1 | 0x7123f3 | 4 | 2 |
| 15 | 0x7123f9 | 0x712408 | 1 | 2 |
| 16 | 0x712446 | 0x712455 | 1 | 1 |
| 17 | 0x71240a | 0x71240b | 1 | 2 |
| 18 | 0x71242d | 0x712444 | 1 | 1 |
| 19 | 0x71240d | 0x712424 | 1 | 1 |
| 20 | 0x71245d | 0x712473 | 3 | 2 |
| 21 | 0x712479 | 0x712480 | 1 | 2 |
| 22 | 0x71249f | 0x7124d3 | 1 | 2 |
| 23 | 0x7124d5 | 0x7124d5 | 1 | 1 |
| 24 | 0x7124dd | 0x712521 | 2 | 1 |
| 25 | 0x712482 | 0x71249a | 1 | 1 |
| 26 | 0x712523 | 0x712569 | 2 | 2 |
| 27 | 0x71256b | 0x71257e | 1 | 2 |
| 28 | 0x712584 | 0x71262f | 2 | 1 |
| 29 | 0x712632 | 0x71264a | 9 | 2 |
| 30 | 0x71264c | 0x712681 | 1 | 2 |
| 31 | 0x712683 | 0x712690 | 1 | 1 |
| 32 | 0x712695 | 0x71269b | 3 | 1 |
| 33 | 0x7126a0 | 0x7126a4 | 2 | 2 |
| 34 | 0x7126aa | 0x7126af | 1 | 2 |
| 35 | 0x7126b5 | 0x7126b8 | 1 | 2 |
| 36 | 0x7126be | 0x7126c3 | 1 | 2 |
| 37 | 0x7126c5 | 0x7126fb | 1 | 1 |
| 38 | 0x7126fd | 0x712735 | 2 | 2 |
| 39 | 0x712737 | 0x712739 | 1 | 1 |
| 40 | 0x71273f | 0x7127f0 | 2 | 1 |
| 41 | 0x7127f3 | 0x7127fc | 4 | 2 |
| 42 | 0x712802 | 0x712809 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 19 |
| `fStack_2c` | local | 19 |
| `fStack_30` | local | 21 |
| `fStack_34` | local | 16 |
| `fStack_38` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_40` | local | 14 |
| `fStack_54` | local | 4 |
| `fVar1` | local | 3 |
| `fVar11` | local | 11 |
| `fVar12` | local | 2 |
| `fVar2` | local | 5 |
| `fVar3` | local | 5 |
| `fVar4` | local | 1 |
| `iVar10` | local | 4 |
| `iVar7` | local | 5 |
| `pfVar6` | local | 11 |
| `pfVar9` | local | 3 |
| `uStack_1c` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x6e8580, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x711ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00712330["FUN_00712330"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00712330
    FUN_00407180_callee["FUN_00407180"]
    FUN_00712330 -->|"call"| FUN_00407180_callee
    _rand_callee["_rand"]
    FUN_00712330 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00712330 -->|"call"| _rand_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00712330 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00712330 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00712330 -->|"call"| FUN_0041bd90_callee
    _rand_callee["_rand"]
    FUN_00712330 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00712330 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00712330 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00712330 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00712330 -->|"call"| None_callee
    None_callee[""]
    FUN_00712330 -->|"call"| None_callee
    None_callee[""]
    FUN_00712330 -->|"call"| None_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00712330 -->|"call"| FUN_006e8580_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00712330 -->|"call"| FUN_0059c910_callee
    FUN_00711ef0_callee["FUN_00711ef0"]
    FUN_00712330 -->|"call"| FUN_00711ef0_callee
    None_callee[""]
    FUN_00712330 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407180` | `—` | `0x407180` | `0x7123ae` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7123f9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7123fe` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x712417` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x712437` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x712450` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x712479` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x712482` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7124e1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7124f6` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x71251b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712529` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x71254b` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x71255f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7125c5` | No | No |  |
| `FUN_00711ef0` | `—` | `0x711ef0` | `0x71262a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7126d9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7126dd` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x7127ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0c6` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_00712330 | — | READ | Yes | Yes |
