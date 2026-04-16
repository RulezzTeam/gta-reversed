# Function: `thunk_FUN_00769294`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7692a1` |
| **Signature** | `undefined thunk_FUN_00769294(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00769294` @ `0x769294` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7692a1\n0x7692a1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7692a1 | 0x7692a1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d7540, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00769294["thunk_FUN_00769294"]
    None_callee[""]
    thunk_FUN_00769294 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d7540, 4)` | `—` | `(ram, 0x8d7540, 4)` | `0x7692a1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b307` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b3d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d7540` | — | thunk_FUN_00769294 | — | INDIRECTION | No | Yes |
| `0x769294` | FUN_00769294 | thunk_FUN_00769294 | — | COMPUTED_JUMP | No | Yes |
