# Function: `FUN_006ff8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff8a0` |
| **Signature** | `undefined FUN_006ff8a0(void)` |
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
    BB0["Block 0\n0x6ff8a0\n0x6ff8c3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff8a0 | 0x6ff8c3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x731990, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ff8a0["FUN_006ff8a0"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_006ff8a0
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_006ff8a0 -->|"call"| FUN_00731c80_callee
    FUN_00731990_callee["FUN_00731990"]
    FUN_006ff8a0 -->|"call"| FUN_00731990_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_006ff8a0 -->|"call"| FUN_00731a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731c80` | `—` | `0x731c80` | `0x6ff8a5` | No | No |  |
| `FUN_00731990` | `—` | `0x731990` | `0x6ff8b0` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x6ff8bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd774` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8725bc` | — | FUN_006ff8a0 | — | DATA | Yes | Yes |
