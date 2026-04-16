# Function: `FUN_005f32d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f32d0` |
| **Signature** | `undefined FUN_005f32d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5f32d0\n0x5f32e0"]
    BB1["Block 1\n0x5f32e2\n0x5f32e2"]
    BB2["Block 2\n0x5f32e5\n0x5f331b"]
    BB3["Block 3\n0x5f3321\n0x5f3335"]
    BB4["Block 4\n0x5f3576\n0x5f357c"]
    BB5["Block 5\n0x5f333b\n0x5f334d"]
    BB6["Block 6\n0x5f3493\n0x5f349e"]
    BB7["Block 7\n0x5f34a0\n0x5f34aa"]
    BB8["Block 8\n0x5f3353\n0x5f3361"]
    BB9["Block 9\n0x5f357f\n0x5f3585"]
    BB10["Block 10\n0x5f3367\n0x5f33b3"]
    BB11["Block 11\n0x5f345b\n0x5f3491"]
    BB12["Block 12\n0x5f33b9\n0x5f342b"]
    BB13["Block 13\n0x5f3447\n0x5f3459"]
    BB14["Block 14\n0x5f342d\n0x5f3445"]
    BB15["Block 15\n0x5f34ae\n0x5f34f4"]
    BB16["Block 16\n0x5f34fa\n0x5f3567"]
    BB17["Block 17\n0x5f3569\n0x5f3574"]
    BB18["Block 18\n0x5f3576\n0x5f357c"]
    BB19["Block 19\n0x5f357f\n0x5f3585"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f32d0 | 0x5f32e0 | 0 | 2 |
| 1 | 0x5f32e2 | 0x5f32e2 | 1 | 1 |
| 2 | 0x5f32e5 | 0x5f331b | 2 | 2 |
| 3 | 0x5f3321 | 0x5f3335 | 1 | 2 |
| 4 | 0x5f3576 | 0x5f357c | 1 | 0 |
| 5 | 0x5f333b | 0x5f334d | 1 | 2 |
| 6 | 0x5f3493 | 0x5f349e | 1 | 2 |
| 7 | 0x5f34a0 | 0x5f34aa | 1 | 1 |
| 8 | 0x5f3353 | 0x5f3361 | 1 | 2 |
| 9 | 0x5f357f | 0x5f3585 | 1 | 0 |
| 10 | 0x5f3367 | 0x5f33b3 | 1 | 2 |
| 11 | 0x5f345b | 0x5f3491 | 1 | 1 |
| 12 | 0x5f33b9 | 0x5f342b | 1 | 2 |
| 13 | 0x5f3447 | 0x5f3459 | 1 | 1 |
| 14 | 0x5f342d | 0x5f3445 | 1 | 1 |
| 15 | 0x5f34ae | 0x5f34f4 | 5 | 2 |
| 16 | 0x5f34fa | 0x5f3567 | 1 | 2 |
| 17 | 0x5f3569 | 0x5f3574 | 1 | 2 |
| 18 | 0x5f3576 | 0x5f357c | 1 | 0 |
| 19 | 0x5f357f | 0x5f3585 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 17 |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 17 |
| `fStack_2c` | local | 17 |
| `fStack_30` | local | 17 |
| `fVar2` | local | 2 |
| `iVar1` | local | 2 |
| `param_1` | param | 19 |
| `param_2` | param | 15 |
| `param_3` | param | 15 |
| `pfVar4` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | int |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e730, 8) |
| call_arg | callee: (ram, 0x411a30, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x5f7f10, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f32d0["FUN_005f32d0"]
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_005f32d0
    FUN_0055e730_callee["FUN_0055e730"]
    FUN_005f32d0 -->|"call"| FUN_0055e730_callee
    FUN_00411a30_callee["FUN_00411a30"]
    FUN_005f32d0 -->|"call"| FUN_00411a30_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_005f32d0 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_005f32d0 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_005f32d0 -->|"call"| FUN_00411a00_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_005f32d0 -->|"call"| FUN_0040fef0_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_005f32d0 -->|"call"| FUN_0040fef0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_005f32d0 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_005f32d0 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_005f32d0 -->|"call"| FUN_00411a00_callee
    FUN_005f7f10_callee["FUN_005f7f10"]
    FUN_005f32d0 -->|"call"| FUN_005f7f10_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005f32d0 -->|"call"| FUN_0056a490_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_005f32d0 -->|"call"| FUN_005696c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e730` | `—` | `0x55e730` | `0x5f332e` | No | No |  |
| `FUN_00411a30` | `—` | `0x411a30` | `0x5f33dc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f33f3` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f3401` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5f340e` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x5f3440` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x5f3454` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f3471` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f347f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5f348c` | No | No |  |
| `FUN_005f7f10` | `—` | `0x5f7f10` | `0x5f3494` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5f34ea` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x5f3555` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf437` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf543` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
