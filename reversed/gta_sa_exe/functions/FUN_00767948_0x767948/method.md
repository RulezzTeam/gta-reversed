# Function: `FUN_00767948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767948` |
| **Signature** | `undefined FUN_00767948(void)` |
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
    BB0["Block 0\n0x767948\n0x76794f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767948 | 0x76794f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d74d8, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00767948["FUN_00767948"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_00767948 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_00767948 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x76794a` | No | No |  |
| `(ram, 0x8d74d8, 4)` | `—` | `(ram, 0x8d74d8, 4)` | `0x76794f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x767955` | thunk_FUN_00767948 | — | COMPUTED_JUMP | No | Yes |
| `0x76794f` | FUN_00767948 | — | COMPUTED_JUMP | No | Yes |
