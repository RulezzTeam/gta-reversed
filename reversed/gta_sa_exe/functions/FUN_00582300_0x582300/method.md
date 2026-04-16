# Function: `FUN_00582300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582300` |
| **Signature** | `undefined FUN_00582300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x582300\n0x58233a"]
    BB1["Block 1\n0x582340\n0x582341"]
    BB2["Block 2\n0x582347\n0x582396"]
    BB3["Block 3\n0x582398\n0x582398"]
    BB4["Block 4\n0x58239d\n0x582407"]
    BB5["Block 5\n0x58240a\n0x582417"]
    BB6["Block 6\n0x582418\n0x58242f"]
    BB7["Block 7\n0x582431\n0x582431"]
    BB8["Block 8\n0x582436\n0x5824b5"]
    BB9["Block 9\n0x5824cc\n0x5824cc"]
    BB10["Block 10\n0x5824b7\n0x5824bc"]
    BB11["Block 11\n0x5824c0\n0x5824c8"]
    BB12["Block 12\n0x5824d3\n0x58251d"]
    BB13["Block 13\n0x582520\n0x582569"]
    BB14["Block 14\n0x582570\n0x582590"]
    BB15["Block 15\n0x582592\n0x5825aa"]
    BB16["Block 16\n0x5825b0\n0x5825c7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582300 | 0x58233a | 0 | 2 |
| 1 | 0x582340 | 0x582341 | 1 | 2 |
| 2 | 0x582347 | 0x582396 | 1 | 2 |
| 3 | 0x582398 | 0x582398 | 1 | 1 |
| 4 | 0x58239d | 0x582407 | 2 | 1 |
| 5 | 0x58240a | 0x582417 | 2 | 0 |
| 6 | 0x582418 | 0x58242f | 1 | 2 |
| 7 | 0x582431 | 0x582431 | 1 | 1 |
| 8 | 0x582436 | 0x5824b5 | 2 | 2 |
| 9 | 0x5824cc | 0x5824cc | 1 | 1 |
| 10 | 0x5824b7 | 0x5824bc | 1 | 1 |
| 11 | 0x5824c0 | 0x5824c8 | 2 | 2 |
| 12 | 0x5824d3 | 0x58251d | 2 | 1 |
| 13 | 0x582520 | 0x582569 | 2 | 1 |
| 14 | 0x582570 | 0x582590 | 2 | 2 |
| 15 | 0x582592 | 0x5825aa | 1 | 2 |
| 16 | 0x5825b0 | 0x5825c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar1` | local | 2 |
| `iStack_4` | local | 3 |
| `iVar10` | local | 3 |
| `iVar5` | local | 4 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 5 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar4` | local | 3 |
| `pvVar3` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined1 |
| parameter | param_8 | char |
| parameter | param_7 | undefined1 |
| parameter | param_6 | byte |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000177, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5820e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001bb, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x581990, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00582300["FUN_00582300"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00582300
    operator_new_callee["operator_new"]
    FUN_00582300 -->|"call"| operator_new_callee
    FUN_005820e0_callee["FUN_005820e0"]
    FUN_00582300 -->|"call"| FUN_005820e0_callee
    FUN_00581990_callee["FUN_00581990"]
    FUN_00582300 -->|"call"| FUN_00581990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x582314` | No | No |  |
| `FUN_005820e0` | `—` | `0x5820e0` | `0x582402` | No | No |  |
| `FUN_00581990` | `—` | `0x581990` | `0x582500` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57890b` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4755af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
