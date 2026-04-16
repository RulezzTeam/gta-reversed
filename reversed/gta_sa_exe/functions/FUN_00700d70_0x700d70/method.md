# Function: `FUN_00700d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700d70` |
| **Signature** | `undefined FUN_00700d70(void)` |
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
    BB0["Block 0\n0x700d70\n0x700df4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700d70 | 0x700df4 | 0 | 0 |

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
    FUN_00700d70["FUN_00700d70"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_00700d70
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_00700d70
    FUN_00703f80_caller["FUN_00703f80"]
    FUN_00703f80_caller --> FUN_00700d70
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00700d70
    FUN_007011c0_caller["FUN_007011c0"]
    FUN_007011c0_caller --> FUN_00700d70
    FUN_006e7760_caller["FUN_006e7760"]
    FUN_006e7760_caller --> FUN_00700d70
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00700d70
    FUN_007030a0_caller["FUN_007030a0"]
    FUN_007030a0_caller --> FUN_00700d70
    FUN_00704150_caller["FUN_00704150"]
    FUN_00704150_caller --> FUN_00700d70
    FUN_00702f00_caller["FUN_00702f00"]
    FUN_00702f00_caller --> FUN_00700d70
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> FUN_00700d70
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00700d70 --->|"indirect"| None_callee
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
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700d79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700d86` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700d93` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700d9f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700dac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700db9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700dc5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700dd2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700de2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700dee` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70302d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e78cb` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7927` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70120c` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70127c` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7017d1` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f05` | FUN_00702f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703153` | FUN_007030a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703880` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039ff` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f95` | FUN_00703f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704163` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164c4` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d99` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00700d70 | — | READ | Yes | Yes |
