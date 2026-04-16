# Function: `FUN_004dd440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd440` |
| **Signature** | `undefined FUN_004dd440(void)` |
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
    BB0["Block 0\n0x4dd440\n0x4dd444"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd440 | 0x4dd444 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401f3d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd440["FUN_004dd440"]
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004dd440
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004dd440
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004dd440
    FUN_00401f3d_callee["FUN_00401f3d"]
    FUN_004dd440 -->|"call"| FUN_00401f3d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f3d` | `—` | `0x401f3d` | `0x4dd444` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d40` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c71` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bc5` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
