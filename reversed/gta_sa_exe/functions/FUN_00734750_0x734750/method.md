# Function: `FUN_00734750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734750` |
| **Signature** | `undefined FUN_00734750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x734750\n0x73480a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734750 | 0x73480a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734750["FUN_00734750"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> FUN_00734750
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_00734750
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> FUN_00734750
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> FUN_00734750
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_00734750
    FUN_00590990_caller["FUN_00590990"]
    FUN_00590990_caller --> FUN_00734750
    FUN_005a87f0_caller["FUN_005a87f0"]
    FUN_005a87f0_caller --> FUN_00734750
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00734750
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734750 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_0057c290` | `—` | `0x57c290` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734759` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734766` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734773` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73477f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73478c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734799` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347de` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7347f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734804` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5793b2` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590582` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b08` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bdc` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c4f` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908b4` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59092a` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5909c9` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a57` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2b5` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bada` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb2c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb77` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc63` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a87f4` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00734750 | — | READ | Yes | Yes |
