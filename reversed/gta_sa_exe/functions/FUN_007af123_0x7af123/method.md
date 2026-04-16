# Function: `FUN_007af123`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af123` |
| **Signature** | `undefined FUN_007af123(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7af123\n0x7af13c"]
    BB1["Block 1\n0x7af142\n0x7af150"]
    BB2["Block 2\n0x7af156\n0x7af161"]
    BB3["Block 3\n0x7af169\n0x7af184"]
    BB4["Block 4\n0x7af18a\n0x7af194"]
    BB5["Block 5\n0x7af194\n0x7af194"]
    BB6["Block 6\n0x7af19b\n0x7af1b5"]
    BB7["Block 7\n0x7af1b7\n0x7af1b7"]
    BB8["Block 8\n0x7af1ba\n0x7af1be"]
    BB9["Block 9\n0x7af1c0\n0x7af1c0"]
    BB10["Block 10\n0x7af1c3\n0x7af1c8"]
    BB11["Block 11\n0x7af1ca\n0x7af1cd"]
    BB12["Block 12\n0x7af1cf\n0x7af1cf"]
    BB13["Block 13\n0x7af1d2\n0x7af1d8"]
    BB14["Block 14\n0x7af1da\n0x7af1da"]
    BB15["Block 15\n0x7af1dd\n0x7af1e3"]
    BB16["Block 16\n0x7af1e5\n0x7af1e8"]
    BB17["Block 17\n0x7af1ee\n0x7af1f3"]
    BB18["Block 18\n0x7af1fe\n0x7af1fe"]
    BB19["Block 19\n0x7af206\n0x7af21b"]
    BB20["Block 20\n0x7af21d\n0x7af21d"]
    BB21["Block 21\n0x7af220\n0x7af226"]
    BB22["Block 22\n0x7af228\n0x7af22b"]
    BB23["Block 23\n0x7af231\n0x7af23c"]
    BB24["Block 24\n0x7af23e\n0x7af245"]
    BB25["Block 25\n0x7af247\n0x7af251"]
    BB26["Block 26\n0x7af253\n0x7af25b"]
    BB27["Block 27\n0x7af25e\n0x7af260"]
    BB28["Block 28\n0x7af262\n0x7af268"]
    BB29["Block 29\n0x7af26a\n0x7af26c"]
    BB30["Block 30\n0x7af26e\n0x7af274"]
    BB31["Block 31\n0x7af276\n0x7af27b"]
    BB32["Block 32\n0x7af27d\n0x7af282"]
    BB33["Block 33\n0x7af284\n0x7af284"]
    BB34["Block 34\n0x7af287\n0x7af28b"]
    BB35["Block 35\n0x7af28d\n0x7af28f"]
    BB36["Block 36\n0x7af292\n0x7af2a1"]
    BB37["Block 37\n0x7af2a3\n0x7af2a3"]
    BB38["Block 38\n0x7af2a6\n0x7af2ad"]
    BB39["Block 39\n0x7af2b1\n0x7af2b1"]
    BB40["Block 40\n0x7af2b4\n0x7af2c5"]
    BB41["Block 41\n0x7af2cf\n0x7af2d3"]
    BB42["Block 42\n0x7af2d5\n0x7af2dc"]
    BB43["Block 43\n0x7af2e6\n0x7af2ee"]
    BB44["Block 44\n0x7af2de\n0x7af2e1"]
    BB45["Block 45\n0x7af2e3\n0x7af2e9"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB39
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB5
    BB16 -->|"branch false"| BB40
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB40
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB36
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB3
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af123 | 0x7af13c | 0 | 2 |
| 1 | 0x7af142 | 0x7af150 | 1 | 2 |
| 2 | 0x7af156 | 0x7af161 | 1 | 1 |
| 3 | 0x7af169 | 0x7af184 | 2 | 2 |
| 4 | 0x7af18a | 0x7af194 | 1 | 1 |
| 5 | 0x7af194 | 0x7af194 | 2 | 2 |
| 6 | 0x7af19b | 0x7af1b5 | 1 | 2 |
| 7 | 0x7af1b7 | 0x7af1b7 | 1 | 1 |
| 8 | 0x7af1ba | 0x7af1be | 2 | 2 |
| 9 | 0x7af1c0 | 0x7af1c0 | 1 | 1 |
| 10 | 0x7af1c3 | 0x7af1c8 | 2 | 2 |
| 11 | 0x7af1ca | 0x7af1cd | 1 | 2 |
| 12 | 0x7af1cf | 0x7af1cf | 1 | 1 |
| 13 | 0x7af1d2 | 0x7af1d8 | 3 | 2 |
| 14 | 0x7af1da | 0x7af1da | 1 | 1 |
| 15 | 0x7af1dd | 0x7af1e3 | 2 | 1 |
| 16 | 0x7af1e5 | 0x7af1e8 | 1 | 2 |
| 17 | 0x7af1ee | 0x7af1f3 | 1 | 2 |
| 18 | 0x7af1fe | 0x7af1fe | 2 | 2 |
| 19 | 0x7af206 | 0x7af21b | 1 | 2 |
| 20 | 0x7af21d | 0x7af21d | 1 | 1 |
| 21 | 0x7af220 | 0x7af226 | 2 | 1 |
| 22 | 0x7af228 | 0x7af22b | 1 | 2 |
| 23 | 0x7af231 | 0x7af23c | 1 | 2 |
| 24 | 0x7af23e | 0x7af245 | 1 | 2 |
| 25 | 0x7af247 | 0x7af251 | 1 | 2 |
| 26 | 0x7af253 | 0x7af25b | 1 | 1 |
| 27 | 0x7af25e | 0x7af260 | 2 | 2 |
| 28 | 0x7af262 | 0x7af268 | 1 | 2 |
| 29 | 0x7af26a | 0x7af26c | 3 | 2 |
| 30 | 0x7af26e | 0x7af274 | 1 | 2 |
| 31 | 0x7af276 | 0x7af27b | 1 | 2 |
| 32 | 0x7af27d | 0x7af282 | 1 | 2 |
| 33 | 0x7af284 | 0x7af284 | 2 | 1 |
| 34 | 0x7af287 | 0x7af28b | 2 | 2 |
| 35 | 0x7af28d | 0x7af28f | 1 | 1 |
| 36 | 0x7af292 | 0x7af2a1 | 2 | 2 |
| 37 | 0x7af2a3 | 0x7af2a3 | 1 | 1 |
| 38 | 0x7af2a6 | 0x7af2ad | 2 | 2 |
| 39 | 0x7af2b1 | 0x7af2b1 | 5 | 1 |
| 40 | 0x7af2b4 | 0x7af2c5 | 6 | 2 |
| 41 | 0x7af2cf | 0x7af2d3 | 2 | 2 |
| 42 | 0x7af2d5 | 0x7af2dc | 2 | 2 |
| 43 | 0x7af2e6 | 0x7af2ee | 1 | 0 |
| 44 | 0x7af2de | 0x7af2e1 | 1 | 2 |
| 45 | 0x7af2e3 | 0x7af2e9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar5` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar6` | local | 4 |
| `piVar9` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 8 |
| `uVar7` | local | 4 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | uint * |
| parameter | param_3 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af123["FUN_007af123"]
    FUN_007b1f01_caller["FUN_007b1f01"]
    FUN_007b1f01_caller --> FUN_007af123
    FUN_007b15ce_caller["FUN_007b15ce"]
    FUN_007b15ce_caller --> FUN_007af123
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1f01` | `—` | `0x7b1f01` |
| `FUN_007b15ce` | `—` | `0x7b15ce` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b172b` | FUN_007b15ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1f48` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
