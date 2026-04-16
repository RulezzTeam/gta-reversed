# Function: `FUN_00512b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x512b10` |
| **Signature** | `undefined FUN_00512b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x512b10\n0x512b42"]
    BB1["Block 1\n0x512b44\n0x512b4f"]
    BB2["Block 2\n0x512b54\n0x512b8c"]
    BB3["Block 3\n0x512b93\n0x512b93"]
    BB4["Block 4\n0x512b8e\n0x512b91"]
    BB5["Block 5\n0x512b96\n0x512bb5"]
    BB6["Block 6\n0x512c53\n0x512c5e"]
    BB7["Block 7\n0x512c65\n0x512c65"]
    BB8["Block 8\n0x512c60\n0x512c63"]
    BB9["Block 9\n0x512c68\n0x512c9d"]
    BB10["Block 10\n0x512bbb\n0x512bcc"]
    BB11["Block 11\n0x512bce\n0x512bd9"]
    BB12["Block 12\n0x512bde\n0x512c17"]
    BB13["Block 13\n0x512c1e\n0x512c1e"]
    BB14["Block 14\n0x512c19\n0x512c1c"]
    BB15["Block 15\n0x512c21\n0x512c51"]
    BB16["Block 16\n0x512ca0\n0x512d63"]
    BB17["Block 17\n0x512d69\n0x512d7e"]
    BB18["Block 18\n0x512d84\n0x512db9"]
    BB19["Block 19\n0x512e02\n0x512e35"]
    BB20["Block 20\n0x512dbb\n0x512e00"]
    BB21["Block 21\n0x512e3b\n0x512e40"]
    BB22["Block 22\n0x512e4a\n0x512ee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x512b10 | 0x512b42 | 0 | 2 |
| 1 | 0x512b44 | 0x512b4f | 1 | 1 |
| 2 | 0x512b54 | 0x512b8c | 2 | 2 |
| 3 | 0x512b93 | 0x512b93 | 1 | 1 |
| 4 | 0x512b8e | 0x512b91 | 1 | 1 |
| 5 | 0x512b96 | 0x512bb5 | 2 | 2 |
| 6 | 0x512c53 | 0x512c5e | 1 | 2 |
| 7 | 0x512c65 | 0x512c65 | 1 | 1 |
| 8 | 0x512c60 | 0x512c63 | 1 | 1 |
| 9 | 0x512c68 | 0x512c9d | 2 | 1 |
| 10 | 0x512bbb | 0x512bcc | 1 | 2 |
| 11 | 0x512bce | 0x512bd9 | 1 | 1 |
| 12 | 0x512bde | 0x512c17 | 2 | 2 |
| 13 | 0x512c1e | 0x512c1e | 1 | 1 |
| 14 | 0x512c19 | 0x512c1c | 1 | 1 |
| 15 | 0x512c21 | 0x512c51 | 2 | 1 |
| 16 | 0x512ca0 | 0x512d63 | 2 | 2 |
| 17 | 0x512d69 | 0x512d7e | 1 | 2 |
| 18 | 0x512d84 | 0x512db9 | 1 | 2 |
| 19 | 0x512e02 | 0x512e35 | 1 | 1 |
| 20 | 0x512dbb | 0x512e00 | 1 | 1 |
| 21 | 0x512e3b | 0x512e40 | 2 | 1 |
| 22 | 0x512e4a | 0x512ee0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_10` | local | 24 |
| `fStack_14` | local | 24 |
| `fStack_18` | local | 24 |
| `fStack_1c` | local | 13 |
| `fStack_20` | local | 13 |
| `fStack_24` | local | 13 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 15 |
| `fStack_34` | local | 24 |
| `fStack_38` | local | 8 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar4` | local | 10 |
| `pfVar5` | local | 4 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00512b10["FUN_00512b10"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00512b10
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512b10 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512b10 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00512b10 -->|"call"| FUN_0059c790_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512b10 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512b10 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00512b10 -->|"call"| FUN_0059c790_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00512b10 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00512b10 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00512b10 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00512b10 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00512b10 -->|"call"| FUN_0059c910_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_00512b10 -->|"call"| FUN_006eb690_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00512b10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00512b10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00512b10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00512b10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00512b10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512b44` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512b4f` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x512b61` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512bce` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512bd9` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x512beb` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512ca2` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x512ce2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512d02` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x512d12` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512d32` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x512d59` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512dc9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512ddb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512ded` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512e0a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512e1a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512e2a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x512e54` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x512e76` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527be5` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
