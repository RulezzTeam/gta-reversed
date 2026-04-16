# Function: `FUN_00504960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504960` |
| **Signature** | `undefined FUN_00504960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x504960\n0x50497e"]
    BB1["Block 1\n0x504980\n0x50498a"]
    BB2["Block 2\n0x50498d\n0x504991"]
    BB3["Block 3\n0x504997\n0x5049aa"]
    BB4["Block 4\n0x5049ac\n0x5049b8"]
    BB5["Block 5\n0x5049be\n0x5049d5"]
    BB6["Block 6\n0x504a8d\n0x504a93"]
    BB7["Block 7\n0x5049d8\n0x5049f9"]
    BB8["Block 8\n0x5049fb\n0x504a02"]
    BB9["Block 9\n0x504a04\n0x504a12"]
    BB10["Block 10\n0x504a18\n0x504a1d"]
    BB11["Block 11\n0x504a24\n0x504a24"]
    BB12["Block 12\n0x504a1f\n0x504a22"]
    BB13["Block 13\n0x504a27\n0x504a84"]
    BB14["Block 14\n0x504a89\n0x504a93"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504960 | 0x50497e | 0 | 2 |
| 1 | 0x504980 | 0x50498a | 1 | 0 |
| 2 | 0x50498d | 0x504991 | 1 | 2 |
| 3 | 0x504997 | 0x5049aa | 1 | 2 |
| 4 | 0x5049ac | 0x5049b8 | 1 | 2 |
| 5 | 0x5049be | 0x5049d5 | 1 | 0 |
| 6 | 0x504a8d | 0x504a93 | 1 | 0 |
| 7 | 0x5049d8 | 0x5049f9 | 1 | 2 |
| 8 | 0x5049fb | 0x504a02 | 1 | 2 |
| 9 | 0x504a04 | 0x504a12 | 1 | 1 |
| 10 | 0x504a18 | 0x504a1d | 3 | 2 |
| 11 | 0x504a24 | 0x504a24 | 1 | 1 |
| 12 | 0x504a1f | 0x504a22 | 1 | 1 |
| 13 | 0x504a27 | 0x504a84 | 2 | 1 |
| 14 | 0x504a89 | 0x504a93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `unaff_EBP` | local | 3 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00504960["FUN_00504960"]
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00504960 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00504960 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00504960 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00504960 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00504960 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00504960 -->|"call"| FUN_004efb10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5049a3` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x5049b1` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5049ca` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x504a6a` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x504a72` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x504a84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x504cd2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504d11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
