# Function: `FUN_004012b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012b0` |
| **Signature** | `undefined FUN_004012b0(void)` |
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
    BB0["Block 0\n0x4012b0\n0x4012b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012b0 | 0x4012b6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x520e65, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012b0["FUN_004012b0"]
    FUN_00520e40_caller["FUN_00520e40"]
    FUN_00520e40_caller --> FUN_004012b0
    FUN_00520e65_callee["FUN_00520e65"]
    FUN_004012b0 -->|"call"| FUN_00520e65_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00520e40` | `—` | `0x520e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00520e65` | `—` | `0x520e65` | `0x4012b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x520e60` | FUN_00520e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
