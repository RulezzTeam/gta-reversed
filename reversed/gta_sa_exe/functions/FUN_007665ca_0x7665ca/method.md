# Function: `FUN_007665ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7665ca` |
| **Signature** | `undefined FUN_007665ca(void)` |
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
    BB0["Block 0\n0x7665ca\n0x7665d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7665ca | 0x7665d5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d7584, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007665ca["FUN_007665ca"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_007665ca -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_007665ca --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x7665cf` | No | No |  |
| `(ram, 0x8d7584, 4)` | `—` | `(ram, 0x8d7584, 4)` | `0x7665d5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7665d5` | FUN_007665ca | — | COMPUTED_JUMP | No | Yes |
