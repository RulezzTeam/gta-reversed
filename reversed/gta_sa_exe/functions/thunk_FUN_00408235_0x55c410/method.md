# Function: `thunk_FUN_00408235`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c410` |
| **Signature** | `undefined thunk_FUN_00408235(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00408235` @ `0x408235` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x408235\n0x55c410"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408235 | 0x55c410 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c415, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00408235["thunk_FUN_00408235"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> thunk_FUN_00408235
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> thunk_FUN_00408235
    FUN_0055c415_callee["FUN_0055c415"]
    thunk_FUN_00408235 -->|"call"| FUN_0055c415_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00562c90` | `—` | `0x562c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c415` | `—` | `0x55c415` | `0x40823a` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562cf9` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49215e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492181` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fce1` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fcef` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fdd4` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fde2` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fee8` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fef6` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57009a` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5700a8` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4017b4` | FUN_004017ad | — | READ | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x408235` | FUN_00408235 | thunk_FUN_00408235 | — | UNCONDITIONAL_JUMP | No | Yes |
