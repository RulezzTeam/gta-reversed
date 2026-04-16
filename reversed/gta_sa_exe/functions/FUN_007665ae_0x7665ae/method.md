# Function: `FUN_007665ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7665ae` |
| **Signature** | `undefined FUN_007665ae(void)` |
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
    BB0["Block 0\n0x7665ae\n0x7665b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7665ae | 0x7665b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (ram, 0x8d74a4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007665ae["FUN_007665ae"]
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_007665ae -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_007665ae --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x7665b0` | No | No |  |
| `(ram, 0x8d74a4, 4)` | `—` | `(ram, 0x8d74a4, 4)` | `0x7665b5` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7665bb` | thunk_FUN_007665ae | — | COMPUTED_JUMP | No | Yes |
| `0x7665b5` | FUN_007665ae | — | COMPUTED_JUMP | No | Yes |
