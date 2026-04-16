# Function: `thunk_FUN_00409aaa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700cc0` |
| **Signature** | `undefined thunk_FUN_00409aaa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409aaa` @ `0x409aaa` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x409aaa\n0x700cc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409aaa | 0x700cc0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409aaa["thunk_FUN_00409aaa"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> thunk_FUN_00409aaa
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> thunk_FUN_00409aaa
    FUN_00703f80_caller["FUN_00703f80"]
    FUN_00703f80_caller --> thunk_FUN_00409aaa
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> thunk_FUN_00409aaa
    FUN_007011c0_caller["FUN_007011c0"]
    FUN_007011c0_caller --> thunk_FUN_00409aaa
    FUN_006e7760_caller["FUN_006e7760"]
    FUN_006e7760_caller --> thunk_FUN_00409aaa
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> thunk_FUN_00409aaa
    FUN_007030a0_caller["FUN_007030a0"]
    FUN_007030a0_caller --> thunk_FUN_00409aaa
    FUN_00704150_caller["FUN_00704150"]
    FUN_00704150_caller --> thunk_FUN_00409aaa
    FUN_00702f00_caller["FUN_00702f00"]
    FUN_00702f00_caller --> thunk_FUN_00409aaa
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> thunk_FUN_00409aaa
    FUN_00700cc5_callee["FUN_00700cc5"]
    thunk_FUN_00409aaa -->|"call"| FUN_00700cc5_callee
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
| `FUN_00700cc5` | `—` | `0x700cc5` | `0x409aba` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x703028` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e78c6` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7922` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701207` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701277` | FUN_007011c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7017cc` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f00` | FUN_00702f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70314e` | FUN_007030a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70387b` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039fa` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f90` | FUN_00703f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70415e` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164bf` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d94` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x409aaa` | FUN_00409aaa | thunk_FUN_00409aaa | — | UNCONDITIONAL_JUMP | No | Yes |
