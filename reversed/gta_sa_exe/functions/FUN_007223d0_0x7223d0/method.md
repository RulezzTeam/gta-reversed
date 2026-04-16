# Function: `FUN_007223d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7223d0` |
| **Signature** | `undefined FUN_007223d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7223d0\n0x7223f6"]
    BB1["Block 1\n0x7223fc\n0x722401"]
    BB2["Block 2\n0x722411\n0x72241b"]
    BB3["Block 3\n0x722403\n0x72240f"]
    BB4["Block 4\n0x72241e\n0x722456"]
    BB5["Block 5\n0x722458\n0x72245c"]
    BB6["Block 6\n0x722462\n0x72248d"]
    BB7["Block 7\n0x72248f\n0x72249d"]
    BB8["Block 8\n0x72249f\n0x7224a9"]
    BB9["Block 9\n0x7224af\n0x72256d"]
    BB10["Block 10\n0x722571\n0x722592"]
    BB11["Block 11\n0x722593\n0x7225a8"]
    BB12["Block 12\n0x7225aa\n0x7225c0"]
    BB13["Block 13\n0x7225c5\n0x7225e7"]
    BB14["Block 14\n0x7225e9\n0x7225ed"]
    BB15["Block 15\n0x7225ef\n0x7225f3"]
    BB16["Block 16\n0x7225f5\n0x7225f5"]
    BB17["Block 17\n0x7225f9\n0x722602"]
    BB18["Block 18\n0x722604\n0x722606"]
    BB19["Block 19\n0x72260c\n0x72260c"]
    BB20["Block 20\n0x722608\n0x72260a"]
    BB21["Block 21\n0x72260e\n0x72260e"]
    BB22["Block 22\n0x722611\n0x722640"]
    BB23["Block 23\n0x722642\n0x72264e"]
    BB24["Block 24\n0x722651\n0x72267f"]
    BB25["Block 25\n0x722684\n0x72269a"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7223d0 | 0x7223f6 | 0 | 2 |
| 1 | 0x7223fc | 0x722401 | 1 | 2 |
| 2 | 0x722411 | 0x72241b | 1 | 1 |
| 3 | 0x722403 | 0x72240f | 1 | 1 |
| 4 | 0x72241e | 0x722456 | 2 | 2 |
| 5 | 0x722458 | 0x72245c | 1 | 2 |
| 6 | 0x722462 | 0x72248d | 2 | 2 |
| 7 | 0x72248f | 0x72249d | 1 | 2 |
| 8 | 0x72249f | 0x7224a9 | 1 | 2 |
| 9 | 0x7224af | 0x72256d | 3 | 1 |
| 10 | 0x722571 | 0x722592 | 2 | 1 |
| 11 | 0x722593 | 0x7225a8 | 2 | 2 |
| 12 | 0x7225aa | 0x7225c0 | 1 | 1 |
| 13 | 0x7225c5 | 0x7225e7 | 2 | 2 |
| 14 | 0x7225e9 | 0x7225ed | 1 | 2 |
| 15 | 0x7225ef | 0x7225f3 | 1 | 2 |
| 16 | 0x7225f5 | 0x7225f5 | 3 | 1 |
| 17 | 0x7225f9 | 0x722602 | 2 | 2 |
| 18 | 0x722604 | 0x722606 | 1 | 2 |
| 19 | 0x72260c | 0x72260c | 1 | 1 |
| 20 | 0x722608 | 0x72260a | 1 | 1 |
| 21 | 0x72260e | 0x72260e | 2 | 1 |
| 22 | 0x722611 | 0x722640 | 2 | 2 |
| 23 | 0x722642 | 0x72264e | 1 | 1 |
| 24 | 0x722651 | 0x72267f | 2 | 1 |
| 25 | 0x722684 | 0x72269a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 28 |
| `puVar1` | local | 1 |
| `puVar5` | local | 2 |
| `pvStack_c` | local | 29 |
| `sVar3` | local | 1 |
| `uStack_10` | local | 24 |
| `uStack_14` | local | 24 |
| `uStack_4` | local | 32 |
| `uStack_64` | local | 29 |
| `uStack_68` | local | 29 |
| `uStack_80` | local | 25 |
| `uStack_84` | local | 25 |
| `uStack_88` | local | 25 |
| `uStack_90` | local | 25 |
| `uStack_94` | local | 25 |
| `uStack_98` | local | 25 |
| `uStack_a0` | local | 25 |
| `uStack_a4` | local | 25 |
| `uStack_a8` | local | 25 |
| `uStack_ac` | local | 29 |
| `uStack_b0` | local | 29 |
| `uStack_b4` | local | 29 |
| `uStack_b8` | local | 26 |
| `uStack_bc` | local | 26 |
| `uStack_c0` | local | 26 |
| `uStack_c4` | local | 28 |
| `uStack_c8` | local | 28 |
| `uStack_cc` | local | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x459350, 8) |
| call_arg | callee: (ram, 0x5a2e60, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x735bd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x735c40, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007223d0["FUN_007223d0"]
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_007223d0
    None_callee[""]
    FUN_007223d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007223d0 --->|"indirect"| None_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_007223d0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_007223d0 -->|"call"| FUN_0059bd10_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_007223d0 -->|"call"| FUN_0059ae70_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007223d0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_007223d0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007223d0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_007223d0 -->|"call"| FUN_0059c910_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_007223d0 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_007223d0 -->|"call"| FUN_0059acd0_callee
    FUN_00459350_callee["FUN_00459350"]
    FUN_007223d0 -->|"call"| FUN_00459350_callee
    FUN_005a2e60_callee["FUN_005a2e60"]
    FUN_007223d0 -->|"call"| FUN_005a2e60_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_007223d0 -->|"call"| FUN_0059bbb0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007223d0 -->|"call"| FUN_007f0910_callee
    FUN_00735bd0_callee["FUN_00735bd0"]
    FUN_007223d0 -->|"call"| FUN_00735bd0_callee
    None_callee[""]
    FUN_007223d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725040` | `—` | `0x725040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72240c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72241b` | Yes | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x722423` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x722449` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x722477` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7224d5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7224f5` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x722505` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x722525` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x72257d` | No | Yes | FUN_0156ff00 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x72258d` | No | No |  |
| `FUN_00459350` | `—` | `0x459350` | `0x72259e` | No | No |  |
| `FUN_005a2e60` | `—` | `0x5a2e60` | `0x7225c0` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x7225cc` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7225d8` | No | No |  |
| `FUN_00735bd0` | `—` | `0x735bd0` | `0x722627` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x722635` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72264b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x722655` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x722662` | Yes | No |  |
| `FUN_00735c40` | `—` | `0x735c40` | `0x722668` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x72267f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7250b1` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_007223d0 | — | READ | Yes | Yes |
