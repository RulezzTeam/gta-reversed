# Function: `FUN_006e3290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3290` |
| **Signature** | `undefined FUN_006e3290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3290\n0x6e32c4"]
    BB1["Block 1\n0x6e32ca\n0x6e32ed"]
    BB2["Block 2\n0x6e337f\n0x6e338c"]
    BB3["Block 3\n0x6e32f3\n0x6e3308"]
    BB4["Block 4\n0x6e330e\n0x6e3348"]
    BB5["Block 5\n0x6e334a\n0x6e3353"]
    BB6["Block 6\n0x6e3361\n0x6e3371"]
    BB7["Block 7\n0x6e3373\n0x6e337d"]
    BB8["Block 8\n0x6e3355\n0x6e335f"]
    BB9["Block 9\n0x6e3391\n0x6e3394"]
    BB10["Block 10\n0x6e3396\n0x6e33b2"]
    BB11["Block 11\n0x6e33bb\n0x6e33bb"]
    BB12["Block 12\n0x6e33b4\n0x6e33b9"]
    BB13["Block 13\n0x6e33c1\n0x6e33cc"]
    BB14["Block 14\n0x6e33d0\n0x6e33dc"]
    BB15["Block 15\n0x6e33e5\n0x6e33e9"]
    BB16["Block 16\n0x6e33de\n0x6e33e3"]
    BB17["Block 17\n0x6e33eb\n0x6e33ee"]
    BB18["Block 18\n0x6e33f1\n0x6e33f5"]
    BB19["Block 19\n0x6e33f7\n0x6e33fc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB14
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3290 | 0x6e32c4 | 0 | 2 |
| 1 | 0x6e32ca | 0x6e32ed | 1 | 2 |
| 2 | 0x6e337f | 0x6e338c | 1 | 1 |
| 3 | 0x6e32f3 | 0x6e3308 | 1 | 2 |
| 4 | 0x6e330e | 0x6e3348 | 1 | 2 |
| 5 | 0x6e334a | 0x6e3353 | 1 | 2 |
| 6 | 0x6e3361 | 0x6e3371 | 1 | 2 |
| 7 | 0x6e3373 | 0x6e337d | 1 | 1 |
| 8 | 0x6e3355 | 0x6e335f | 1 | 1 |
| 9 | 0x6e3391 | 0x6e3394 | 6 | 2 |
| 10 | 0x6e3396 | 0x6e33b2 | 1 | 2 |
| 11 | 0x6e33bb | 0x6e33bb | 1 | 1 |
| 12 | 0x6e33b4 | 0x6e33b9 | 1 | 1 |
| 13 | 0x6e33c1 | 0x6e33cc | 4 | 1 |
| 14 | 0x6e33d0 | 0x6e33dc | 2 | 2 |
| 15 | 0x6e33e5 | 0x6e33e9 | 1 | 2 |
| 16 | 0x6e33de | 0x6e33e3 | 1 | 1 |
| 17 | 0x6e33eb | 0x6e33ee | 2 | 1 |
| 18 | 0x6e33f1 | 0x6e33f5 | 2 | 2 |
| 19 | 0x6e33f7 | 0x6e33fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar5` | local | 4 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 17 |
| `psVar4` | local | 3 |
| `sVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d30e0, 8) |
| call_arg | callee: (ram, 0x4c74d0, 8) |
| call_arg | callee: (ram, 0x6d3a50, 8) |
| call_arg | callee: (ram, 0x6d3830, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3830, 8) |
| call_arg | callee: (ram, 0x6d3830, 8) |
| call_arg | callee: (ram, 0x6d3830, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3650, 8) |
| call_arg | callee: (ram, 0x6dfa20, 8) |
| call_arg | callee: (ram, 0x6d3830, 8) |
| call_arg | callee: (ram, 0x6dfa20, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3290["FUN_006e3290"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006e3290
    FUN_006e3400_caller["FUN_006e3400"]
    FUN_006e3400_caller --> FUN_006e3290
    FUN_0049b0e0_caller["FUN_0049b0e0"]
    FUN_0049b0e0_caller --> FUN_006e3290
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_006e3290
    FUN_006d30e0_callee["FUN_006d30e0"]
    FUN_006e3290 -->|"call"| FUN_006d30e0_callee
    FUN_004c74d0_callee["FUN_004c74d0"]
    FUN_006e3290 -->|"call"| FUN_004c74d0_callee
    FUN_006d3a50_callee["FUN_006d3a50"]
    FUN_006e3290 -->|"call"| FUN_006d3a50_callee
    FUN_006d3830_callee["FUN_006d3830"]
    FUN_006e3290 -->|"call"| FUN_006d3830_callee
    FUN_006d3830_callee["FUN_006d3830"]
    FUN_006e3290 -->|"call"| FUN_006d3830_callee
    FUN_006d3830_callee["FUN_006d3830"]
    FUN_006e3290 -->|"call"| FUN_006d3830_callee
    FUN_006d3830_callee["FUN_006d3830"]
    FUN_006e3290 -->|"call"| FUN_006d3830_callee
    FUN_006d3650_callee["FUN_006d3650"]
    FUN_006e3290 -->|"call"| FUN_006d3650_callee
    FUN_006dfa20_callee["FUN_006dfa20"]
    FUN_006e3290 -->|"call"| FUN_006dfa20_callee
    FUN_006d3830_callee["FUN_006d3830"]
    FUN_006e3290 -->|"call"| FUN_006d3830_callee
    FUN_006dfa20_callee["FUN_006dfa20"]
    FUN_006e3290 -->|"call"| FUN_006dfa20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006e3400` | `—` | `0x6e3400` |
| `FUN_0049b0e0` | `—` | `0x49b0e0` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d30e0` | `—` | `0x6d30e0` | `0x6e32bd` | No | No |  |
| `FUN_004c74d0` | `—` | `0x4c74d0` | `0x6e32d1` | No | No |  |
| `FUN_006d3a50` | `—` | `0x6d3a50` | `0x6e32f3` | No | No |  |
| `FUN_006d3830` | `—` | `0x6d3830` | `0x6e3300` | No | No |  |
| `FUN_006d3830` | `—` | `0x6d3830` | `0x6e3327` | No | No |  |
| `FUN_006d3830` | `—` | `0x6d3830` | `0x6e3331` | No | No |  |
| `FUN_006d3830` | `—` | `0x6d3830` | `0x6e333b` | No | No |  |
| `FUN_006d3650` | `—` | `0x6d3650` | `0x6e337f` | No | No |  |
| `FUN_006dfa20` | `—` | `0x6dfa20` | `0x6e338c` | No | No |  |
| `FUN_006d3830` | `—` | `0x6d3830` | `0x6e33b4` | No | No |  |
| `FUN_006dfa20` | `—` | `0x6dfa20` | `0x6e33bb` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0bd7` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3424` | FUN_006e3400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4985da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b106` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4732de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431998` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
