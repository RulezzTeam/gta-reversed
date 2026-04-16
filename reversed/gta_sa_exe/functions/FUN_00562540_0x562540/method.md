# Function: `FUN_00562540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562540` |
| **Signature** | `undefined FUN_00562540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x562540\n0x56254e"]
    BB1["Block 1\n0x562550\n0x562556"]
    BB2["Block 2\n0x562559\n0x562569"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562540 | 0x56254e | 0 | 2 |
| 1 | 0x562550 | 0x562556 | 1 | 1 |
| 2 | 0x562559 | 0x562569 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561e70, 8) |
| call_arg | callee: (ram, 0x562470, 8) |
| call_arg | callee: (ram, 0x561c90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562540["FUN_00562540"]
    FUN_00609f50_caller["FUN_00609f50"]
    FUN_00609f50_caller --> FUN_00562540
    FUN_00561e70_callee["FUN_00561e70"]
    FUN_00562540 -->|"call"| FUN_00561e70_callee
    FUN_00562470_callee["FUN_00562470"]
    FUN_00562540 -->|"call"| FUN_00562470_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562540 -->|"call"| FUN_00561c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609f50` | `—` | `0x609f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561e70` | `—` | `0x561e70` | `0x562551` | No | No |  |
| `FUN_00562470` | `—` | `0x562470` | `0x56255c` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x562563` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609f5e` | FUN_00609f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f67` | FUN_00609f50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cdee4` | — | FUN_00562540 | — | READ | Yes | Yes |
