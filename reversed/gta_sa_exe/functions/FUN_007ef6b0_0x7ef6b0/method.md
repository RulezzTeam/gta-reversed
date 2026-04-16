# Function: `FUN_007ef6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef6b0` |
| **Signature** | `undefined FUN_007ef6b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef6b0\n0x7ef6d4"]
    BB1["Block 1\n0x7ef7c8\n0x7ef7e5"]
    BB2["Block 2\n0x7ef6da\n0x7ef71f"]
    BB3["Block 3\n0x7ef78a\n0x7ef7a8"]
    BB4["Block 4\n0x7ef73a\n0x7ef74c"]
    BB5["Block 5\n0x7ef74e\n0x7ef760"]
    BB6["Block 6\n0x7ef726\n0x7ef738"]
    BB7["Block 7\n0x7ef776\n0x7ef788"]
    BB8["Block 8\n0x7ef762\n0x7ef774"]
    BB9["Block 9\n0x7ef7ab\n0x7ef7bc"]
    BB10["Block 10\n0x7ef7be\n0x7ef7c7"]
    BB11["Block 11\n0x7ef7e8\n0x7ef7ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef6b0 | 0x7ef6d4 | 0 | 2 |
| 1 | 0x7ef7c8 | 0x7ef7e5 | 1 | 1 |
| 2 | 0x7ef6da | 0x7ef71f | 1 | 6 |
| 3 | 0x7ef78a | 0x7ef7a8 | 1 | 1 |
| 4 | 0x7ef73a | 0x7ef74c | 1 | 1 |
| 5 | 0x7ef74e | 0x7ef760 | 1 | 1 |
| 6 | 0x7ef726 | 0x7ef738 | 1 | 1 |
| 7 | 0x7ef776 | 0x7ef788 | 1 | 1 |
| 8 | 0x7ef762 | 0x7ef774 | 1 | 1 |
| 9 | 0x7ef7ab | 0x7ef7bc | 6 | 2 |
| 10 | 0x7ef7be | 0x7ef7c7 | 1 | 0 |
| 11 | 0x7ef7e8 | 0x7ef7ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8052f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x805710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ef6b0["FUN_007ef6b0"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_007ef6b0
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_007ef6b0
    FUN_004a1410_caller["FUN_004a1410"]
    FUN_004a1410_caller --> FUN_007ef6b0
    FUN_006e7760_caller["FUN_006e7760"]
    FUN_006e7760_caller --> FUN_007ef6b0
    FUN_004a1605_caller["FUN_004a1605"]
    FUN_004a1605_caller --> FUN_007ef6b0
    FUN_008052f0_callee["FUN_008052f0"]
    FUN_007ef6b0 -->|"call"| FUN_008052f0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ef6b0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ef6b0 -->|"call"| FUN_00808820_callee
    FUN_00805710_callee["FUN_00805710"]
    FUN_007ef6b0 -->|"call"| FUN_00805710_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ef6b0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ef6b0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_004a1410` | `—` | `0x4a1410` |
| `FUN_006e7760` | `—` | `0x6e7760` |
| `FUN_004a1605` | `—` | `0x4a1605` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008052f0` | `—` | `0x8052f0` | `0x7ef6cd` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ef795` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ef7a3` | No | No |  |
| `FUN_00805710` | `—` | `0x805710` | `0x7ef7b2` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ef7d2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ef7e0` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a15d0` | FUN_004a1410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a162e` | FUN_004a1605 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a88` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7afa` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716a9a` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716aed` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71703b` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717095` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007ef6b0 | — | READ | Yes | Yes |
