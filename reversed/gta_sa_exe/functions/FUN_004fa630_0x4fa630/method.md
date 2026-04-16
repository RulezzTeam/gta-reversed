# Function: `FUN_004fa630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fa630` |
| **Signature** | `undefined FUN_004fa630(void)` |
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
    BB0["Block 0\n0x4fa630\n0x4fa66f"]
    BB1["Block 1\n0x4fa671\n0x4fa680"]
    BB2["Block 2\n0x4fa682\n0x4fa6a4"]
    BB3["Block 3\n0x4fa714\n0x4fa71c"]
    BB4["Block 4\n0x4fa71e\n0x4fa724"]
    BB5["Block 5\n0x4fa729\n0x4fa733"]
    BB6["Block 6\n0x4fa735\n0x4fa760"]
    BB7["Block 7\n0x4fa767\n0x4fa767"]
    BB8["Block 8\n0x4fa762\n0x4fa765"]
    BB9["Block 9\n0x4fa76a\n0x4fa7ac"]
    BB10["Block 10\n0x4fa6a6\n0x4fa6a9"]
    BB11["Block 11\n0x4fa6ab\n0x4fa6b3"]
    BB12["Block 12\n0x4fa6ba\n0x4fa6ba"]
    BB13["Block 13\n0x4fa6b5\n0x4fa6b8"]
    BB14["Block 14\n0x4fa6bd\n0x4fa6e5"]
    BB15["Block 15\n0x4fa6f1\n0x4fa711"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fa630 | 0x4fa66f | 0 | 2 |
| 1 | 0x4fa671 | 0x4fa680 | 1 | 2 |
| 2 | 0x4fa682 | 0x4fa6a4 | 1 | 2 |
| 3 | 0x4fa714 | 0x4fa71c | 1 | 2 |
| 4 | 0x4fa71e | 0x4fa724 | 1 | 1 |
| 5 | 0x4fa729 | 0x4fa733 | 2 | 2 |
| 6 | 0x4fa735 | 0x4fa760 | 1 | 2 |
| 7 | 0x4fa767 | 0x4fa767 | 1 | 1 |
| 8 | 0x4fa762 | 0x4fa765 | 1 | 1 |
| 9 | 0x4fa76a | 0x4fa7ac | 2 | 1 |
| 10 | 0x4fa6a6 | 0x4fa6a9 | 1 | 2 |
| 11 | 0x4fa6ab | 0x4fa6b3 | 1 | 2 |
| 12 | 0x4fa6ba | 0x4fa6ba | 1 | 1 |
| 13 | 0x4fa6b5 | 0x4fa6b8 | 1 | 1 |
| 14 | 0x4fa6bd | 0x4fa6e5 | 2 | 1 |
| 15 | 0x4fa6f1 | 0x4fa711 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `puStack_8` | local | 9 |
| `puVar3` | local | 6 |
| `pvStack_c` | local | 9 |
| `sVar4` | local | 1 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f29a0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f2960, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f28a0, 8) |
| call_arg | callee: (ram, 0x4f2cb0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004fa630["FUN_004fa630"]
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_004fa630
    FUN_00500ab0_caller["FUN_00500ab0"]
    FUN_00500ab0_caller --> FUN_004fa630
    FUN_004fcf40_caller["FUN_004fcf40"]
    FUN_004fcf40_caller --> FUN_004fa630
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fa630 -->|"call"| FUN_004d88c0_callee
    FUN_004f29a0_callee["FUN_004f29a0"]
    FUN_004fa630 -->|"call"| FUN_004f29a0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004fa630 -->|"call"| FUN_004ef660_callee
    FUN_004f2960_callee["FUN_004f2960"]
    FUN_004fa630 -->|"call"| FUN_004f2960_callee
    FUN_004f28a0_callee["FUN_004f28a0"]
    FUN_004fa630 -->|"call"| FUN_004f28a0_callee
    FUN_004f2cb0_callee["FUN_004f2cb0"]
    FUN_004fa630 -->|"call"| FUN_004f2cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_00500ab0` | `—` | `0x500ab0` |
| `FUN_004fcf40` | `—` | `0x4fcf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fa679` | No | No |  |
| `FUN_004f29a0` | `—` | `0x4f29a0` | `0x4fa6e5` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4fa6f5` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x4fa724` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x4fa753` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x4fa79c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb920` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcf88` | FUN_004fcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500c2a` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500c8b` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500cc4` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
