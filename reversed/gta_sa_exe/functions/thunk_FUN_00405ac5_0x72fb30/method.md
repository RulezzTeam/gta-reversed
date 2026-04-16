# Function: `thunk_FUN_00405ac5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fb30` |
| **Signature** | `undefined thunk_FUN_00405ac5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405ac5` @ `0x405ac5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x405ac5\n0x72fb30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405ac5 | 0x72fb30 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb35, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405ac5["thunk_FUN_00405ac5"]
    FUN_004c52f0_caller["FUN_004c52f0"]
    FUN_004c52f0_caller --> thunk_FUN_00405ac5
    FUN_004c7720_caller["FUN_004c7720"]
    FUN_004c7720_caller --> thunk_FUN_00405ac5
    FUN_005a47e0_caller["FUN_005a47e0"]
    FUN_005a47e0_caller --> thunk_FUN_00405ac5
    FUN_004c7a30_caller["FUN_004c7a30"]
    FUN_004c7a30_caller --> thunk_FUN_00405ac5
    FUN_004c52a0_caller["FUN_004c52a0"]
    FUN_004c52a0_caller --> thunk_FUN_00405ac5
    FUN_004c7aa0_caller["FUN_004c7aa0"]
    FUN_004c7aa0_caller --> thunk_FUN_00405ac5
    FUN_004d6340_caller["FUN_004d6340"]
    FUN_004d6340_caller --> thunk_FUN_00405ac5
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> thunk_FUN_00405ac5
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> thunk_FUN_00405ac5
    FUN_004c7870_caller["FUN_004c7870"]
    FUN_004c7870_caller --> thunk_FUN_00405ac5
    FUN_004c79a0_caller["FUN_004c79a0"]
    FUN_004c79a0_caller --> thunk_FUN_00405ac5
    FUN_004c7930_caller["FUN_004c7930"]
    FUN_004c7930_caller --> thunk_FUN_00405ac5
    FUN_0072fb35_callee["FUN_0072fb35"]
    thunk_FUN_00405ac5 -->|"call"| FUN_0072fb35_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c52f0` | `—` | `0x4c52f0` |
| `FUN_004c7720` | `—` | `0x4c7720` |
| `FUN_005a47e0` | `—` | `0x5a47e0` |
| `FUN_004c7a30` | `—` | `0x4c7a30` |
| `FUN_004c52a0` | `—` | `0x4c52a0` |
| `FUN_004c7aa0` | `—` | `0x4c7aa0` |
| `FUN_004d6340` | `—` | `0x4d6340` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_004c7870` | `—` | `0x4c7870` |
| `FUN_004c79a0` | `—` | `0x4c79a0` |
| `FUN_004c7930` | `—` | `0x4c7930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072fb35` | `—` | `0x72fb35` | `0x405ad8` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b3a6a` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52a7` | FUN_004c52a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5308` | FUN_004c52f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c77ea` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c772f` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c775e` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c787c` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7939` | FUN_004c7930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79ac` | FUN_004c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7aa9` | FUN_004c7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6349` | FUN_004d6340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53717a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a47ea` | FUN_005a47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3946` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a3a` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x405ac5` | FUN_00405ac5 | thunk_FUN_00405ac5 | — | UNCONDITIONAL_JUMP | No | Yes |
