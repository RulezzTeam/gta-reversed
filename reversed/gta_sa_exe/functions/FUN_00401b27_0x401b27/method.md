# Function: `FUN_00401b27`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b27` |
| **Signature** | `undefined FUN_00401b27(void)` |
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
    BB0["Block 0\n0x401b27\n0x401b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b27 | 0x401b2c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7f56, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b27["FUN_00401b27"]
    FUN_005d7f40_caller["FUN_005d7f40"]
    FUN_005d7f40_caller --> FUN_00401b27
    FUN_005d7f56_callee["FUN_005d7f56"]
    FUN_00401b27 -->|"call"| FUN_005d7f56_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7f40` | `—` | `0x5d7f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7f56` | `—` | `0x5d7f56` | `0x401b2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7f51` | FUN_005d7f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
