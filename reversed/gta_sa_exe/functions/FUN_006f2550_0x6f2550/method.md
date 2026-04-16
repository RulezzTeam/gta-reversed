# Function: `FUN_006f2550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2550` |
| **Signature** | `undefined FUN_006f2550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2550\n0x6f2593"]
    BB1["Block 1\n0x6f2595\n0x6f25c6"]
    BB2["Block 2\n0x6f25c9\n0x6f25d2"]
    BB3["Block 3\n0x6f2644\n0x6f264c"]
    BB4["Block 4\n0x6f25d4\n0x6f25e4"]
    BB5["Block 5\n0x6f25e7\n0x6f2622"]
    BB6["Block 6\n0x6f2700\n0x6f2703"]
    BB7["Block 7\n0x6f2628\n0x6f262c"]
    BB8["Block 8\n0x6f264e\n0x6f2655"]
    BB9["Block 9\n0x6f266d\n0x6f267a"]
    BB10["Block 10\n0x6f267c\n0x6f2681"]
    BB11["Block 11\n0x6f2657\n0x6f2664"]
    BB12["Block 12\n0x6f2666\n0x6f266b"]
    BB13["Block 13\n0x6f262e\n0x6f263b"]
    BB14["Block 14\n0x6f2683\n0x6f2686"]
    BB15["Block 15\n0x6f263d\n0x6f2642"]
    BB16["Block 16\n0x6f2688\n0x6f26a1"]
    BB17["Block 17\n0x6f26a3\n0x6f26c0"]
    BB18["Block 18\n0x6f26c3\n0x6f26f6"]
    BB19["Block 19\n0x6f26f8\n0x6f26f9"]
    BB20["Block 20\n0x6f2700\n0x6f2703"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2550 | 0x6f2593 | 0 | 2 |
| 1 | 0x6f2595 | 0x6f25c6 | 1 | 0 |
| 2 | 0x6f25c9 | 0x6f25d2 | 1 | 2 |
| 3 | 0x6f2644 | 0x6f264c | 1 | 1 |
| 4 | 0x6f25d4 | 0x6f25e4 | 1 | 1 |
| 5 | 0x6f25e7 | 0x6f2622 | 2 | 2 |
| 6 | 0x6f2700 | 0x6f2703 | 1 | 0 |
| 7 | 0x6f2628 | 0x6f262c | 1 | 2 |
| 8 | 0x6f264e | 0x6f2655 | 1 | 2 |
| 9 | 0x6f266d | 0x6f267a | 1 | 2 |
| 10 | 0x6f267c | 0x6f2681 | 1 | 1 |
| 11 | 0x6f2657 | 0x6f2664 | 1 | 2 |
| 12 | 0x6f2666 | 0x6f266b | 1 | 1 |
| 13 | 0x6f262e | 0x6f263b | 1 | 2 |
| 14 | 0x6f2683 | 0x6f2686 | 3 | 2 |
| 15 | 0x6f263d | 0x6f2642 | 1 | 1 |
| 16 | 0x6f2688 | 0x6f26a1 | 4 | 1 |
| 17 | 0x6f26a3 | 0x6f26c0 | 2 | 2 |
| 18 | 0x6f26c3 | 0x6f26f6 | 2 | 2 |
| 19 | 0x6f26f8 | 0x6f26f9 | 1 | 1 |
| 20 | 0x6f2700 | 0x6f2703 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 4 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |
| `puVar10` | local | 3 |
| `puVar6` | local | 3 |
| `puVar8` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 8 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2550["FUN_006f2550"]
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_006f2550
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f2550 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dbce0` | `—` | `0x6dbce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f257b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dc440` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
