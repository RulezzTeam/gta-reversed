# Function: `FUN_004bafe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bafe0` |
| **Signature** | `undefined FUN_004bafe0(void)` |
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
    BB0["Block 0\n0x4bafe0\n0x4bb011"]
    BB1["Block 1\n0x4bb032\n0x4bb032"]
    BB2["Block 2\n0x4bb013\n0x4bb030"]
    BB3["Block 3\n0x4bb034\n0x4bb046"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bafe0 | 0x4bb011 | 0 | 2 |
| 1 | 0x4bb032 | 0x4bb032 | 1 | 1 |
| 2 | 0x4bb013 | 0x4bb030 | 1 | 1 |
| 3 | 0x4bb034 | 0x4bb046 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bafe0["FUN_004bafe0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bafe0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bafe0 -->|"call"| FUN_0061a5a0_callee
    FUN_00675a50_callee["FUN_00675a50"]
    FUN_004bafe0 -->|"call"| FUN_00675a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4baffb` | No | No |  |
| `FUN_00675a50` | `—` | `0x675a50` | `0x4bb02b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3bb0` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
