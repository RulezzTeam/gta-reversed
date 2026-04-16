# Function: `FUN_006d3a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3a50` |
| **Signature** | `undefined FUN_006d3a50(void)` |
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
    BB0["Block 0\n0x6d3a50\n0x6d3a88"]
    BB1["Block 1\n0x6d3a99\n0x6d3a9f"]
    BB2["Block 2\n0x6d3a8a\n0x6d3a96"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3a50 | 0x6d3a88 | 0 | 2 |
| 1 | 0x6d3a99 | 0x6d3a9f | 1 | 0 |
| 2 | 0x6d3a8a | 0x6d3a96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x732250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3a50["FUN_006d3a50"]
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_006d3a50
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006d3a50 -->|"call"| FUN_004c53c0_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d3a50 -->|"call"| FUN_007f1200_callee
    FUN_00732250_callee["FUN_00732250"]
    FUN_006d3a50 -->|"call"| FUN_00732250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6d3a5d` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d3a79` | No | No |  |
| `FUN_00732250` | `—` | `0x732250` | `0x6d3a8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e32f3` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
