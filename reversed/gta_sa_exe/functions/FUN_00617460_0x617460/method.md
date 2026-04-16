# Function: `FUN_00617460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617460` |
| **Signature** | `undefined FUN_00617460(void)` |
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
    BB0["Block 0\n0x617460\n0x617466"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617460 | 0x617466 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617460["FUN_00617460"]
    FUN_00617ca0_caller["FUN_00617ca0"]
    FUN_00617ca0_caller --> FUN_00617460
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_00617460 -->|"call"| FUN_004a8e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00617ca0` | `—` | `0x617ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x617466` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617d05` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
