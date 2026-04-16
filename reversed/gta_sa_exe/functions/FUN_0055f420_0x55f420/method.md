# Function: `FUN_0055f420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f420` |
| **Signature** | `undefined FUN_0055f420(void)` |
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
    BB0["Block 0\n0x55f420\n0x55f432"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f420 | 0x55f432 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d0e0, 8) |
| call_arg | callee: (ram, 0x55eb90, 8) |
| call_arg | callee: (ram, 0x55f2b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055f420["FUN_0055f420"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_0055f420
    FUN_0055d0e0_callee["FUN_0055d0e0"]
    FUN_0055f420 -->|"call"| FUN_0055d0e0_callee
    FUN_0055eb90_callee["FUN_0055eb90"]
    FUN_0055f420 -->|"call"| FUN_0055eb90_callee
    FUN_0055f2b0_callee["FUN_0055f2b0"]
    FUN_0055f420 -->|"call"| FUN_0055f2b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055d0e0` | `—` | `0x55d0e0` | `0x55f423` | No | No |  |
| `FUN_0055eb90` | `—` | `0x55eb90` | `0x55f42a` | No | No |  |
| `FUN_0055f2b0` | `—` | `0x55f2b0` | `0x55f432` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfad6` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
