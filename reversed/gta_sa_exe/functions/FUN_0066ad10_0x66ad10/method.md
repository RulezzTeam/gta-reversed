# Function: `FUN_0066ad10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ad10` |
| **Signature** | `undefined FUN_0066ad10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x66ad10\n0x66ad14"]
    BB1["Block 1\n0x66ad16\n0x66ad28"]
    BB2["Block 2\n0x66ad2a\n0x66ad35"]
    BB3["Block 3\n0x66ad3b\n0x66ad3b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ad10 | 0x66ad14 | 0 | 2 |
| 1 | 0x66ad16 | 0x66ad28 | 1 | 2 |
| 2 | 0x66ad2a | 0x66ad35 | 1 | 1 |
| 3 | 0x66ad3b | 0x66ad3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ad10["FUN_0066ad10"]
    FUN_0066ade0_caller["FUN_0066ade0"]
    FUN_0066ade0_caller --> FUN_0066ad10
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0066ad10 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0066ad10 -->|"call"| FUN_00618280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066ade0` | `—` | `0x66ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x66ad21` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x66ad35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66aea8` | FUN_0066ade0 | — | UNCONDITIONAL_CALL | Yes | Yes |
