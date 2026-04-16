# Function: `FUN_00607a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607a70` |
| **Signature** | `undefined FUN_00607a70(void)` |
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
    BB0["Block 0\n0x607a70\n0x607a81"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607a70 | 0x607a81 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6043a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607a70["FUN_00607a70"]
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_00607a70
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00607a70
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00607a70 -->|"call"| FUN_004684f0_callee
    FUN_006043a0_callee["FUN_006043a0"]
    FUN_00607a70 -->|"call"| FUN_006043a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x607a75` | No | No |  |
| `FUN_006043a0` | `—` | `0x6043a0` | `0x607a7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf421` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49479f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468bbb` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
