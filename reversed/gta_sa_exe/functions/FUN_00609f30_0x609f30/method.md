# Function: `FUN_00609f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609f30` |
| **Signature** | `undefined FUN_00609f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x609f30\n0x609f38"]
    BB1["Block 1\n0x609f43\n0x609f47"]
    BB2["Block 2\n0x609f3a\n0x609f3e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609f30 | 0x609f38 | 0 | 2 |
| 1 | 0x609f43 | 0x609f47 | 1 | 0 |
| 2 | 0x609f3a | 0x609f3e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562570, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x562570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609f30["FUN_00609f30"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_00609f30
    FUN_0072dec0_caller["FUN_0072dec0"]
    FUN_0072dec0_caller --> FUN_00609f30
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_00609f30
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00609f30
    FUN_0066b290_caller["FUN_0066b290"]
    FUN_0066b290_caller --> FUN_00609f30
    FUN_0066b1b0_caller["FUN_0066b1b0"]
    FUN_0066b1b0_caller --> FUN_00609f30
    FUN_006adff0_caller["FUN_006adff0"]
    FUN_006adff0_caller --> FUN_00609f30
    FUN_00562570_callee["FUN_00562570"]
    FUN_00609f30 -->|"call"| FUN_00562570_callee
    FUN_00562570_callee["FUN_00562570"]
    FUN_00609f30 -->|"call"| FUN_00562570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0072dec0` | `—` | `0x72dec0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_0066b290` | `—` | `0x66b290` |
| `FUN_0066b1b0` | `—` | `0x66b1b0` |
| `FUN_006adff0` | `—` | `0x6adff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562570` | `—` | `0x562570` | `0x609f3e` | No | No |  |
| `FUN_00562570` | `—` | `0x562570` | `0x609f47` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532221` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d82a4` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b285` | FUN_0066b1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b2ee` | FUN_0066b290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a54` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae0c3` | FUN_006adff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b90ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469a09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df37` | FUN_0072dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
