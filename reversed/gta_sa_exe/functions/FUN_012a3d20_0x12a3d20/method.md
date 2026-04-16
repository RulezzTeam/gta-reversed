# Function: `FUN_012a3d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3d20` |
| **Signature** | `undefined FUN_012a3d20(void)` |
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
    BB0["Block 0\n0x12a3d20\n0x12a3d6e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3d20 | 0x12a3d6e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3cf0, 8) |
| call_arg | callee: (ram, 0x12a3ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3d20["FUN_012a3d20"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_012a3d20
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_012a3d20
    FUN_012a3cf0_callee["FUN_012a3cf0"]
    FUN_012a3d20 -->|"call"| FUN_012a3cf0_callee
    FUN_012a3ad0_callee["FUN_012a3ad0"]
    FUN_012a3d20 -->|"call"| FUN_012a3ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3cf0` | `—` | `0x12a3cf0` | `0x12a3d3f` | No | No |  |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` | `0x12a3d52` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d31c9` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d35fe` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
