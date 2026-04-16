# Function: `FUN_00507210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507210` |
| **Signature** | `undefined FUN_00507210(void)` |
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
    BB0["Block 0\n0x507210\n0x507215"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507210 | 0x507215 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507210["FUN_00507210"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_00507210
    FUN_004eb3c0_caller["FUN_004eb3c0"]
    FUN_004eb3c0_caller --> FUN_00507210
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507210 -->|"call"| FUN_004d6cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507215` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb42c` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eba4a` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ac15c` | — | FUN_00507210 | — | DATA | Yes | Yes |
