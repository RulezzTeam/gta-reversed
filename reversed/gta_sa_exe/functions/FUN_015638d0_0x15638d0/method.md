# Function: `FUN_015638d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15638d0` |
| **Signature** | `undefined FUN_015638d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x15638d0\n0x15638e3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15638d0 | 0x15638e3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40a150, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_015638d0["FUN_015638d0"]
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_015638d0 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0156c100_callee["thunk_FUN_0156c100"]
    FUN_015638d0 -->|"call"| thunk_FUN_0156c100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x15638d4` | No | No |  |
| `thunk_FUN_0156c100` | `—` | `0x40a150` | `0x15638db` | No | Yes | FUN_0156c100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d3d0` | thunk_FUN_015638d0 | — | UNCONDITIONAL_JUMP | No | Yes |
