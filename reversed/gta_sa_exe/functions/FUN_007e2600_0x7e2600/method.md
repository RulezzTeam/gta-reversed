# Function: `FUN_007e2600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2600` |
| **Signature** | `undefined FUN_007e2600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2600\n0x7e260e"]
    BB1["Block 1\n0x7e2610\n0x7e2612"]
    BB2["Block 2\n0x7e2614\n0x7e261f"]
    BB3["Block 3\n0x7e2622\n0x7e2631"]
    BB4["Block 4\n0x7e2633\n0x7e263e"]
    BB5["Block 5\n0x7e2641\n0x7e264e"]
    BB6["Block 6\n0x7e264e\n0x7e264e"]
    BB7["Block 7\n0x7e2651\n0x7e2678"]
    BB8["Block 8\n0x7e267b\n0x7e267d"]
    BB9["Block 9\n0x7e267f\n0x7e2695"]
    BB10["Block 10\n0x7e2698\n0x7e26a9"]
    BB11["Block 11\n0x7e26b9\n0x7e26bc"]
    BB12["Block 12\n0x7e26ab\n0x7e26b5"]
    BB13["Block 13\n0x7e26be\n0x7e26be"]
    BB14["Block 14\n0x7e26c0\n0x7e26d2"]
    BB15["Block 15\n0x7e26d8\n0x7e271c"]
    BB16["Block 16\n0x7e271e\n0x7e2726"]
    BB17["Block 17\n0x7e2728\n0x7e272e"]
    BB18["Block 18\n0x7e2730\n0x7e2732"]
    BB19["Block 19\n0x7e2734\n0x7e273a"]
    BB20["Block 20\n0x7e273c\n0x7e274f"]
    BB21["Block 21\n0x7e2750\n0x7e275b"]
    BB22["Block 22\n0x7e275e\n0x7e2763"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2600 | 0x7e260e | 0 | 2 |
| 1 | 0x7e2610 | 0x7e2612 | 1 | 2 |
| 2 | 0x7e2614 | 0x7e261f | 2 | 1 |
| 3 | 0x7e2622 | 0x7e2631 | 2 | 2 |
| 4 | 0x7e2633 | 0x7e263e | 1 | 1 |
| 5 | 0x7e2641 | 0x7e264e | 2 | 1 |
| 6 | 0x7e264e | 0x7e264e | 2 | 2 |
| 7 | 0x7e2651 | 0x7e2678 | 1 | 1 |
| 8 | 0x7e267b | 0x7e267d | 1 | 2 |
| 9 | 0x7e267f | 0x7e2695 | 1 | 1 |
| 10 | 0x7e2698 | 0x7e26a9 | 2 | 2 |
| 11 | 0x7e26b9 | 0x7e26bc | 1 | 2 |
| 12 | 0x7e26ab | 0x7e26b5 | 1 | 2 |
| 13 | 0x7e26be | 0x7e26be | 2 | 1 |
| 14 | 0x7e26c0 | 0x7e26d2 | 3 | 2 |
| 15 | 0x7e26d8 | 0x7e271c | 1 | 2 |
| 16 | 0x7e271e | 0x7e2726 | 1 | 2 |
| 17 | 0x7e2728 | 0x7e272e | 1 | 2 |
| 18 | 0x7e2730 | 0x7e2732 | 2 | 2 |
| 19 | 0x7e2734 | 0x7e273a | 1 | 2 |
| 20 | 0x7e273c | 0x7e274f | 2 | 0 |
| 21 | 0x7e2750 | 0x7e275b | 2 | 1 |
| 22 | 0x7e275e | 0x7e2763 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 12 |
| `bVar4` | local | 3 |
| `bVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 3 |
| `uStack_6` | local | 12 |
| `uStack_7` | local | 12 |
| `uStack_8` | local | 12 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e2600["FUN_007e2600"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e2600
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e2600
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e2600 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2600 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2600 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2600 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2600 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2600 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2600 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e2600 -->|"call"| FUN_007d3620_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e2600 -->|"call"| FUN_007d3550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e261a` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2639` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2660` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2668` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2688` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2690` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e26c8` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2742` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e2756` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3b8d` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d444e` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
