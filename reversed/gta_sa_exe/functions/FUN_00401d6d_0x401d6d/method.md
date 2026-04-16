# Function: `FUN_00401d6d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d6d` |
| **Signature** | `undefined FUN_00401d6d(void)` |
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
    BB0["Block 0\n0x401d6d\n0x401d73"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d6d | 0x401d73 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55fecc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d6d["FUN_00401d6d"]
    FUN_0055fec0_caller["FUN_0055fec0"]
    FUN_0055fec0_caller --> FUN_00401d6d
    FUN_0055fecc_callee["FUN_0055fecc"]
    FUN_00401d6d -->|"call"| FUN_0055fecc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055fec0` | `—` | `0x55fec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055fecc` | `—` | `0x55fecc` | `0x401d73` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55fec7` | FUN_0055fec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
