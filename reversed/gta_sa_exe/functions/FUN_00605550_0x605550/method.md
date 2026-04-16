# Function: `FUN_00605550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605550` |
| **Signature** | `undefined FUN_00605550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x605550\n0x60555f"]
    BB1["Block 1\n0x605561\n0x60556a"]
    BB2["Block 2\n0x60556c\n0x60557e"]
    BB3["Block 3\n0x60558d\n0x605594"]
    BB4["Block 4\n0x60559b\n0x60559b"]
    BB5["Block 5\n0x605596\n0x605599"]
    BB6["Block 6\n0x60559e\n0x6055a3"]
    BB7["Block 7\n0x6055aa\n0x6055aa"]
    BB8["Block 8\n0x6055a5\n0x6055a8"]
    BB9["Block 9\n0x6055ad\n0x605606"]
    BB10["Block 10\n0x605608\n0x60562f"]
    BB11["Block 11\n0x605631\n0x605639"]
    BB12["Block 12\n0x60563c\n0x605646"]
    BB13["Block 13\n0x605582\n0x605582"]
    BB14["Block 14\n0x605588\n0x60558a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605550 | 0x60555f | 0 | 2 |
| 1 | 0x605561 | 0x60556a | 1 | 2 |
| 2 | 0x60556c | 0x60557e | 1 | 2 |
| 3 | 0x60558d | 0x605594 | 1 | 2 |
| 4 | 0x60559b | 0x60559b | 1 | 1 |
| 5 | 0x605596 | 0x605599 | 1 | 1 |
| 6 | 0x60559e | 0x6055a3 | 2 | 2 |
| 7 | 0x6055aa | 0x6055aa | 1 | 1 |
| 8 | 0x6055a5 | 0x6055a8 | 1 | 1 |
| 9 | 0x6055ad | 0x605606 | 2 | 2 |
| 10 | 0x605608 | 0x60562f | 1 | 2 |
| 11 | 0x605631 | 0x605639 | 1 | 0 |
| 12 | 0x60563c | 0x605646 | 1 | 0 |
| 13 | 0x605582 | 0x605582 | 3 | 1 |
| 14 | 0x605588 | 0x60558a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `fVar6` | local | 5 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x544850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00605550["FUN_00605550"]
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_00605550
    FUN_004b35a0_caller["FUN_004b35a0"]
    FUN_004b35a0_caller --> FUN_00605550
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00605550
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00605550 -->|"call"| FUN_005df8f0_callee
    FUN_00544850_callee["FUN_00544850"]
    FUN_00605550 -->|"call"| FUN_00544850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_00607560` | `—` | `0x607560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x605563` | No | No |  |
| `FUN_00544850` | `—` | `0x544850` | `0x60556e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b37f8` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607577` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606ca1` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b39b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b93d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
