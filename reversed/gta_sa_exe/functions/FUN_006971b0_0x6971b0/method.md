# Function: `FUN_006971b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6971b0` |
| **Signature** | `undefined FUN_006971b0(void)` |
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
    BB0["Block 0\n0x6971b0\n0x6971f8"]
    BB1["Block 1\n0x6971fa\n0x6971fb"]
    BB2["Block 2\n0x697200\n0x697211"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6971b0 | 0x6971f8 | 0 | 2 |
| 1 | 0x6971fa | 0x6971fb | 1 | 1 |
| 2 | 0x697200 | 0x697211 | 2 | 0 |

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
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006971b0["FUN_006971b0"]
    FUN_006976e0_caller["FUN_006976e0"]
    FUN_006976e0_caller --> FUN_006971b0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_006971b0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006971b0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006971b0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006976e0` | `—` | `0x6976e0` |
| `FUN_004c2840` | `—` | `0x4c2840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6971cd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6971fb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2b2c` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697719` | FUN_006976e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
