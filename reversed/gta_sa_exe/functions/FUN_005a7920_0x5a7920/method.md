# Function: `FUN_005a7920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7920` |
| **Signature** | `undefined FUN_005a7920(void)` |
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
    BB0["Block 0\n0x5a7920\n0x5a792b"]
    BB1["Block 1\n0x5a7941\n0x5a7949"]
    BB2["Block 2\n0x5a792d\n0x5a793e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7920 | 0x5a792b | 0 | 2 |
| 1 | 0x5a7941 | 0x5a7949 | 1 | 0 |
| 2 | 0x5a792d | 0x5a793e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7920["FUN_005a7920"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a7920
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7920 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a792e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6a1c` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6a33` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6a4a` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6a60` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6a77` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
