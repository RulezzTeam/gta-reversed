# Function: `FUN_004dc130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc130` |
| **Signature** | `undefined FUN_004dc130(void)` |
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
    BB0["Block 0\n0x4dc130\n0x4dc143"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc130 | 0x4dc143 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc130["FUN_004dc130"]
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004dc130
    FUN_004dc0e0_callee["FUN_004dc0e0"]
    FUN_004dc130 -->|"call"| FUN_004dc0e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507f40` | `—` | `0x507f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` | `0x4dc143` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50803d` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
