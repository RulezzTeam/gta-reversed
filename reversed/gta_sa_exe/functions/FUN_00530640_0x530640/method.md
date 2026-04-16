# Function: `FUN_00530640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530640` |
| **Signature** | `undefined FUN_00530640(void)` |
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
    BB0["Block 0\n0x530640\n0x530645"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530640 | 0x530645 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409abf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00530640["FUN_00530640"]
    FUN_00531ee0_caller["FUN_00531ee0"]
    FUN_00531ee0_caller --> FUN_00530640
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00530640
    FUN_00531f30_caller["FUN_00531f30"]
    FUN_00531f30_caller --> FUN_00530640
    FUN_00409abf_callee["FUN_00409abf"]
    FUN_00530640 -->|"call"| FUN_00409abf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531ee0` | `—` | `0x531ee0` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00531f30` | `—` | `0x531f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409abf` | `—` | `0x409abf` | `0x530645` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7487d9` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f4d` | FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f0c` | FUN_00531ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
