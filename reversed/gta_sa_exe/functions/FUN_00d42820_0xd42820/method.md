# Function: `FUN_00d42820`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd42820` |
| **Signature** | `undefined FUN_00d42820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xd42820\n0xd42825"]
    BB1["Block 1\n0xd42827\n0xd42835"]
    BB2["Block 2\n0xd42839\n0xd4288a"]
    BB3["Block 3\n0xd4288f\n0xd4289e"]
    BB4["Block 4\n0xd428a0\n0xd428b5"]
    BB5["Block 5\n0xd428b8\n0xd428bb"]
    BB6["Block 6\n0xd428be\n0xd428d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd42820 | 0xd42825 | 0 | 2 |
| 1 | 0xd42827 | 0xd42835 | 1 | 0 |
| 2 | 0xd42839 | 0xd4288a | 1 | 1 |
| 3 | 0xd4288f | 0xd4289e | 2 | 2 |
| 4 | 0xd428a0 | 0xd428b5 | 1 | 2 |
| 5 | 0xd428b8 | 0xd428bb | 1 | 0 |
| 6 | 0xd428be | 0xd428d8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pcStack_8` | local | 4 |
| `puVar1` | local | 3 |
| `sVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x172480f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d42820["FUN_00d42820"]
    FUN_010964f0_caller["FUN_010964f0"]
    FUN_010964f0_caller --> FUN_00d42820
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_00d42820
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> FUN_00d42820
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_00d42820
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_00d42820
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00d42820
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_00d42820
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_00d42820
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_00d42820
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00d42820
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_00d42820
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> FUN_00d42820
    FUN_01088580_caller["FUN_01088580"]
    FUN_01088580_caller --> FUN_00d42820
    FUN_012a5410_caller["FUN_012a5410"]
    FUN_012a5410_caller --> FUN_00d42820
    FUN_011d2bb0_caller["FUN_011d2bb0"]
    FUN_011d2bb0_caller --> FUN_00d42820
    None_callee[""]
    FUN_00d42820 -->|"call"| None_callee
    None_callee[""]
    FUN_00d42820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010964f0` | `—` | `0x10964f0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_010887d0` | `—` | `0x10887d0` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_012a5410` | `—` | `0x12a5410` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x172480f0` | `—` | `0x172480f0` | `0xd4284e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd428bb` | Yes | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107cde0` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ceac` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e8b8` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088328` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108850c` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10886ad` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088710` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088897` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10888fd` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096b88` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10965e5` | FUN_010964f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a551c` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11540c3` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154124` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11541ac` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154207` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154257` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154294` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542c5` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154315` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b1d` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b88` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2d6c` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3996` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d39fe` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3a6b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3acc` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b2d` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b8e` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3bec` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a64de` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a657a` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6618` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
