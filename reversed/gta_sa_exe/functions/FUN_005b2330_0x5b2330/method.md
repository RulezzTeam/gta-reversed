# Function: `FUN_005b2330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2330` |
| **Signature** | `undefined FUN_005b2330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2330\n0x5b2371"]
    BB1["Block 1\n0x5b2373\n0x5b237b"]
    BB2["Block 2\n0x5b237d\n0x5b2386"]
    BB3["Block 3\n0x5b2388\n0x5b2393"]
    BB4["Block 4\n0x5b2395\n0x5b2398"]
    BB5["Block 5\n0x5b239a\n0x5b23a7"]
    BB6["Block 6\n0x5b23a9\n0x5b23b2"]
    BB7["Block 7\n0x5b23b6\n0x5b23e0"]
    BB8["Block 8\n0x5b23ec\n0x5b23f7"]
    BB9["Block 9\n0x5b23f9\n0x5b23fb"]
    BB10["Block 10\n0x5b23e2\n0x5b23ea"]
    BB11["Block 11\n0x5b2401\n0x5b240e"]
    BB12["Block 12\n0x5b2410\n0x5b2412"]
    BB13["Block 13\n0x5b2418\n0x5b243b"]
    BB14["Block 14\n0x5b243d\n0x5b2476"]
    BB15["Block 15\n0x5b2477\n0x5b249a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2330 | 0x5b2371 | 0 | 2 |
| 1 | 0x5b2373 | 0x5b237b | 1 | 2 |
| 2 | 0x5b237d | 0x5b2386 | 1 | 1 |
| 3 | 0x5b2388 | 0x5b2393 | 2 | 2 |
| 4 | 0x5b2395 | 0x5b2398 | 1 | 2 |
| 5 | 0x5b239a | 0x5b23a7 | 1 | 2 |
| 6 | 0x5b23a9 | 0x5b23b2 | 1 | 1 |
| 7 | 0x5b23b6 | 0x5b23e0 | 5 | 2 |
| 8 | 0x5b23ec | 0x5b23f7 | 1 | 2 |
| 9 | 0x5b23f9 | 0x5b23fb | 1 | 1 |
| 10 | 0x5b23e2 | 0x5b23ea | 1 | 1 |
| 11 | 0x5b2401 | 0x5b240e | 3 | 2 |
| 12 | 0x5b2410 | 0x5b2412 | 1 | 1 |
| 13 | 0x5b2418 | 0x5b243b | 2 | 2 |
| 14 | 0x5b243d | 0x5b2476 | 1 | 0 |
| 15 | 0x5b2477 | 0x5b249a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `fVar1` | local | 2 |
| `fVar4` | local | 7 |
| `fVar5` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_1 | float * |
| parameter | param_2 | int |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2330["FUN_005b2330"]
    FUN_005b25f0_caller["FUN_005b25f0"]
    FUN_005b25f0_caller --> FUN_005b2330
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b2330 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b25f0` | `—` | `0x5b25f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b2339` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2840` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b28c0` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b297f` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b29b8` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
