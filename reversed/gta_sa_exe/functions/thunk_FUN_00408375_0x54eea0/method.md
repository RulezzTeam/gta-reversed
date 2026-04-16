# Function: `thunk_FUN_00408375`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eea0` |
| **Signature** | `undefined thunk_FUN_00408375(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00408375` @ `0x408375` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x408375\n0x54eea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408375 | 0x54eea0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54eea5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00408375["thunk_FUN_00408375"]
    FUN_005345d0_caller["FUN_005345d0"]
    FUN_005345d0_caller --> thunk_FUN_00408375
    FUN_00514d60_caller["FUN_00514d60"]
    FUN_00514d60_caller --> thunk_FUN_00408375
    FUN_0054eea5_callee["FUN_0054eea5"]
    thunk_FUN_00408375 -->|"call"| FUN_0054eea5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005345d0` | `—` | `0x5345d0` |
| `FUN_00514d60` | `—` | `0x514d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054eea5` | `—` | `0x54eea5` | `0x408388` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514e7a` | FUN_00514d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514fb0` | FUN_00514d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534670` | FUN_005345d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x408375` | FUN_00408375 | thunk_FUN_00408375 | — | UNCONDITIONAL_JUMP | No | Yes |
