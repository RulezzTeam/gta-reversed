# Function: `FUN_004fa3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fa3f0` |
| **Signature** | `undefined FUN_004fa3f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4fa3f0\n0x4fa3fe"]
    BB1["Block 1\n0x4fa400\n0x4fa41d"]
    BB2["Block 2\n0x4fa624\n0x4fa628"]
    BB3["Block 3\n0x4fa423\n0x4fa443"]
    BB4["Block 4\n0x4fa445\n0x4fa453"]
    BB5["Block 5\n0x4fa455\n0x4fa459"]
    BB6["Block 6\n0x4fa45b\n0x4fa472"]
    BB7["Block 7\n0x4fa478\n0x4fa495"]
    BB8["Block 8\n0x4fa624\n0x4fa628"]
    BB9["Block 9\n0x4fa498\n0x4fa4a1"]
    BB10["Block 10\n0x4fa4a3\n0x4fa4b4"]
    BB11["Block 11\n0x4fa4c7\n0x4fa4e2"]
    BB12["Block 12\n0x4fa4e4\n0x4fa4fb"]
    BB13["Block 13\n0x4fa4fd\n0x4fa4fd"]
    BB14["Block 14\n0x4fa4ff\n0x4fa50e"]
    BB15["Block 15\n0x4fa510\n0x4fa527"]
    BB16["Block 16\n0x4fa529\n0x4fa529"]
    BB17["Block 17\n0x4fa52b\n0x4fa53a"]
    BB18["Block 18\n0x4fa53c\n0x4fa54a"]
    BB19["Block 19\n0x4fa54f\n0x4fa566"]
    BB20["Block 20\n0x4fa568\n0x4fa568"]
    BB21["Block 21\n0x4fa56a\n0x4fa579"]
    BB22["Block 22\n0x4fa585\n0x4fa59c"]
    BB23["Block 23\n0x4fa59e\n0x4fa59e"]
    BB24["Block 24\n0x4fa5a0\n0x4fa5af"]
    BB25["Block 25\n0x4fa5b1\n0x4fa5b9"]
    BB26["Block 26\n0x4fa57b\n0x4fa583"]
    BB27["Block 27\n0x4fa5bd\n0x4fa5d8"]
    BB28["Block 28\n0x4fa5dc\n0x4fa5e0"]
    BB29["Block 29\n0x4fa5e1\n0x4fa5ea"]
    BB30["Block 30\n0x4fa5ec\n0x4fa628"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fa3f0 | 0x4fa3fe | 0 | 2 |
| 1 | 0x4fa400 | 0x4fa41d | 1 | 2 |
| 2 | 0x4fa624 | 0x4fa628 | 1 | 0 |
| 3 | 0x4fa423 | 0x4fa443 | 2 | 2 |
| 4 | 0x4fa445 | 0x4fa453 | 1 | 2 |
| 5 | 0x4fa455 | 0x4fa459 | 1 | 2 |
| 6 | 0x4fa45b | 0x4fa472 | 1 | 2 |
| 7 | 0x4fa478 | 0x4fa495 | 3 | 0 |
| 8 | 0x4fa624 | 0x4fa628 | 1 | 0 |
| 9 | 0x4fa498 | 0x4fa4a1 | 1 | 2 |
| 10 | 0x4fa4a3 | 0x4fa4b4 | 1 | 1 |
| 11 | 0x4fa4c7 | 0x4fa4e2 | 2 | 2 |
| 12 | 0x4fa4e4 | 0x4fa4fb | 1 | 2 |
| 13 | 0x4fa4fd | 0x4fa4fd | 1 | 1 |
| 14 | 0x4fa4ff | 0x4fa50e | 2 | 2 |
| 15 | 0x4fa510 | 0x4fa527 | 1 | 2 |
| 16 | 0x4fa529 | 0x4fa529 | 1 | 1 |
| 17 | 0x4fa52b | 0x4fa53a | 2 | 2 |
| 18 | 0x4fa53c | 0x4fa54a | 2 | 1 |
| 19 | 0x4fa54f | 0x4fa566 | 2 | 2 |
| 20 | 0x4fa568 | 0x4fa568 | 1 | 1 |
| 21 | 0x4fa56a | 0x4fa579 | 2 | 2 |
| 22 | 0x4fa585 | 0x4fa59c | 1 | 2 |
| 23 | 0x4fa59e | 0x4fa59e | 1 | 1 |
| 24 | 0x4fa5a0 | 0x4fa5af | 2 | 2 |
| 25 | 0x4fa5b1 | 0x4fa5b9 | 1 | 1 |
| 26 | 0x4fa57b | 0x4fa583 | 1 | 1 |
| 27 | 0x4fa5bd | 0x4fa5d8 | 2 | 1 |
| 28 | 0x4fa5dc | 0x4fa5e0 | 3 | 1 |
| 29 | 0x4fa5e1 | 0x4fa5ea | 2 | 2 |
| 30 | 0x4fa5ec | 0x4fa628 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_4` | local | 8 |
| `fVar1` | local | 9 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `fVar8` | local | 1 |
| `fVar9` | local | 8 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar3` | local | 5 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4fa1c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fa3f0["FUN_004fa3f0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fa3f0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fa3f0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fa3f0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fa3f0 -->|"call"| FUN_004f4d10_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fa3f0 -->|"call"| FUN_004d9e50_callee
    FUN_004fa1c0_callee["FUN_004fa1c0"]
    FUN_004fa3f0 -->|"call"| FUN_004fa1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fa40a` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fa43c` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fa482` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fa5c2` | No | No |  |
| `FUN_004fa1c0` | `—` | `0x4fa1c0` | `0x4fa61f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f3b` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
