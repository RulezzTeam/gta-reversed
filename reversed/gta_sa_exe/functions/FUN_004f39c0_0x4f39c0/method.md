# Function: `FUN_004f39c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f39c0` |
| **Signature** | `undefined FUN_004f39c0(void)` |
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
    BB0["Block 0\n0x4f39c0\n0x4f39c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f39c0 | 0x4f39c5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b46, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f39c0["FUN_004f39c0"]
    FUN_004f3db0_caller["FUN_004f3db0"]
    FUN_004f3db0_caller --> FUN_004f39c0
    FUN_004f3bd0_caller["FUN_004f3bd0"]
    FUN_004f3bd0_caller --> FUN_004f39c0
    FUN_00401b46_callee["FUN_00401b46"]
    FUN_004f39c0 -->|"call"| FUN_00401b46_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3db0` | `—` | `0x4f3db0` |
| `FUN_004f3bd0` | `—` | `0x4f3bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401b46` | `—` | `0x401b46` | `0x4f39c5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3e27` | FUN_004f3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3bf7` | FUN_004f3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3c10` | FUN_004f3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
