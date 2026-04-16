# Function: `FUN_00556b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556b40` |
| **Signature** | `undefined FUN_00556b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x556b40\n0x556b4f"]
    BB1["Block 1\n0x556b54\n0x556b57"]
    BB2["Block 2\n0x556b59\n0x556b5b"]
    BB3["Block 3\n0x556b92\n0x556c0b"]
    BB4["Block 4\n0x556c10\n0x556c45"]
    BB5["Block 5\n0x556c47\n0x556c5c"]
    BB6["Block 6\n0x556b5d\n0x556b6a"]
    BB7["Block 7\n0x556b6c\n0x556b6e"]
    BB8["Block 8\n0x556b73\n0x556b75"]
    BB9["Block 9\n0x556b7b\n0x556b86"]
    BB10["Block 10\n0x556b88\n0x556b91"]
    BB11["Block 11\n0x556c5d\n0x556cf7"]
    BB12["Block 12\n0x556cf9\n0x556d02"]
    BB13["Block 13\n0x556d10\n0x556d10"]
    BB14["Block 14\n0x556d04\n0x556d0e"]
    BB15["Block 15\n0x556d1a\n0x556d34"]
    BB16["Block 16\n0x556d36\n0x556d37"]
    BB17["Block 17\n0x556d3c\n0x556d40"]
    BB18["Block 18\n0x556d56\n0x556d56"]
    BB19["Block 19\n0x556d42\n0x556d54"]
    BB20["Block 20\n0x556d5c\n0x556d6d"]
    BB21["Block 21\n0x556db6\n0x556dc0"]
    BB22["Block 22\n0x556d8a\n0x556d9e"]
    BB23["Block 23\n0x556d74\n0x556d88"]
    BB24["Block 24\n0x556da0\n0x556db4"]
    BB25["Block 25\n0x556dca\n0x556dcc"]
    BB26["Block 26\n0x556dd2\n0x556dd4"]
    BB27["Block 27\n0x557015\n0x557042"]
    BB28["Block 28\n0x557048\n0x557058"]
    BB29["Block 29\n0x557081\n0x5570a6"]
    BB30["Block 30\n0x55705a\n0x55707f"]
    BB31["Block 31\n0x5570aa\n0x557146"]
    BB32["Block 32\n0x557174\n0x55719e"]
    BB33["Block 33\n0x557148\n0x557172"]
    BB34["Block 34\n0x5571a2\n0x557240"]
    BB35["Block 35\n0x55726e\n0x557298"]
    BB36["Block 36\n0x557242\n0x55726c"]
    BB37["Block 37\n0x55729c\n0x55733a"]
    BB38["Block 38\n0x557368\n0x557392"]
    BB39["Block 39\n0x55733c\n0x557366"]
    BB40["Block 40\n0x557396\n0x557442"]
    BB41["Block 41\n0x557448\n0x55744b"]
    BB42["Block 42\n0x557451\n0x55747b"]
    BB43["Block 43\n0x557480\n0x55748c"]
    BB44["Block 44\n0x5574b5\n0x5574da"]
    BB45["Block 45\n0x55748e\n0x5574b3"]
    BB46["Block 46\n0x5574de\n0x5574fa"]
    BB47["Block 47\n0x556dda\n0x556ddf"]
    BB48["Block 48\n0x556de5\n0x556fa4"]
    BB49["Block 49\n0x556faa\n0x556fad"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB47
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB28
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB43
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556b40 | 0x556b4f | 0 | 1 |
| 1 | 0x556b54 | 0x556b57 | 2 | 2 |
| 2 | 0x556b59 | 0x556b5b | 1 | 2 |
| 3 | 0x556b92 | 0x556c0b | 1 | 1 |
| 4 | 0x556c10 | 0x556c45 | 2 | 2 |
| 5 | 0x556c47 | 0x556c5c | 1 | 0 |
| 6 | 0x556b5d | 0x556b6a | 2 | 2 |
| 7 | 0x556b6c | 0x556b6e | 1 | 1 |
| 8 | 0x556b73 | 0x556b75 | 2 | 2 |
| 9 | 0x556b7b | 0x556b86 | 1 | 2 |
| 10 | 0x556b88 | 0x556b91 | 1 | 0 |
| 11 | 0x556c5d | 0x556cf7 | 1 | 2 |
| 12 | 0x556cf9 | 0x556d02 | 1 | 2 |
| 13 | 0x556d10 | 0x556d10 | 2 | 1 |
| 14 | 0x556d04 | 0x556d0e | 1 | 1 |
| 15 | 0x556d1a | 0x556d34 | 2 | 2 |
| 16 | 0x556d36 | 0x556d37 | 1 | 1 |
| 17 | 0x556d3c | 0x556d40 | 2 | 2 |
| 18 | 0x556d56 | 0x556d56 | 1 | 1 |
| 19 | 0x556d42 | 0x556d54 | 1 | 1 |
| 20 | 0x556d5c | 0x556d6d | 2 | 4 |
| 21 | 0x556db6 | 0x556dc0 | 1 | 1 |
| 22 | 0x556d8a | 0x556d9e | 1 | 1 |
| 23 | 0x556d74 | 0x556d88 | 1 | 1 |
| 24 | 0x556da0 | 0x556db4 | 1 | 1 |
| 25 | 0x556dca | 0x556dcc | 4 | 2 |
| 26 | 0x556dd2 | 0x556dd4 | 1 | 2 |
| 27 | 0x557015 | 0x557042 | 2 | 1 |
| 28 | 0x557048 | 0x557058 | 2 | 2 |
| 29 | 0x557081 | 0x5570a6 | 1 | 1 |
| 30 | 0x55705a | 0x55707f | 1 | 1 |
| 31 | 0x5570aa | 0x557146 | 2 | 2 |
| 32 | 0x557174 | 0x55719e | 1 | 1 |
| 33 | 0x557148 | 0x557172 | 1 | 1 |
| 34 | 0x5571a2 | 0x557240 | 2 | 2 |
| 35 | 0x55726e | 0x557298 | 1 | 1 |
| 36 | 0x557242 | 0x55726c | 1 | 1 |
| 37 | 0x55729c | 0x55733a | 2 | 2 |
| 38 | 0x557368 | 0x557392 | 1 | 1 |
| 39 | 0x55733c | 0x557366 | 1 | 1 |
| 40 | 0x557396 | 0x557442 | 2 | 2 |
| 41 | 0x557448 | 0x55744b | 1 | 2 |
| 42 | 0x557451 | 0x55747b | 1 | 1 |
| 43 | 0x557480 | 0x55748c | 2 | 2 |
| 44 | 0x5574b5 | 0x5574da | 1 | 1 |
| 45 | 0x55748e | 0x5574b3 | 1 | 1 |
| 46 | 0x5574de | 0x5574fa | 2 | 2 |
| 47 | 0x556dda | 0x556ddf | 1 | 1 |
| 48 | 0x556de5 | 0x556fa4 | 2 | 2 |
| 49 | 0x556faa | 0x556fad | 1 | 2 |
| 50 | 0x556fb3 | 0x556fc2 | 1 | 1 |
| 51 | 0x556fc4 | 0x556ffd | 2 | 2 |
| 52 | 0x556fff | 0x557014 | 1 | 0 |
| 53 | 0x5574fc | 0x557511 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fVar1` | local | 9 |
| `iStack_28` | local | 4 |
| `iVar11` | local | 4 |
| `iVar3` | local | 11 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar4` | local | 3 |
| `pfVar5` | local | 7 |
| `piVar7` | local | 3 |
| `puVar6` | local | 9 |
| `uStack_2c` | local | 5 |
| `uVar10` | local | 15 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined1 |
| parameter | param_6 | char |
| parameter | param_9 | int |
| parameter | param_8 | byte |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_10 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000629, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x556070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000659, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000665, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000068d, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00556b40["FUN_00556b40"]
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00556b40
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_00556b40
    FUN_00558d10_caller["FUN_00558d10"]
    FUN_00558d10_caller --> FUN_00556b40
    FUN_006d3b80_caller["FUN_006d3b80"]
    FUN_006d3b80_caller --> FUN_00556b40
    FUN_00556070_callee["FUN_00556070"]
    FUN_00556b40 -->|"call"| FUN_00556070_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00556b40 -->|"call"| FUN_00571b70_callee
    FUN_00556070_callee["FUN_00556070"]
    FUN_00556b40 -->|"call"| FUN_00556070_callee
    FUN_00556070_callee["FUN_00556070"]
    FUN_00556b40 -->|"call"| FUN_00556070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_005a29a0` | `—` | `0x5a29a0` |
| `FUN_00558d10` | `—` | `0x558d10` |
| `FUN_006d3b80` | `—` | `0x6d3b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556070` | `—` | `0x556070` | `0x556c4b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x556d37` | No | No |  |
| `FUN_00556070` | `—` | `0x556070` | `0x557003` | No | No |  |
| `FUN_00556070` | `—` | `0x556070` | `0x557500` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558d43` | FUN_00558d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7883` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6bbd` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3c5f` | FUN_006d3b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2b5f` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
