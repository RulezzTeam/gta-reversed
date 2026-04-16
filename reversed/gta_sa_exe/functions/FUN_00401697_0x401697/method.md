# Function: `FUN_00401697`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401697` |
| **Signature** | `undefined FUN_00401697(void)` |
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
    BB0["Block 0\n0x401697\n0x40169d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401697 | 0x40169d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e7cc2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401697["FUN_00401697"]
    FUN_005e7cb0_caller["FUN_005e7cb0"]
    FUN_005e7cb0_caller --> FUN_00401697
    FUN_005e7cc2_callee["FUN_005e7cc2"]
    FUN_00401697 -->|"call"| FUN_005e7cc2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` | `0x40169d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7cbd` | FUN_005e7cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440be4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
