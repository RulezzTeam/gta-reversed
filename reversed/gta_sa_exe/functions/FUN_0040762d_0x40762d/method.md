# Function: `FUN_0040762d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40762d` |
| **Signature** | `undefined FUN_0040762d(void)` |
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
    BB0["Block 0\n0x40762d\n0x407640"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40762d | 0x407640 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x56cf27, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040762d["FUN_0040762d"]
    FUN_0056cf20_caller["FUN_0056cf20"]
    FUN_0056cf20_caller --> FUN_0040762d
    None_callee[""]
    FUN_0040762d -->|"call"| None_callee
    None_callee[""]
    FUN_0040762d -->|"call"| None_callee
    FUN_0056cf27_callee["FUN_0056cf27"]
    FUN_0040762d -->|"call"| FUN_0056cf27_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056cf20` | `—` | `0x56cf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40763d` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40763d` | No | No |  |
| `FUN_0056cf27` | `—` | `0x56cf27` | `0x407640` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cf22` | FUN_0056cf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
