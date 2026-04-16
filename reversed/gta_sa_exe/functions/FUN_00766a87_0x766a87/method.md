# Function: `FUN_00766a87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766a87` |
| **Signature** | `undefined FUN_00766a87(void)` |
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
    BB0["Block 0\n0x766a87\n0x766a8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766a87 | 0x766a8e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d74a8, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00766a87["FUN_00766a87"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_00766a87 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_00766a87 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x766a89` | No | No |  |
| `(ram, 0x8d74a8, 4)` | `—` | `(ram, 0x8d74a8, 4)` | `0x766a8e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x766ab7` | thunk_FUN_00766a87 | — | COMPUTED_JUMP | No | Yes |
| `0x766a8e` | FUN_00766a87 | — | COMPUTED_JUMP | No | Yes |
