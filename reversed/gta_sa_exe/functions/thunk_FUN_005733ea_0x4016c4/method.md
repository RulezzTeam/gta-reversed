# Function: `thunk_FUN_005733ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4016c4` |
| **Signature** | `undefined thunk_FUN_005733ea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005733ea` @ `0x5733ea` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4016c4\n0x4016ce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4016c4 | 0x4016ce | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5733ea, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005733ea["thunk_FUN_005733ea"]
    thunk_FUN_005733ea_caller["thunk_FUN_005733ea"]
    thunk_FUN_005733ea_caller --> thunk_FUN_005733ea
    FUN_005733ea_callee["FUN_005733ea"]
    thunk_FUN_005733ea -->|"call"| FUN_005733ea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005733ea` | `—` | `0x5733ea` | `0x4016ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5733e5` | thunk_FUN_005733ea | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17044` | — | thunk_FUN_005733ea | — | READ | Yes | Yes |
