# Function: `FUN_00727240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727240` |
| **Signature** | `undefined FUN_00727240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x727240\n0x727247"]
    BB1["Block 1\n0x727249\n0x727253"]
    BB2["Block 2\n0x727247\n0x727247"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727240 | 0x727247 | 0 | 2 |
| 1 | 0x727249 | 0x727253 | 1 | 0 |
| 2 | 0x727247 | 0x727247 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727258, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x404875, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727240["FUN_00727240"]
    FUN_00465a47_caller["FUN_00465a47"]
    FUN_00465a47_caller --> FUN_00727240
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00727240
    FUN_007189b0_caller["FUN_007189b0"]
    FUN_007189b0_caller --> FUN_00727240
    FUN_0058ff10_caller["FUN_0058ff10"]
    FUN_0058ff10_caller --> FUN_00727240
    FUN_00585940_caller["FUN_00585940"]
    FUN_00585940_caller --> FUN_00727240
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_00727240
    FUN_00588850_caller["FUN_00588850"]
    FUN_00588850_caller --> FUN_00727240
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_00727240
    FUN_00574630_caller["FUN_00574630"]
    FUN_00574630_caller --> FUN_00727240
    FUN_00727258_callee["FUN_00727258"]
    FUN_00727240 -->|"call"| FUN_00727258_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00727240 -->|"call"| FUN_007f3820_callee
    FUN_00404875_callee["FUN_00404875"]
    FUN_00727240 -->|"call"| FUN_00404875_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465a47` | `—` | `0x465a47` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_007189b0` | `—` | `0x7189b0` |
| `FUN_0058ff10` | `—` | `0x58ff10` |
| `FUN_00585940` | `—` | `0x585940` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00588850` | `—` | `0x588850` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_00574630` | `—` | `0x574630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727258` | `—` | `0x727258` | `0x727247` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x72724a` | No | No |  |
| `FUN_00404875` | `—` | `0x404875` | `0x727253` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469222` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465a52` | FUN_00465a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574667` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574694` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746c2` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5730f4` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731b3` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585948` | FUN_00585940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590cc6` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588858` | FUN_00588850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff27` | FUN_0058ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189b7` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189c1` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189e5` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
