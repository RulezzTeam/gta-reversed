# Function: `FUN_0040afa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40afa0` |
| **Signature** | `undefined FUN_0040afa0(void)` |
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
    BB0["Block 0\n0x40afa0\n0x40afa5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40afa0 | 0x40afa5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4059cd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040afa0["FUN_0040afa0"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> FUN_0040afa0
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> FUN_0040afa0
    FUN_0040b650_caller["FUN_0040b650"]
    FUN_0040b650_caller --> FUN_0040afa0
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> FUN_0040afa0
    FUN_004059cd_callee["FUN_004059cd"]
    FUN_0040afa0 -->|"call"| FUN_004059cd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_0040b650` | `—` | `0x40b650` |
| `FUN_00439236` | `—` | `0x439236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004059cd` | `—` | `0x4059cd` | `0x40afa5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40b6db` | FUN_0040b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43985b` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ef0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439356` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a09a` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4394ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4394fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
