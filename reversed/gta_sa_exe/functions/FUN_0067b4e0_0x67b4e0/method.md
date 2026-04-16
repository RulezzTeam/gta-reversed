# Function: `FUN_0067b4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b4e0` |
| **Signature** | `undefined FUN_0067b4e0(void)` |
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
    BB0["Block 0\n0x67b4e0\n0x67b4e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b4e0 | 0x67b4e2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067b4e0["FUN_0067b4e0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0067b4e0
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_0067b4e0
    FUN_0067c690_caller["FUN_0067c690"]
    FUN_0067c690_caller --> FUN_0067b4e0
    FUN_00407e24_callee["FUN_00407e24"]
    FUN_0067b4e0 -->|"call"| FUN_00407e24_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_0067c690` | `—` | `0x67c690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e24` | `—` | `0x407e24` | `0x67b4e2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67c6d5` | FUN_0067c690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c182` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456710` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439658` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
