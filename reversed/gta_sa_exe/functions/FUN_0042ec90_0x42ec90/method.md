# Function: `FUN_0042ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ec90` |
| **Signature** | `undefined FUN_0042ec90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x42ec90\n0x42ecd4"]
    BB1["Block 1\n0x42ecd6\n0x42ecde"]
    BB2["Block 2\n0x42ece6\n0x42ed20"]
    BB3["Block 3\n0x42ed22\n0x42ed22"]
    BB4["Block 4\n0x42ed25\n0x42ed39"]
    BB5["Block 5\n0x42ed40\n0x42ed40"]
    BB6["Block 6\n0x42ed3b\n0x42ed3e"]
    BB7["Block 7\n0x42ed43\n0x42ee5f"]
    BB8["Block 8\n0x42ee79\n0x42eec1"]
    BB9["Block 9\n0x42ee61\n0x42ee77"]
    BB10["Block 10\n0x42eec3\n0x42eec8"]
    BB11["Block 11\n0x42eecf\n0x42eecf"]
    BB12["Block 12\n0x42eeca\n0x42eecd"]
    BB13["Block 13\n0x42eed2\n0x42ef4c"]
    BB14["Block 14\n0x42ef52\n0x42ef97"]
    BB15["Block 15\n0x42ef99\n0x42efce"]
    BB16["Block 16\n0x42efd0\n0x42f003"]
    BB17["Block 17\n0x42f026\n0x42f02c"]
    BB18["Block 18\n0x42f010\n0x42f01f"]
    BB19["Block 19\n0x42f02e\n0x42f02e"]
    BB20["Block 20\n0x42f021\n0x42f024"]
    BB21["Block 21\n0x42f031\n0x42f08f"]
    BB22["Block 22\n0x42f176\n0x42f17d"]
    BB23["Block 23\n0x42f095\n0x42f0da"]
    BB24["Block 24\n0x42f0e9\n0x42f122"]
    BB25["Block 25\n0x42f16a\n0x42f174"]
    BB26["Block 26\n0x42f124\n0x42f12b"]
    BB27["Block 27\n0x42f0dc\n0x42f0e7"]
    BB28["Block 28\n0x42f12f\n0x42f168"]
    BB29["Block 29\n0x42f181\n0x42f2b7"]
    BB30["Block 30\n0x42f2d6\n0x42f2e8"]
    BB31["Block 31\n0x42f2b9\n0x42f2d4"]
    BB32["Block 32\n0x42f2eb\n0x42f31f"]
    BB33["Block 33\n0x42f321\n0x42f334"]
    BB34["Block 34\n0x42f335\n0x42f340"]
    BB35["Block 35\n0x42f342\n0x42f355"]
    BB36["Block 36\n0x42f356\n0x42f363"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ec90 | 0x42ecd4 | 0 | 2 |
| 1 | 0x42ecd6 | 0x42ecde | 1 | 1 |
| 2 | 0x42ece6 | 0x42ed20 | 2 | 2 |
| 3 | 0x42ed22 | 0x42ed22 | 1 | 1 |
| 4 | 0x42ed25 | 0x42ed39 | 2 | 2 |
| 5 | 0x42ed40 | 0x42ed40 | 1 | 1 |
| 6 | 0x42ed3b | 0x42ed3e | 1 | 1 |
| 7 | 0x42ed43 | 0x42ee5f | 2 | 2 |
| 8 | 0x42ee79 | 0x42eec1 | 1 | 1 |
| 9 | 0x42ee61 | 0x42ee77 | 1 | 1 |
| 10 | 0x42eec3 | 0x42eec8 | 2 | 2 |
| 11 | 0x42eecf | 0x42eecf | 1 | 1 |
| 12 | 0x42eeca | 0x42eecd | 1 | 1 |
| 13 | 0x42eed2 | 0x42ef4c | 2 | 2 |
| 14 | 0x42ef52 | 0x42ef97 | 1 | 2 |
| 15 | 0x42ef99 | 0x42efce | 1 | 2 |
| 16 | 0x42efd0 | 0x42f003 | 2 | 1 |
| 17 | 0x42f026 | 0x42f02c | 1 | 1 |
| 18 | 0x42f010 | 0x42f01f | 3 | 2 |
| 19 | 0x42f02e | 0x42f02e | 1 | 1 |
| 20 | 0x42f021 | 0x42f024 | 1 | 1 |
| 21 | 0x42f031 | 0x42f08f | 2 | 2 |
| 22 | 0x42f176 | 0x42f17d | 1 | 1 |
| 23 | 0x42f095 | 0x42f0da | 1 | 2 |
| 24 | 0x42f0e9 | 0x42f122 | 1 | 2 |
| 25 | 0x42f16a | 0x42f174 | 1 | 1 |
| 26 | 0x42f124 | 0x42f12b | 1 | 1 |
| 27 | 0x42f0dc | 0x42f0e7 | 1 | 1 |
| 28 | 0x42f12f | 0x42f168 | 2 | 1 |
| 29 | 0x42f181 | 0x42f2b7 | 3 | 2 |
| 30 | 0x42f2d6 | 0x42f2e8 | 1 | 1 |
| 31 | 0x42f2b9 | 0x42f2d4 | 1 | 1 |
| 32 | 0x42f2eb | 0x42f31f | 2 | 2 |
| 33 | 0x42f321 | 0x42f334 | 1 | 0 |
| 34 | 0x42f335 | 0x42f340 | 1 | 2 |
| 35 | 0x42f342 | 0x42f355 | 1 | 0 |
| 36 | 0x42f356 | 0x42f363 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var15` | local | 1 |
| `cVar8` | local | 7 |
| `fStack_100` | local | 3 |
| `fStack_104` | local | 3 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fStack_30` | local | 17 |
| `fStack_44` | local | 16 |
| `fStack_48` | local | 16 |
| `fStack_54` | local | 16 |
| `fStack_58` | local | 16 |
| `fStack_60` | local | 16 |
| `fStack_68` | local | 16 |
| `fStack_6c` | local | 16 |
| `fStack_90` | local | 10 |
| `fStack_a8` | local | 4 |
| `fStack_ac` | local | 16 |
| `fStack_b8` | local | 15 |
| `fStack_bc` | local | 14 |
| `fStack_c0` | local | 18 |
| `fStack_c4` | local | 18 |
| `fStack_c8` | local | 14 |
| `fStack_cc` | local | 16 |
| `fStack_d0` | local | 17 |
| `fStack_d4` | local | 17 |
| `fStack_d8` | local | 17 |
| `fStack_e0` | local | 17 |
| `fStack_e4` | local | 17 |
| `fStack_ec` | local | 20 |
| `fStack_f0` | local | 16 |
| `fStack_f4` | local | 16 |
| `fStack_fc` | local | 6 |
| `fVar13` | local | 3 |
| `fVar14` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 5 |
| `fVar6` | local | 4 |
| `fVar7` | local | 1 |
| `iStack_e8` | local | 11 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar11` | local | 3 |
| `piVar1` | local | 1 |
| `piVar9` | local | 10 |
| `puVar10` | local | 1 |
| `uStack_40` | local | 16 |
| `uStack_50` | local | 16 |
| `uStack_64` | local | 16 |
| `uStack_9c` | local | 16 |
| `uStack_a0` | local | 16 |
| `uStack_a4` | local | 16 |
| `uStack_b4` | local | 16 |
| `uStack_dc` | local | 17 |
| `uVar12` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x412aa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x414d70, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x414d70, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0042ec90["FUN_0042ec90"]
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_0042ec90
    FUN_00412aa0_callee["FUN_00412aa0"]
    FUN_0042ec90 -->|"call"| FUN_00412aa0_callee
    FUN_00414d70_callee["FUN_00414d70"]
    FUN_0042ec90 -->|"call"| FUN_00414d70_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042ec90 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042ec90 -->|"call"| FUN_005674e0_callee
    FUN_00414d70_callee["FUN_00414d70"]
    FUN_0042ec90 -->|"call"| FUN_00414d70_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042ec90 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042ec90 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_0042ec90 -->|"call"| None_callee
    None_callee[""]
    FUN_0042ec90 -->|"call"| None_callee
    None_callee[""]
    FUN_0042ec90 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0042ec90 -->|"call"| FUN_0059c730_callee
    None_callee[""]
    FUN_0042ec90 --->|"indirect"| None_callee
    FUN_006d0cc0_callee["FUN_006d0cc0"]
    FUN_0042ec90 -->|"call"| FUN_006d0cc0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0042ec90 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436555` | `—` | `0x436555` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x42ee55` | No | No |  |
| `FUN_00414d70` | `—` | `0x414d70` | `0x42ef42` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42ef8d` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42efc4` | No | No |  |
| `FUN_00414d70` | `—` | `0x414d70` | `0x42f085` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42f0d0` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42f118` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x42f1a4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x42f1a8` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x42f1f2` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x42f202` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42f29b` | Yes | No |  |
| `FUN_006d0cc0` | `—` | `0x6d0cc0` | `0x42f2ab` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x42f2ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436974` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
