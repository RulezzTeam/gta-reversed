# Function: `FUN_0148ad0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ad0c` |
| **Signature** | `undefined FUN_0148ad0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148ad0c\n0x148ad2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ad0c | 0x148ad2c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ad0c["FUN_0148ad0c"]
    FUN_0148ac7c_caller["FUN_0148ac7c"]
    FUN_0148ac7c_caller --> FUN_0148ad0c
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148ad0c -->|"call"| FUN_014898cc_callee
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148ad0c -->|"call"| FUN_014898cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ac7c` | `—` | `0x148ac7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148ad19` | No | No |  |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148ad24` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148acb5` | FUN_0148ac7c | — | UNCONDITIONAL_CALL | Yes | Yes |
