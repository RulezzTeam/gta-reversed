# Function: `FUN_007681c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7681c5` |
| **Signature** | `undefined FUN_007681c5(void)` |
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
    BB0["Block 0\n0x7681c5\n0x7681cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7681c5 | 0x7681cc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (unique, 0x10000012, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007681c5["FUN_007681c5"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_007681c5 -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_007681c5 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x7681c7` | No | No |  |
| `(unique, 0x10000012, 4)` | `—` | `(unique, 0x10000012, 4)` | `0x7681cc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7681d2` | thunk_FUN_007681c5 | — | COMPUTED_JUMP | No | Yes |
| `0x7681cc` | FUN_007681c5 | — | COMPUTED_JUMP | No | Yes |
| `0x8d7528` | — | — | DATA | No | Yes |
