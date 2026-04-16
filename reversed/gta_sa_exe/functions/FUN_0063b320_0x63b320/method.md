# Function: `FUN_0063b320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b320` |
| **Signature** | `undefined FUN_0063b320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63b320\n0x63b37e"]
    BB1["Block 1\n0x63b380\n0x63b381"]
    BB2["Block 2\n0x63b386\n0x63b38a"]
    BB3["Block 3\n0x63b38c\n0x63b38d"]
    BB4["Block 4\n0x63b392\n0x63b3a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b320 | 0x63b37e | 0 | 2 |
| 1 | 0x63b380 | 0x63b381 | 1 | 1 |
| 2 | 0x63b386 | 0x63b38a | 2 | 2 |
| 3 | 0x63b38c | 0x63b38d | 1 | 1 |
| 4 | 0x63b392 | 0x63b3a4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000065, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b320["FUN_0063b320"]
    FUN_0063d850_caller["FUN_0063d850"]
    FUN_0063d850_caller --> FUN_0063b320
    FUN_005f8900_caller["FUN_005f8900"]
    FUN_005f8900_caller --> FUN_0063b320
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063b320 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b320 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b320 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063d850` | `—` | `0x63d850` |
| `FUN_005f8900` | `—` | `0x5f8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63b33e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b381` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b38d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f8aff` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8c53` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d897` | FUN_0063d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
