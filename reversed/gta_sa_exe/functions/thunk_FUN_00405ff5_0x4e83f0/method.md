# Function: `thunk_FUN_00405ff5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e83f0` |
| **Signature** | `undefined thunk_FUN_00405ff5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405ff5` @ `0x405ff5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e83f1\n0x4e83f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e83f1 | 0x4e83f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405ff5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405ff5["thunk_FUN_00405ff5"]
    FUN_00507040_caller["FUN_00507040"]
    FUN_00507040_caller --> thunk_FUN_00405ff5
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> thunk_FUN_00405ff5
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> thunk_FUN_00405ff5
    FUN_00405ff5_callee["FUN_00405ff5"]
    thunk_FUN_00405ff5 -->|"call"| FUN_00405ff5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507040` | `—` | `0x507040` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507f40` | `—` | `0x507f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405ff5` | `—` | `0x405ff5` | `0x4e83f1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507045` | FUN_00507040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e46` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f56` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d3a2` | FUN_0156d320 | — | DATA | No | Yes |
