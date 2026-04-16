# Function: `FUN_0063bb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bb60` |
| **Signature** | `undefined FUN_0063bb60(void)` |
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
    BB0["Block 0\n0x63bb60\n0x63bba2"]
    BB1["Block 1\n0x63bba4\n0x63bba5"]
    BB2["Block 2\n0x63bbaa\n0x63bbbb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bb60 | 0x63bba2 | 0 | 2 |
| 1 | 0x63bba4 | 0x63bba5 | 1 | 1 |
| 2 | 0x63bbaa | 0x63bbbb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063bb60["FUN_0063bb60"]
    FUN_0063da60_caller["FUN_0063da60"]
    FUN_0063da60_caller --> FUN_0063bb60
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_0063bb60
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063bb60 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063bb60 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063da60` | `—` | `0x63da60` |
| `FUN_00641536` | `—` | `0x641536` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63bb7d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63bba5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63da9d` | FUN_0063da60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641662` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642146` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
