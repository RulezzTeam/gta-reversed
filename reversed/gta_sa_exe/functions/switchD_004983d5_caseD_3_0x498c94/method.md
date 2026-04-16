# Function: `caseD_3`

> **Qualified Name:** `switchD_004983d5::caseD_3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498c94` |
| **Signature** | `undefined caseD_3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `switchD_004983d5` |
| **Class** | `switchD_004983d5` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x498c94\n0x498f0b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498c94 | 0x498f0b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_000001cc` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    caseD_3["caseD_3"]
    FUN_004021a4_caller["FUN_004021a4"]
    FUN_004021a4_caller --> caseD_3
    FUN_00464370_callee["FUN_00464370"]
    caseD_3 -->|"call"| FUN_00464370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004021a4` | `—` | `0x4021a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464370` | `—` | `0x464370` | `0x498c98` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4974e2` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x497eec` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x4983c8` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x49847b` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x4990b8` | — | — | DATA | No | Yes |
| `0x4983d5` | — | — | COMPUTED_JUMP | No | No |
| `0x4990e0` | — | — | DATA | No | Yes |
| `0x4990e4` | — | — | DATA | No | Yes |
| `0x4990e8` | — | — | DATA | No | Yes |
| `0x4990f0` | — | — | DATA | No | Yes |
| `0x499108` | — | — | DATA | No | Yes |
| `0x498481` | — | — | COMPUTED_JUMP | No | No |
| `0x4021b7` | FUN_004021a4 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `switchD_004983d5`

```mermaid
classDiagram
    class switchD_004983d5 {
        caseD_3()
    }
    note "No inheritance relations found"
```

