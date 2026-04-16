# Function: `FUN_005d7d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7d90` |
| **Signature** | `undefined FUN_005d7d90(void)` |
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
    BB0["Block 0\n0x5d7d90\n0x5d7da3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7d90 | 0x5d7da3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7d90["FUN_005d7d90"]
    FUN_005d7ec0_caller["FUN_005d7ec0"]
    FUN_005d7ec0_caller --> FUN_005d7d90
    FUN_005d7aa0_callee["FUN_005d7aa0"]
    FUN_005d7d90 -->|"call"| FUN_005d7aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7ec0` | `—` | `0x5d7ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` | `0x5d7d90` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7ec0` | FUN_005d7ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7aa0` | FUN_005d7aa0 | FUN_005d7d90 | — | UNCONDITIONAL_CALL | No | Yes |
