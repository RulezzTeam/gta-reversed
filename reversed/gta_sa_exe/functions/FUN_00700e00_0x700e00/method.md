# Function: `FUN_00700e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700e00` |
| **Signature** | `undefined FUN_00700e00(void)` |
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
    BB0["Block 0\n0x700e00\n0x700eb3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700e00 | 0x700eb3 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00700e00["FUN_00700e00"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_00700e00
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_00700e00
    FUN_00703f80_caller["FUN_00703f80"]
    FUN_00703f80_caller --> FUN_00700e00
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00700e00
    FUN_007011c0_caller["FUN_007011c0"]
    FUN_007011c0_caller --> FUN_00700e00
    FUN_006e7760_caller["FUN_006e7760"]
    FUN_006e7760_caller --> FUN_00700e00
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00700e00
    FUN_007030a0_caller["FUN_007030a0"]
    FUN_007030a0_caller --> FUN_00700e00
    FUN_00704150_caller["FUN_00704150"]
    FUN_00704150_caller --> FUN_00700e00
    FUN_00702f00_caller["FUN_00702f00"]
    FUN_00702f00_caller --> FUN_00700e00
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> FUN_00700e00
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700e00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00703f80` | `—` | `0x703f80` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_007011c0` | `—` | `0x7011c0` |
| `FUN_006e7760` | `—` | `0x6e7760` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_007030a0` | `—` | `0x7030a0` |
| `FUN_00704150` | `—` | `0x704150` |
| `FUN_00702f00` | `—` | `0x702f00` |
| `FUN_007039c0` | `—` | `0x7039c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e0e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e31` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e65` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e76` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e87` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700e9c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700ead` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7906` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701272` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7018a1` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704134` | FUN_00703f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7170a2` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703094` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b0d` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7012d0` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f39` | FUN_00702f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70349a` | FUN_007030a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039af` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703ca5` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7043c5` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716b01` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc40280` | — | FUN_00700e00 | — | READ | Yes | Yes |
