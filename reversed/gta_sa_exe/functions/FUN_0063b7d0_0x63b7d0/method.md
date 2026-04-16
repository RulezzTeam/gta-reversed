# Function: `FUN_0063b7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b7d0` |
| **Signature** | `undefined FUN_0063b7d0(void)` |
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
    BB0["Block 0\n0x63b7d0\n0x63b81b"]
    BB1["Block 1\n0x63b81d\n0x63b81e"]
    BB2["Block 2\n0x63b823\n0x63b834"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b7d0 | 0x63b81b | 0 | 2 |
| 1 | 0x63b81d | 0x63b81e | 1 | 1 |
| 2 | 0x63b823 | 0x63b834 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b7d0["FUN_0063b7d0"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0063b7d0
    FUN_0065d2e6_caller["FUN_0065d2e6"]
    FUN_0065d2e6_caller --> FUN_0063b7d0
    FUN_0063d980_caller["FUN_0063d980"]
    FUN_0063d980_caller --> FUN_0063b7d0
    FUN_004b9f80_caller["FUN_004b9f80"]
    FUN_004b9f80_caller --> FUN_0063b7d0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063b7d0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b7d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0065d2e6` | `—` | `0x65d2e6` |
| `FUN_0063d980` | `—` | `0x63d980` |
| `FUN_004b9f80` | `—` | `0x4b9f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63b7ed` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b81e` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcf3c` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd0e4` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd5c4` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9fce` | FUN_004b9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d9b9` | FUN_0063d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d448` | FUN_0065d2e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
