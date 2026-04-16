# Function: `FUN_007dab30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dab30` |
| **Signature** | `undefined FUN_007dab30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x7dab30\n0x7dab46"]
    BB1["Block 1\n0x7dabe6\n0x7dabed"]
    BB2["Block 2\n0x7dabef\n0x7dabf2"]
    BB3["Block 3\n0x7dabf4\n0x7dabff"]
    BB4["Block 4\n0x7dac02\n0x7dac09"]
    BB5["Block 5\n0x7dabc1\n0x7dabc8"]
    BB6["Block 6\n0x7dabca\n0x7dabcd"]
    BB7["Block 7\n0x7dabcf\n0x7dabda"]
    BB8["Block 8\n0x7dabdd\n0x7dabe4"]
    BB9["Block 9\n0x7dab96\n0x7daba6"]
    BB10["Block 10\n0x7dabba\n0x7dabbf"]
    BB11["Block 11\n0x7dab6e\n0x7dab75"]
    BB12["Block 12\n0x7dab77\n0x7dab7a"]
    BB13["Block 13\n0x7dab7c\n0x7dab87"]
    BB14["Block 14\n0x7dab8a\n0x7dab91"]
    BB15["Block 15\n0x7dac0b\n0x7dac0b"]
    BB16["Block 16\n0x7dab4d\n0x7dab5d"]
    BB17["Block 17\n0x7dab64\n0x7dab69"]
    BB18["Block 18\n0x7dac10\n0x7dac1a"]
    BB19["Block 19\n0x7dabad\n0x7dabb8"]
    BB20["Block 20\n0x7dac1d\n0x7dac23"]
    BB21["Block 21\n0x7dac25\n0x7dac33"]
    BB22["Block 22\n0x7dac3b\n0x7dac41"]
    BB23["Block 23\n0x7dac43\n0x7dac51"]
    BB24["Block 24\n0x7dac59\n0x7dac5f"]
    BB25["Block 25\n0x7dac61\n0x7dac64"]
    BB26["Block 26\n0x7dac66\n0x7dac79"]
    BB27["Block 27\n0x7dac7d\n0x7dadfc"]
    BB28["Block 28\n0x7dadfe\n0x7dae05"]
    BB29["Block 29\n0x7dae07\n0x7dae0d"]
    BB30["Block 30\n0x7dae18\n0x7dae18"]
    BB31["Block 31\n0x7dae0f\n0x7dae16"]
    BB32["Block 32\n0x7dae1e\n0x7dae23"]
    BB33["Block 33\n0x7dae25\n0x7dae2b"]
    BB34["Block 34\n0x7dae39\n0x7dae39"]
    BB35["Block 35\n0x7dae2d\n0x7dae37"]
    BB36["Block 36\n0x7dae3f\n0x7dae41"]
    BB37["Block 37\n0x7dae43\n0x7dae43"]
    BB38["Block 38\n0x7dae4d\n0x7dae4f"]
    BB39["Block 39\n0x7dae51\n0x7dae51"]
    BB40["Block 40\n0x7dae57\n0x7dae59"]
    BB41["Block 41\n0x7dae5b\n0x7dae5b"]
    BB42["Block 42\n0x7dae65\n0x7dae67"]
    BB43["Block 43\n0x7dae69\n0x7dae69"]
    BB44["Block 44\n0x7dae6f\n0x7daec9"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch"| BB19
    BB9 -->|"branch"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch"| BB19
    BB16 -->|"branch"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dab30 | 0x7dab46 | 0 | 6 |
| 1 | 0x7dabe6 | 0x7dabed | 1 | 2 |
| 2 | 0x7dabef | 0x7dabf2 | 1 | 2 |
| 3 | 0x7dabf4 | 0x7dabff | 1 | 1 |
| 4 | 0x7dac02 | 0x7dac09 | 3 | 1 |
| 5 | 0x7dabc1 | 0x7dabc8 | 1 | 2 |
| 6 | 0x7dabca | 0x7dabcd | 1 | 2 |
| 7 | 0x7dabcf | 0x7dabda | 1 | 1 |
| 8 | 0x7dabdd | 0x7dabe4 | 3 | 1 |
| 9 | 0x7dab96 | 0x7daba6 | 1 | 2 |
| 10 | 0x7dabba | 0x7dabbf | 1 | 1 |
| 11 | 0x7dab6e | 0x7dab75 | 1 | 2 |
| 12 | 0x7dab77 | 0x7dab7a | 1 | 2 |
| 13 | 0x7dab7c | 0x7dab87 | 1 | 1 |
| 14 | 0x7dab8a | 0x7dab91 | 3 | 1 |
| 15 | 0x7dac0b | 0x7dac0b | 1 | 1 |
| 16 | 0x7dab4d | 0x7dab5d | 1 | 2 |
| 17 | 0x7dab64 | 0x7dab69 | 1 | 1 |
| 18 | 0x7dac10 | 0x7dac1a | 3 | 1 |
| 19 | 0x7dabad | 0x7dabb8 | 2 | 1 |
| 20 | 0x7dac1d | 0x7dac23 | 5 | 2 |
| 21 | 0x7dac25 | 0x7dac33 | 1 | 1 |
| 22 | 0x7dac3b | 0x7dac41 | 2 | 2 |
| 23 | 0x7dac43 | 0x7dac51 | 1 | 1 |
| 24 | 0x7dac59 | 0x7dac5f | 2 | 2 |
| 25 | 0x7dac61 | 0x7dac64 | 1 | 2 |
| 26 | 0x7dac66 | 0x7dac79 | 1 | 1 |
| 27 | 0x7dac7d | 0x7dadfc | 3 | 2 |
| 28 | 0x7dadfe | 0x7dae05 | 1 | 2 |
| 29 | 0x7dae07 | 0x7dae0d | 1 | 2 |
| 30 | 0x7dae18 | 0x7dae18 | 2 | 1 |
| 31 | 0x7dae0f | 0x7dae16 | 1 | 1 |
| 32 | 0x7dae1e | 0x7dae23 | 3 | 2 |
| 33 | 0x7dae25 | 0x7dae2b | 1 | 2 |
| 34 | 0x7dae39 | 0x7dae39 | 1 | 1 |
| 35 | 0x7dae2d | 0x7dae37 | 1 | 1 |
| 36 | 0x7dae3f | 0x7dae41 | 3 | 2 |
| 37 | 0x7dae43 | 0x7dae43 | 1 | 1 |
| 38 | 0x7dae4d | 0x7dae4f | 2 | 2 |
| 39 | 0x7dae51 | 0x7dae51 | 1 | 1 |
| 40 | 0x7dae57 | 0x7dae59 | 2 | 2 |
| 41 | 0x7dae5b | 0x7dae5b | 1 | 1 |
| 42 | 0x7dae65 | 0x7dae67 | 2 | 2 |
| 43 | 0x7dae69 | 0x7dae69 | 1 | 1 |
| 44 | 0x7dae6f | 0x7daec9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `cStack_8` | local | 9 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 24 |
| `param_2` | param | 23 |
| `param_3` | param | 23 |
| `param_4` | param | 23 |
| `param_5` | param | 23 |
| `param_6` | param | 24 |
| `param_7` | param | 24 |
| `param_8` | param | 24 |
| `pcVar6` | local | 4 |
| `uStack_10` | local | 9 |
| `uStack_4` | local | 9 |
| `uStack_5` | local | 9 |
| `uStack_6` | local | 9 |
| `uStack_7` | local | 9 |
| `uStack_9` | local | 9 |
| `uStack_a` | local | 9 |
| `uStack_b` | local | 9 |
| `uStack_c` | local | 9 |
| `uStack_d` | local | 9 |
| `uStack_e` | local | 9 |
| `uStack_f` | local | 9 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_6 | int |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007dab30["FUN_007dab30"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007dab30
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dab30 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dab30 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dab30 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007dab30 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dab30 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dab30 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dab30 -->|"call"| FUN_007d3510_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dab30 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dab30 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dab30 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dab30 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dab30 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dab30 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dab30 -->|"call"| FUN_007d2be0_callee
    FUN_007df4b0_callee["FUN_007df4b0"]
    FUN_007dab30 -->|"call"| FUN_007df4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dab82` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dabd5` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dabfa` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dac15` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dac2b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dac49` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dac6c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dad5e` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dad6b` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dad71` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dad7e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dad8b` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dad98` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dadcd` | No | No |  |
| `FUN_007df4b0` | `—` | `0x7df4b0` | `0x7dae9d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfe43` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
