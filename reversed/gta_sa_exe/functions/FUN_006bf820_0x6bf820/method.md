# Function: `FUN_006bf820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf820` |
| **Signature** | `undefined FUN_006bf820(void)` |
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
    BB0["Block 0\n0x6bf820\n0x6bf885"]
    BB1["Block 1\n0x6bf887\n0x6bf88a"]
    BB2["Block 2\n0x6bf88c\n0x6bf88c"]
    BB3["Block 3\n0x6bf896\n0x6bf8db"]
    BB4["Block 4\n0x6bf8df\n0x6bf8df"]
    BB5["Block 5\n0x6bf8df\n0x6bf8df"]
    BB6["Block 6\n0x6bf8e1\n0x6bf8ea"]
    BB7["Block 7\n0x6bf8ea\n0x6bf8ea"]
    BB8["Block 8\n0x6bf8f0\n0x6bf90f"]
    BB9["Block 9\n0x6bf915\n0x6bf937"]
    BB10["Block 10\n0x6bf93b\n0x6bf93b"]
    BB11["Block 11\n0x6bf93b\n0x6bf93b"]
    BB12["Block 12\n0x6bf93d\n0x6bf94b"]
    BB13["Block 13\n0x6bf94b\n0x6bf94b"]
    BB14["Block 14\n0x6bf950\n0x6bf96c"]
    BB15["Block 15\n0x6bf972\n0x6bf9a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf820 | 0x6bf885 | 0 | 2 |
| 1 | 0x6bf887 | 0x6bf88a | 1 | 2 |
| 2 | 0x6bf88c | 0x6bf88c | 2 | 1 |
| 3 | 0x6bf896 | 0x6bf8db | 2 | 1 |
| 4 | 0x6bf8df | 0x6bf8df | 2 | 2 |
| 5 | 0x6bf8df | 0x6bf8df | 1 | 1 |
| 6 | 0x6bf8e1 | 0x6bf8ea | 1 | 1 |
| 7 | 0x6bf8ea | 0x6bf8ea | 2 | 2 |
| 8 | 0x6bf8f0 | 0x6bf90f | 1 | 2 |
| 9 | 0x6bf915 | 0x6bf937 | 2 | 1 |
| 10 | 0x6bf93b | 0x6bf93b | 2 | 2 |
| 11 | 0x6bf93b | 0x6bf93b | 1 | 1 |
| 12 | 0x6bf93d | 0x6bf94b | 1 | 1 |
| 13 | 0x6bf94b | 0x6bf94b | 2 | 2 |
| 14 | 0x6bf950 | 0x6bf96c | 1 | 2 |
| 15 | 0x6bf972 | 0x6bf9a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 14 |
| `fVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 12 |
| `puVar5` | local | 6 |
| `puVar6` | local | 6 |
| `pvStack_14` | local | 13 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000019b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001a7, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bf820["FUN_006bf820"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006bf820
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006bf820
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006bf820
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006bf820
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006bf820
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006bf820
    FUN_006bf430_callee["FUN_006bf430"]
    FUN_006bf820 -->|"call"| FUN_006bf430_callee
    None_callee[""]
    FUN_006bf820 --->|"indirect"| None_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006bf820 -->|"call"| FUN_007f25a0_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006bf820 -->|"call"| FUN_007f25a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x6bf84b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6bf870` | Yes | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6bf8fb` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6bf95b` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421557` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f38a8` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a296` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44802f` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b86` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f921` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
