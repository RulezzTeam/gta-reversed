# Function: `FUN_0072a280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a280` |
| **Signature** | `undefined FUN_0072a280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x72a280\n0x72a299"]
    BB1["Block 1\n0x72a29b\n0x72a2a5"]
    BB2["Block 2\n0x72a2a7\n0x72a2ab"]
    BB3["Block 3\n0x72a2ac\n0x72a2b3"]
    BB4["Block 4\n0x72a2bb\n0x72a2cb"]
    BB5["Block 5\n0x72a2d0\n0x72a2d3"]
    BB6["Block 6\n0x72a2d5\n0x72a328"]
    BB7["Block 7\n0x72a32b\n0x72a330"]
    BB8["Block 8\n0x72a332\n0x72a33a"]
    BB9["Block 9\n0x72a340\n0x72a343"]
    BB10["Block 10\n0x72a345\n0x72a36b"]
    BB11["Block 11\n0x72a370\n0x72a375"]
    BB12["Block 12\n0x72a377\n0x72a385"]
    BB13["Block 13\n0x72a387\n0x72a389"]
    BB14["Block 14\n0x72a38e\n0x72a38e"]
    BB15["Block 15\n0x72a390\n0x72a39c"]
    BB16["Block 16\n0x72a3ab\n0x72a3b2"]
    BB17["Block 17\n0x72a39e\n0x72a3a3"]
    BB18["Block 18\n0x72a3a5\n0x72a3b2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a280 | 0x72a299 | 0 | 2 |
| 1 | 0x72a29b | 0x72a2a5 | 1 | 2 |
| 2 | 0x72a2a7 | 0x72a2ab | 1 | 1 |
| 3 | 0x72a2ac | 0x72a2b3 | 2 | 1 |
| 4 | 0x72a2bb | 0x72a2cb | 2 | 1 |
| 5 | 0x72a2d0 | 0x72a2d3 | 2 | 2 |
| 6 | 0x72a2d5 | 0x72a328 | 1 | 1 |
| 7 | 0x72a32b | 0x72a330 | 2 | 2 |
| 8 | 0x72a332 | 0x72a33a | 1 | 1 |
| 9 | 0x72a340 | 0x72a343 | 2 | 2 |
| 10 | 0x72a345 | 0x72a36b | 1 | 1 |
| 11 | 0x72a370 | 0x72a375 | 2 | 2 |
| 12 | 0x72a377 | 0x72a385 | 1 | 2 |
| 13 | 0x72a387 | 0x72a389 | 1 | 1 |
| 14 | 0x72a38e | 0x72a38e | 2 | 1 |
| 15 | 0x72a390 | 0x72a39c | 2 | 2 |
| 16 | 0x72a3ab | 0x72a3b2 | 1 | 0 |
| 17 | 0x72a39e | 0x72a3a3 | 1 | 2 |
| 18 | 0x72a3a5 | 0x72a3b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar7` | local | 3 |
| `pcVar9` | local | 3 |
| `pfVar6` | local | 3 |
| `puVar1` | local | 3 |
| `sVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000103, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5394c0, 8) |
| call_arg | callee: (ram, 0x7295e0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a280["FUN_0072a280"]
    FUN_0072a3c0_caller["FUN_0072a3c0"]
    FUN_0072a3c0_caller --> FUN_0072a280
    FUN_005394c0_callee["FUN_005394c0"]
    FUN_0072a280 -->|"call"| FUN_005394c0_callee
    FUN_007295e0_callee["FUN_007295e0"]
    FUN_0072a280 -->|"call"| FUN_007295e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a3c0` | `—` | `0x72a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005394c0` | `—` | `0x5394c0` | `0x72a36b` | No | No |  |
| `FUN_007295e0` | `—` | `0x7295e0` | `0x72a389` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a3e3` | FUN_0072a3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
