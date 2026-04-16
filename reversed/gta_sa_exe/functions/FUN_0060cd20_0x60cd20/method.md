# Function: `FUN_0060cd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60cd20` |
| **Signature** | `undefined FUN_0060cd20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60cd20\n0x60cd7d"]
    BB1["Block 1\n0x60cd7f\n0x60cd7f"]
    BB2["Block 2\n0x60cd84\n0x60cde8"]
    BB3["Block 3\n0x60cdf3\n0x60cdf3"]
    BB4["Block 4\n0x60cdea\n0x60cdf1"]
    BB5["Block 5\n0x60cdf5\n0x60ce33"]
    BB6["Block 6\n0x60ce35\n0x60ce35"]
    BB7["Block 7\n0x60ce39\n0x60ce52"]
    BB8["Block 8\n0x60ce54\n0x60ce59"]
    BB9["Block 9\n0x60ce5b\n0x60ce5e"]
    BB10["Block 10\n0x60ce61\n0x60ce8d"]
    BB11["Block 11\n0x60ce98\n0x60ce98"]
    BB12["Block 12\n0x60ce8f\n0x60ce96"]
    BB13["Block 13\n0x60ce9a\n0x60ceb5"]
    BB14["Block 14\n0x60cebb\n0x60cec7"]
    BB15["Block 15\n0x60cecd\n0x60cf40"]
    BB16["Block 16\n0x60cf42\n0x60cf59"]
    BB17["Block 17\n0x60cf70\n0x60cf70"]
    BB18["Block 18\n0x60cf5b\n0x60cf6e"]
    BB19["Block 19\n0x60cf72\n0x60cfbd"]
    BB20["Block 20\n0x60cfc0\n0x60cfd0"]
    BB21["Block 21\n0x60cfd5\n0x60cfdf"]
    BB22["Block 22\n0x60cfe1\n0x60cfe1"]
    BB23["Block 23\n0x60cfe6\n0x60cff4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60cd20 | 0x60cd7d | 0 | 2 |
| 1 | 0x60cd7f | 0x60cd7f | 1 | 1 |
| 2 | 0x60cd84 | 0x60cde8 | 2 | 2 |
| 3 | 0x60cdf3 | 0x60cdf3 | 1 | 1 |
| 4 | 0x60cdea | 0x60cdf1 | 1 | 1 |
| 5 | 0x60cdf5 | 0x60ce33 | 2 | 2 |
| 6 | 0x60ce35 | 0x60ce35 | 1 | 1 |
| 7 | 0x60ce39 | 0x60ce52 | 2 | 2 |
| 8 | 0x60ce54 | 0x60ce59 | 1 | 2 |
| 9 | 0x60ce5b | 0x60ce5e | 1 | 1 |
| 10 | 0x60ce61 | 0x60ce8d | 3 | 2 |
| 11 | 0x60ce98 | 0x60ce98 | 1 | 1 |
| 12 | 0x60ce8f | 0x60ce96 | 1 | 1 |
| 13 | 0x60ce9a | 0x60ceb5 | 2 | 2 |
| 14 | 0x60cebb | 0x60cec7 | 1 | 2 |
| 15 | 0x60cecd | 0x60cf40 | 1 | 2 |
| 16 | 0x60cf42 | 0x60cf59 | 1 | 2 |
| 17 | 0x60cf70 | 0x60cf70 | 1 | 1 |
| 18 | 0x60cf5b | 0x60cf6e | 1 | 1 |
| 19 | 0x60cf72 | 0x60cfbd | 2 | 1 |
| 20 | 0x60cfc0 | 0x60cfd0 | 2 | 1 |
| 21 | 0x60cfd5 | 0x60cfdf | 3 | 2 |
| 22 | 0x60cfe1 | 0x60cfe1 | 1 | 1 |
| 23 | 0x60cfe6 | 0x60cff4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 18 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppuStack_28` | local | 32 |
| `puStack_8` | local | 33 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 34 |
| `uStack_1a` | local | 26 |
| `uStack_4` | local | 33 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71d780, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5def20, 8) |
| call_arg | callee: (ram, 0x5e1950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x601da0, 8) |
| call_arg | callee: (ram, 0x4d6c00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x685750, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690d20, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fbb70, 8) |
| call_arg | callee: (ram, 0x4b23d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060cd20["FUN_0060cd20"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0060cd20
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_0060cd20
    thunk_FUN_00401190_callee["thunk_FUN_00401190"]
    FUN_0060cd20 -->|"call"| thunk_FUN_00401190_callee
    FUN_005def20_callee["FUN_005def20"]
    FUN_0060cd20 -->|"call"| FUN_005def20_callee
    thunk_FUN_004096d5_callee["thunk_FUN_004096d5"]
    FUN_0060cd20 -->|"call"| thunk_FUN_004096d5_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_0060cd20 -->|"call"| FUN_005393f0_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0060cd20 -->|"call"| FUN_005e4500_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0060cd20 -->|"call"| FUN_005dec00_callee
    FUN_00601da0_callee["FUN_00601da0"]
    FUN_0060cd20 -->|"call"| FUN_00601da0_callee
    FUN_004d6c00_callee["FUN_004d6c00"]
    FUN_0060cd20 -->|"call"| FUN_004d6c00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0060cd20 -->|"call"| FUN_0061a5a0_callee
    FUN_00685750_callee["FUN_00685750"]
    FUN_0060cd20 -->|"call"| FUN_00685750_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_0060cd20 -->|"call"| FUN_00681af0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060cd20 -->|"call"| FUN_0060a9c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0060cd20 -->|"call"| FUN_0061a5a0_callee
    FUN_00690d20_callee["FUN_00690d20"]
    FUN_0060cd20 -->|"call"| FUN_00690d20_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_0060cd20 -->|"call"| FUN_00681b60_callee
    FUN_005fbb70_callee["FUN_005fbb70"]
    FUN_0060cd20 -->|"call"| FUN_005fbb70_callee
    FUN_004b23d0_callee["FUN_004b23d0"]
    FUN_0060cd20 -->|"call"| FUN_004b23d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401190` | `—` | `0x71d780` | `0x60cd3c` | No | Yes | FUN_00401190 |
| `FUN_005def20` | `—` | `0x5def20` | `0x60cd5f` | No | No |  |
| `thunk_FUN_004096d5` | `—` | `0x5e1950` | `0x60cd66` | No | Yes | FUN_004096d5 |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x60cd7f` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x60cd88` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x60cd91` | No | No |  |
| `FUN_00601da0` | `—` | `0x601da0` | `0x60cdc2` | No | No |  |
| `FUN_004d6c00` | `—` | `0x4d6c00` | `0x60cdcb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x60cdd2` | No | No |  |
| `FUN_00685750` | `—` | `0x685750` | `0x60cdec` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x60ce0a` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60ce3b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x60ce77` | No | No |  |
| `FUN_00690d20` | `—` | `0x690d20` | `0x60ce91` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x60ceaa` | No | No |  |
| `FUN_005fbb70` | `—` | `0x5fbb70` | `0x60cef4` | No | No |  |
| `FUN_004b23d0` | `—` | `0x4b23d0` | `0x60cf01` | No | No |  |
| `FUN_004b57a0` | `—` | `0x4b57a0` | `0x60cf30` | No | No |  |
| `FUN_004ac490` | `—` | `0x4ac490` | `0x60cf39` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x60cf44` | No | No |  |
| `FUN_004b23d0` | `—` | `0x4b23d0` | `0x60cf61` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60cf86` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60cfaa` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60cfb8` | No | No |  |
| `FUN_004b2470` | `—` | `0x4b2470` | `0x60cfd0` | No | No |  |
| `FUN_0056f210` | `—` | `0x56f210` | `0x60cfe1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d60f` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421cd` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060cd20 | — | READ | Yes | Yes |
