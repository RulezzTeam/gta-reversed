# Function: `thunk_FUN_00406a25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658770` |
| **Signature** | `undefined thunk_FUN_00406a25(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00406a25` @ `0x406a25` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x406a25\n0x658770"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a25 | 0x658770 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x658775, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00406a25["thunk_FUN_00406a25"]
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> thunk_FUN_00406a25
    FUN_00673ef0_caller["FUN_00673ef0"]
    FUN_00673ef0_caller --> thunk_FUN_00406a25
    FUN_00673d00_caller["FUN_00673d00"]
    FUN_00673d00_caller --> thunk_FUN_00406a25
    FUN_00658775_callee["FUN_00658775"]
    thunk_FUN_00406a25 -->|"call"| FUN_00658775_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_00673ef0` | `—` | `0x673ef0` |
| `FUN_00673d00` | `—` | `0x673d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00658775` | `—` | `0x658775` | `0x406a35` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673db4` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673f9e` | FUN_00673ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659071` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x406a25` | FUN_00406a25 | thunk_FUN_00406a25 | — | UNCONDITIONAL_JUMP | No | Yes |
