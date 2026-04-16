# Function: `FUN_005859f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5859f0` |
| **Signature** | `undefined FUN_005859f0(void)` |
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
    BB0["Block 0\n0x5859f0\n0x5859f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5859f0 | 0x5859f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b31, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005859f0["FUN_005859f0"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_005859f0
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_005859f0
    FUN_00585ff0_caller["FUN_00585ff0"]
    FUN_00585ff0_caller --> FUN_005859f0
    FUN_00587b89_caller["FUN_00587b89"]
    FUN_00587b89_caller --> FUN_005859f0
    thunk_FUN_005859f6_callee["thunk_FUN_005859f6"]
    FUN_005859f0 -->|"call"| thunk_FUN_005859f6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585ff0` | `—` | `0x585ff0` |
| `FUN_00587b89` | `—` | `0x587b89` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005859f6` | `—` | `0x401b31` | `0x5859f1` | No | Yes | FUN_005859f6 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5860ff` | FUN_00585ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586fe8` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587a52` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b9c` | FUN_00587b89 | — | UNCONDITIONAL_CALL | Yes | Yes |
