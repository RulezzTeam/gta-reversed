# Function: `FUN_007676ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7676ba` |
| **Signature** | `undefined FUN_007676ba(void)` |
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
    BB0["Block 0\n0x7676ba\n0x7676c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7676ba | 0x7676c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d74a0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007676ba["FUN_007676ba"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_007676ba -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_007676ba --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x7676bc` | No | No |  |
| `(ram, 0x8d74a0, 4)` | `—` | `(ram, 0x8d74a0, 4)` | `0x7676c1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7676c7` | thunk_FUN_007676ba | — | COMPUTED_JUMP | No | Yes |
| `0x7676c1` | FUN_007676ba | — | COMPUTED_JUMP | No | Yes |
