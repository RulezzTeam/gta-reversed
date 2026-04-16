# Function: `FUN_0053bb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bb50` |
| **Signature** | `undefined FUN_0053bb50(void)` |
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
    BB0["Block 0\n0x53bb50\n0x53bb70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bb50 | 0x53bb70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f3b0, 8) |
| call_arg | callee: (ram, 0x56d180, 8) |
| call_arg | callee: (ram, 0x5386f0, 8) |
| call_arg | callee: (ram, 0x406b70, 8) |
| call_arg | callee: (ram, 0x541d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bb50["FUN_0053bb50"]
    FUN_0072f3b0_callee["FUN_0072f3b0"]
    FUN_0053bb50 -->|"call"| FUN_0072f3b0_callee
    FUN_0056d180_callee["FUN_0056d180"]
    FUN_0053bb50 -->|"call"| FUN_0056d180_callee
    FUN_005386f0_callee["FUN_005386f0"]
    FUN_0053bb50 -->|"call"| FUN_005386f0_callee
    FUN_00406b70_callee["FUN_00406b70"]
    FUN_0053bb50 -->|"call"| FUN_00406b70_callee
    FUN_00541d90_callee["FUN_00541d90"]
    FUN_0053bb50 -->|"call"| FUN_00541d90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f3b0` | `—` | `0x72f3b0` | `0x53bb50` | No | No |  |
| `FUN_0056d180` | `—` | `0x56d180` | `0x53bb55` | No | No |  |
| `FUN_005386f0` | `—` | `0x5386f0` | `0x53bb5a` | No | No |  |
| `FUN_00406b70` | `—` | `0x406b70` | `0x53bb61` | No | No |  |
| `FUN_00541d90` | `—` | `0x541d90` | `0x53bb69` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ec2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x72f3b0` | FUN_0072f3b0 | FUN_0053bb50 | — | UNCONDITIONAL_CALL | No | Yes |
