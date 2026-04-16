# Function: `FUN_006f32e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f32e0` |
| **Signature** | `undefined FUN_006f32e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6f32e0\n0x6f32f9"]
    BB1["Block 1\n0x6f3306\n0x6f3306"]
    BB2["Block 2\n0x6f32fb\n0x6f3304"]
    BB3["Block 3\n0x6f330e\n0x6f3383"]
    BB4["Block 4\n0x6f3389\n0x6f338c"]
    BB5["Block 5\n0x6f3390\n0x6f33a8"]
    BB6["Block 6\n0x6f343a\n0x6f343f"]
    BB7["Block 7\n0x6f3446\n0x6f3446"]
    BB8["Block 8\n0x6f3441\n0x6f3444"]
    BB9["Block 9\n0x6f3449\n0x6f3476"]
    BB10["Block 10\n0x6f3478\n0x6f347d"]
    BB11["Block 11\n0x6f3484\n0x6f3484"]
    BB12["Block 12\n0x6f347f\n0x6f3482"]
    BB13["Block 13\n0x6f3487\n0x6f34a4"]
    BB14["Block 14\n0x6f33ae\n0x6f33c1"]
    BB15["Block 15\n0x6f33c8\n0x6f33c8"]
    BB16["Block 16\n0x6f33c3\n0x6f33c6"]
    BB17["Block 17\n0x6f33cb\n0x6f33f5"]
    BB18["Block 18\n0x6f33fb\n0x6f3400"]
    BB19["Block 19\n0x6f3407\n0x6f3407"]
    BB20["Block 20\n0x6f3402\n0x6f3405"]
    BB21["Block 21\n0x6f340a\n0x6f3420"]
    BB22["Block 22\n0x6f3426\n0x6f3437"]
    BB23["Block 23\n0x6f34aa\n0x6f34b2"]
    BB24["Block 24\n0x6f34b8\n0x6f34c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f32e0 | 0x6f32f9 | 0 | 2 |
| 1 | 0x6f3306 | 0x6f3306 | 1 | 1 |
| 2 | 0x6f32fb | 0x6f3304 | 1 | 1 |
| 3 | 0x6f330e | 0x6f3383 | 2 | 2 |
| 4 | 0x6f3389 | 0x6f338c | 1 | 1 |
| 5 | 0x6f3390 | 0x6f33a8 | 2 | 2 |
| 6 | 0x6f343a | 0x6f343f | 1 | 2 |
| 7 | 0x6f3446 | 0x6f3446 | 1 | 1 |
| 8 | 0x6f3441 | 0x6f3444 | 1 | 1 |
| 9 | 0x6f3449 | 0x6f3476 | 2 | 2 |
| 10 | 0x6f3478 | 0x6f347d | 1 | 2 |
| 11 | 0x6f3484 | 0x6f3484 | 1 | 1 |
| 12 | 0x6f347f | 0x6f3482 | 1 | 1 |
| 13 | 0x6f3487 | 0x6f34a4 | 2 | 2 |
| 14 | 0x6f33ae | 0x6f33c1 | 1 | 2 |
| 15 | 0x6f33c8 | 0x6f33c8 | 1 | 1 |
| 16 | 0x6f33c3 | 0x6f33c6 | 1 | 1 |
| 17 | 0x6f33cb | 0x6f33f5 | 2 | 2 |
| 18 | 0x6f33fb | 0x6f3400 | 1 | 2 |
| 19 | 0x6f3407 | 0x6f3407 | 1 | 1 |
| 20 | 0x6f3402 | 0x6f3405 | 1 | 1 |
| 21 | 0x6f340a | 0x6f3420 | 2 | 2 |
| 22 | 0x6f3426 | 0x6f3437 | 2 | 0 |
| 23 | 0x6f34aa | 0x6f34b2 | 4 | 2 |
| 24 | 0x6f34b8 | 0x6f34c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 2 |
| `iStack_34` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 6 |
| `iVar6` | local | 7 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_38` | local | 4 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f32e0["FUN_006f32e0"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006f32e0
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_006f32e0 -->|"call"| FUN_00568b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00568b80` | `—` | `0x568b80` | `0x6f3372` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f35d6` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f35ff` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
