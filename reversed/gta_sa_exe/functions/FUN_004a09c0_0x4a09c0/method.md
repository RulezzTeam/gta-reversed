# Function: `FUN_004a09c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a09c0` |
| **Signature** | `undefined FUN_004a09c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4a09c0\n0x4a09db"]
    BB1["Block 1\n0x4a09e2\n0x4a09e2"]
    BB2["Block 2\n0x4a09dd\n0x4a09e0"]
    BB3["Block 3\n0x4a09e7\n0x4a0a24"]
    BB4["Block 4\n0x4a0d60\n0x4a0d64"]
    BB5["Block 5\n0x4a0a2a\n0x4a0a34"]
    BB6["Block 6\n0x4a0a65\n0x4a0a67"]
    BB7["Block 7\n0x4a0a69\n0x4a0a78"]
    BB8["Block 8\n0x4a0d60\n0x4a0d64"]
    BB9["Block 9\n0x4a0a7e\n0x4a0a8d"]
    BB10["Block 10\n0x4a0a8f\n0x4a0a91"]
    BB11["Block 11\n0x4a0a93\n0x4a0a93"]
    BB12["Block 12\n0x4a0a36\n0x4a0a45"]
    BB13["Block 13\n0x4a0d60\n0x4a0d64"]
    BB14["Block 14\n0x4a0a4b\n0x4a0a5a"]
    BB15["Block 15\n0x4a0a5c\n0x4a0a5e"]
    BB16["Block 16\n0x4a0a60\n0x4a0a63"]
    BB17["Block 17\n0x4a0a96\n0x4a0a96"]
    BB18["Block 18\n0x4a0d60\n0x4a0d64"]
    BB19["Block 19\n0x4a0a9c\n0x4a0ad4"]
    BB20["Block 20\n0x4a0ade\n0x4a0b0c"]
    BB21["Block 21\n0x4a0b16\n0x4a0b37"]
    BB22["Block 22\n0x4a0b0e\n0x4a0b14"]
    BB23["Block 23\n0x4a0ad6\n0x4a0adc"]
    BB24["Block 24\n0x4a0b39\n0x4a0b6c"]
    BB25["Block 25\n0x4a0b82\n0x4a0b85"]
    BB26["Block 26\n0x4a0b87\n0x4a0b8a"]
    BB27["Block 27\n0x4a0b98\n0x4a0ba4"]
    BB28["Block 28\n0x4a0b8c\n0x4a0b96"]
    BB29["Block 29\n0x4a0b6e\n0x4a0b80"]
    BB30["Block 30\n0x4a0baa\n0x4a0c02"]
    BB31["Block 31\n0x4a0c04\n0x4a0c04"]
    BB32["Block 32\n0x4a0c06\n0x4a0c12"]
    BB33["Block 33\n0x4a0c18\n0x4a0c38"]
    BB34["Block 34\n0x4a0c40\n0x4a0d4c"]
    BB35["Block 35\n0x4a0d52\n0x4a0d59"]
    BB36["Block 36\n0x4a0d60\n0x4a0d64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB36
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB36
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a09c0 | 0x4a09db | 0 | 2 |
| 1 | 0x4a09e2 | 0x4a09e2 | 1 | 1 |
| 2 | 0x4a09dd | 0x4a09e0 | 1 | 1 |
| 3 | 0x4a09e7 | 0x4a0a24 | 2 | 2 |
| 4 | 0x4a0d60 | 0x4a0d64 | 1 | 0 |
| 5 | 0x4a0a2a | 0x4a0a34 | 1 | 2 |
| 6 | 0x4a0a65 | 0x4a0a67 | 1 | 2 |
| 7 | 0x4a0a69 | 0x4a0a78 | 1 | 2 |
| 8 | 0x4a0d60 | 0x4a0d64 | 1 | 0 |
| 9 | 0x4a0a7e | 0x4a0a8d | 1 | 2 |
| 10 | 0x4a0a8f | 0x4a0a91 | 1 | 2 |
| 11 | 0x4a0a93 | 0x4a0a93 | 2 | 1 |
| 12 | 0x4a0a36 | 0x4a0a45 | 1 | 2 |
| 13 | 0x4a0d60 | 0x4a0d64 | 1 | 0 |
| 14 | 0x4a0a4b | 0x4a0a5a | 1 | 2 |
| 15 | 0x4a0a5c | 0x4a0a5e | 1 | 2 |
| 16 | 0x4a0a60 | 0x4a0a63 | 2 | 1 |
| 17 | 0x4a0a96 | 0x4a0a96 | 2 | 2 |
| 18 | 0x4a0d60 | 0x4a0d64 | 1 | 0 |
| 19 | 0x4a0a9c | 0x4a0ad4 | 4 | 2 |
| 20 | 0x4a0ade | 0x4a0b0c | 1 | 2 |
| 21 | 0x4a0b16 | 0x4a0b37 | 1 | 1 |
| 22 | 0x4a0b0e | 0x4a0b14 | 1 | 1 |
| 23 | 0x4a0ad6 | 0x4a0adc | 1 | 1 |
| 24 | 0x4a0b39 | 0x4a0b6c | 3 | 2 |
| 25 | 0x4a0b82 | 0x4a0b85 | 1 | 2 |
| 26 | 0x4a0b87 | 0x4a0b8a | 1 | 2 |
| 27 | 0x4a0b98 | 0x4a0ba4 | 2 | 1 |
| 28 | 0x4a0b8c | 0x4a0b96 | 1 | 1 |
| 29 | 0x4a0b6e | 0x4a0b80 | 1 | 1 |
| 30 | 0x4a0baa | 0x4a0c02 | 3 | 2 |
| 31 | 0x4a0c04 | 0x4a0c04 | 1 | 1 |
| 32 | 0x4a0c06 | 0x4a0c12 | 2 | 2 |
| 33 | 0x4a0c18 | 0x4a0c38 | 1 | 1 |
| 34 | 0x4a0c40 | 0x4a0d4c | 2 | 2 |
| 35 | 0x4a0d52 | 0x4a0d59 | 1 | 0 |
| 36 | 0x4a0d60 | 0x4a0d64 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST1` | local | 1 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 10 |
| `fStack_4` | local | 7 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 7 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_58` | local | 3 |
| `iVar6` | local | 5 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar7` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | float |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a09c0["FUN_004a09c0"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_004a09c0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004a09c0 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_004a09c0 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a09c0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_004a09c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a09c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a09c0 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_004a09c0 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4a09ca` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x4a0abd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a0bf3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0c54` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0c86` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0ca4` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x4a0d40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2efa` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
