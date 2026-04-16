# Function: `FUN_00649f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649f50` |
| **Signature** | `undefined FUN_00649f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x649f50\n0x649f81"]
    BB1["Block 1\n0x649f9a\n0x649f9a"]
    BB2["Block 2\n0x649f83\n0x649f98"]
    BB3["Block 3\n0x649f9c\n0x649fc9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649f50 | 0x649f81 | 0 | 2 |
| 1 | 0x649f9a | 0x649f9a | 1 | 1 |
| 2 | 0x649f83 | 0x649f98 | 1 | 1 |
| 3 | 0x649f9c | 0x649fc9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00649f50["FUN_00649f50"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00649f50 -->|"call"| FUN_0061a5a0_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_00649f50 -->|"call"| FUN_006478b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x649f6b` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x649f93` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86eebc` | — | — | DATA | No | Yes |
