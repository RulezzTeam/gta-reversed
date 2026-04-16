# Function: `FUN_0056d050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d050` |
| **Signature** | `undefined FUN_0056d050(void)` |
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
    BB0["Block 0\n0x56d050\n0x56d061"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d050 | 0x56d061 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56cf90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d050["FUN_0056d050"]
    FUN_00658cc0_caller["FUN_00658cc0"]
    FUN_00658cc0_caller --> FUN_0056d050
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_0056d050
    FUN_0056cf90_callee["FUN_0056cf90"]
    FUN_0056d050 -->|"call"| FUN_0056cf90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658cc0` | `—` | `0x658cc0` |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056cf90` | `—` | `0x56cf90` | `0x56d05c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ab36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aba0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658cd8` | FUN_00658cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fa8d` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
