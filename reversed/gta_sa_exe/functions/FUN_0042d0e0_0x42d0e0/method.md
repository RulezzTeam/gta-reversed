# Function: `FUN_0042d0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42d0e0` |
| **Signature** | `undefined FUN_0042d0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x42d0e0\n0x42d113"]
    BB1["Block 1\n0x42d12d\n0x42d12f"]
    BB2["Block 2\n0x42d115\n0x42d12b"]
    BB3["Block 3\n0x42d137\n0x42d142"]
    BB4["Block 4\n0x42d14d\n0x42d150"]
    BB5["Block 5\n0x42d144\n0x42d14b"]
    BB6["Block 6\n0x42d154\n0x42d159"]
    BB7["Block 7\n0x42d15b\n0x42d15b"]
    BB8["Block 8\n0x42d15e\n0x42d163"]
    BB9["Block 9\n0x42d165\n0x42d165"]
    BB10["Block 10\n0x42d168\n0x42d16d"]
    BB11["Block 11\n0x42d16f\n0x42d16f"]
    BB12["Block 12\n0x42d172\n0x42d196"]
    BB13["Block 13\n0x42d4e0\n0x42d4e7"]
    BB14["Block 14\n0x42d19c\n0x42d1d8"]
    BB15["Block 15\n0x42d1da\n0x42d1e8"]
    BB16["Block 16\n0x42d1ed\n0x42d1f2"]
    BB17["Block 17\n0x42d1f4\n0x42d202"]
    BB18["Block 18\n0x42d207\n0x42d255"]
    BB19["Block 19\n0x42d271\n0x42d273"]
    BB20["Block 20\n0x42d257\n0x42d26f"]
    BB21["Block 21\n0x42d27b\n0x42d2ea"]
    BB22["Block 22\n0x42d2ec\n0x42d2f0"]
    BB23["Block 23\n0x42d2f4\n0x42d303"]
    BB24["Block 24\n0x42d4e0\n0x42d4e7"]
    BB25["Block 25\n0x42d309\n0x42d318"]
    BB26["Block 26\n0x42d31e\n0x42d352"]
    BB27["Block 27\n0x42d362\n0x42d377"]
    BB28["Block 28\n0x42d394\n0x42d3b1"]
    BB29["Block 29\n0x42d3b3\n0x42d3bd"]
    BB30["Block 30\n0x42d3c3\n0x42d3d6"]
    BB31["Block 31\n0x42d379\n0x42d38a"]
    BB32["Block 32\n0x42d3da\n0x42d3da"]
    BB33["Block 33\n0x42d38c\n0x42d392"]
    BB34["Block 34\n0x42d3dc\n0x42d3dc"]
    BB35["Block 35\n0x42d354\n0x42d360"]
    BB36["Block 36\n0x42d3de\n0x42d3ed"]
    BB37["Block 37\n0x42d3f3\n0x42d402"]
    BB38["Block 38\n0x42d408\n0x42d411"]
    BB39["Block 39\n0x42d417\n0x42d42c"]
    BB40["Block 40\n0x42d432\n0x42d43d"]
    BB41["Block 41\n0x42d443\n0x42d481"]
    BB42["Block 42\n0x42d483\n0x42d492"]
    BB43["Block 43\n0x42d494\n0x42d496"]
    BB44["Block 44\n0x42d498\n0x42d4ad"]
    BB45["Block 45\n0x42d4af\n0x42d4b1"]
    BB46["Block 46\n0x42d4b3\n0x42d4be"]
    BB47["Block 47\n0x42d4c0\n0x42d4c6"]
    BB48["Block 48\n0x42d4c9\n0x42d4da"]
    BB49["Block 49\n0x42d4e0\n0x42d4e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB49
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB36
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB35
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB49
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42d0e0 | 0x42d113 | 0 | 2 |
| 1 | 0x42d12d | 0x42d12f | 1 | 1 |
| 2 | 0x42d115 | 0x42d12b | 1 | 1 |
| 3 | 0x42d137 | 0x42d142 | 2 | 2 |
| 4 | 0x42d14d | 0x42d150 | 1 | 1 |
| 5 | 0x42d144 | 0x42d14b | 1 | 1 |
| 6 | 0x42d154 | 0x42d159 | 2 | 2 |
| 7 | 0x42d15b | 0x42d15b | 1 | 1 |
| 8 | 0x42d15e | 0x42d163 | 2 | 2 |
| 9 | 0x42d165 | 0x42d165 | 1 | 1 |
| 10 | 0x42d168 | 0x42d16d | 2 | 2 |
| 11 | 0x42d16f | 0x42d16f | 1 | 1 |
| 12 | 0x42d172 | 0x42d196 | 2 | 2 |
| 13 | 0x42d4e0 | 0x42d4e7 | 1 | 0 |
| 14 | 0x42d19c | 0x42d1d8 | 1 | 2 |
| 15 | 0x42d1da | 0x42d1e8 | 1 | 1 |
| 16 | 0x42d1ed | 0x42d1f2 | 2 | 2 |
| 17 | 0x42d1f4 | 0x42d202 | 1 | 1 |
| 18 | 0x42d207 | 0x42d255 | 2 | 2 |
| 19 | 0x42d271 | 0x42d273 | 1 | 1 |
| 20 | 0x42d257 | 0x42d26f | 1 | 1 |
| 21 | 0x42d27b | 0x42d2ea | 2 | 2 |
| 22 | 0x42d2ec | 0x42d2f0 | 1 | 1 |
| 23 | 0x42d2f4 | 0x42d303 | 2 | 2 |
| 24 | 0x42d4e0 | 0x42d4e7 | 1 | 0 |
| 25 | 0x42d309 | 0x42d318 | 1 | 2 |
| 26 | 0x42d31e | 0x42d352 | 1 | 2 |
| 27 | 0x42d362 | 0x42d377 | 1 | 2 |
| 28 | 0x42d394 | 0x42d3b1 | 1 | 2 |
| 29 | 0x42d3b3 | 0x42d3bd | 1 | 1 |
| 30 | 0x42d3c3 | 0x42d3d6 | 2 | 2 |
| 31 | 0x42d379 | 0x42d38a | 1 | 2 |
| 32 | 0x42d3da | 0x42d3da | 2 | 1 |
| 33 | 0x42d38c | 0x42d392 | 1 | 1 |
| 34 | 0x42d3dc | 0x42d3dc | 3 | 1 |
| 35 | 0x42d354 | 0x42d360 | 1 | 1 |
| 36 | 0x42d3de | 0x42d3ed | 3 | 2 |
| 37 | 0x42d3f3 | 0x42d402 | 1 | 2 |
| 38 | 0x42d408 | 0x42d411 | 1 | 2 |
| 39 | 0x42d417 | 0x42d42c | 1 | 2 |
| 40 | 0x42d432 | 0x42d43d | 1 | 2 |
| 41 | 0x42d443 | 0x42d481 | 1 | 2 |
| 42 | 0x42d483 | 0x42d492 | 1 | 2 |
| 43 | 0x42d494 | 0x42d496 | 1 | 2 |
| 44 | 0x42d498 | 0x42d4ad | 1 | 2 |
| 45 | 0x42d4af | 0x42d4b1 | 1 | 1 |
| 46 | 0x42d4b3 | 0x42d4be | 2 | 2 |
| 47 | 0x42d4c0 | 0x42d4c6 | 1 | 1 |
| 48 | 0x42d4c9 | 0x42d4da | 2 | 1 |
| 49 | 0x42d4e0 | 0x42d4e7 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 9 |
| `fStack_18` | local | 9 |
| `fStack_20` | local | 17 |
| `fStack_24` | local | 18 |
| `fStack_8` | local | 13 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 8 |
| `fVar12` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 13 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `pfVar11` | local | 3 |
| `uStack_10` | local | 9 |
| `uStack_1c` | local | 15 |
| `uStack_4` | local | 9 |
| `uVar10` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x425f70, 8) |
| call_arg | callee: (ram, 0x425b30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x423fc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042d0e0["FUN_0042d0e0"]
    FUN_00432420_caller["FUN_00432420"]
    FUN_00432420_caller --> FUN_0042d0e0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0042d0e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0042d0e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0042d0e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0042d0e0 -->|"call"| FUN_0054f1b0_callee
    FUN_00425f70_callee["FUN_00425f70"]
    FUN_0042d0e0 -->|"call"| FUN_00425f70_callee
    FUN_00425b30_callee["FUN_00425b30"]
    FUN_0042d0e0 -->|"call"| FUN_00425b30_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0042d0e0 -->|"call"| FUN_00571b70_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0042d0e0 -->|"call"| FUN_00411990_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0042d0e0 -->|"call"| FUN_00411990_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0042d0e0 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_01569420_callee["thunk_FUN_01569420"]
    FUN_0042d0e0 -->|"call"| thunk_FUN_01569420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00432420` | `—` | `0x432420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x42d1dc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x42d1e8` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x42d1f6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x42d202` | No | No |  |
| `FUN_00425f70` | `—` | `0x425f70` | `0x42d2a9` | No | No |  |
| `FUN_00425b30` | `—` | `0x425b30` | `0x42d2d7` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x42d338` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x42d448` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x42d458` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42d477` | No | No |  |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x42d4c1` | No | Yes | FUN_01569420 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43259d` | FUN_00432420 | — | UNCONDITIONAL_CALL | Yes | Yes |
