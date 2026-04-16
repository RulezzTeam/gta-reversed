# Function: `FUN_00542450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542450` |
| **Signature** | `undefined FUN_00542450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x542450\n0x542483"]
    BB1["Block 1\n0x542485\n0x54248b"]
    BB2["Block 2\n0x542490\n0x5424be"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542450 | 0x542483 | 0 | 2 |
| 1 | 0x542485 | 0x54248b | 1 | 1 |
| 2 | 0x542490 | 0x5424be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x705b30, 8) |
| call_arg | callee: (ram, 0x536e10, 8) |
| call_arg | callee: (ram, 0x535e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542450["FUN_00542450"]
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_00542450
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_00542450
    Unwind_0083d31e_caller["Unwind@0083d31e"]
    Unwind_0083d31e_caller --> FUN_00542450
    Unwind_0083d2c0_caller["Unwind@0083d2c0"]
    Unwind_0083d2c0_caller --> FUN_00542450
    Unwind_0083da10_caller["Unwind@0083da10"]
    Unwind_0083da10_caller --> FUN_00542450
    Unwind_008486f0_caller["Unwind@008486f0"]
    Unwind_008486f0_caller --> FUN_00542450
    Unwind_0083d30b_caller["Unwind@0083d30b"]
    Unwind_0083d30b_caller --> FUN_00542450
    Unwind_0083d2e0_caller["Unwind@0083d2e0"]
    Unwind_0083d2e0_caller --> FUN_00542450
    Unwind_0083d2a0_caller["Unwind@0083d2a0"]
    Unwind_0083d2a0_caller --> FUN_00542450
    Unwind_00848810_caller["Unwind@00848810"]
    Unwind_00848810_caller --> FUN_00542450
    FUN_00544990_caller["FUN_00544990"]
    FUN_00544990_caller --> FUN_00542450
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00542450
    Unwind_0083d220_caller["Unwind@0083d220"]
    Unwind_0083d220_caller --> FUN_00542450
    Unwind_0083d990_caller["Unwind@0083d990"]
    Unwind_0083d990_caller --> FUN_00542450
    FUN_00705b30_callee["FUN_00705b30"]
    FUN_00542450 -->|"call"| FUN_00705b30_callee
    FUN_00536e10_callee["FUN_00536e10"]
    FUN_00542450 -->|"call"| FUN_00536e10_callee
    FUN_00535e90_callee["FUN_00535e90"]
    FUN_00542450 -->|"call"| FUN_00535e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `Unwind@0083d31e` | `—` | `0x83d31e` |
| `Unwind@0083d2c0` | `—` | `0x83d2c0` |
| `Unwind@0083da10` | `—` | `0x83da10` |
| `Unwind@008486f0` | `—` | `0x8486f0` |
| `Unwind@0083d30b` | `—` | `0x83d30b` |
| `Unwind@0083d2e0` | `—` | `0x83d2e0` |
| `Unwind@0083d2a0` | `—` | `0x83d2a0` |
| `Unwind@00848810` | `—` | `0x848810` |
| `FUN_00544990` | `—` | `0x544990` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `Unwind@0083d220` | `—` | `0x83d220` |
| `Unwind@0083d990` | `—` | `0x83d990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00705b30` | `—` | `0x705b30` | `0x54248b` | No | No |  |
| `FUN_00536e10` | `—` | `0x536e10` | `0x54249b` | No | No |  |
| `FUN_00535e90` | `—` | `0x535e90` | `0x5424aa` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f82a` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e880c` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2d35` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d223` | Unwind@0083d220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d2a3` | Unwind@0083d2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d2c3` | Unwind@0083d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d2e3` | Unwind@0083d2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d30e` | Unwind@0083d30b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d321` | Unwind@0083d31e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d993` | Unwind@0083d990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83da13` | Unwind@0083da10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8486f3` | Unwind@008486f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848813` | Unwind@00848810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544993` | FUN_00544990 | — | UNCONDITIONAL_CALL | Yes | Yes |
