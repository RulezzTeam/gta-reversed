# Function: `FUN_004bb050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb050` |
| **Signature** | `undefined FUN_004bb050(void)` |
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
    BB0["Block 0\n0x4bb050\n0x4bb081"]
    BB1["Block 1\n0x4bb09e\n0x4bb09e"]
    BB2["Block 2\n0x4bb083\n0x4bb09c"]
    BB3["Block 3\n0x4bb0a0\n0x4bb0b2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb050 | 0x4bb081 | 0 | 2 |
| 1 | 0x4bb09e | 0x4bb09e | 1 | 1 |
| 2 | 0x4bb083 | 0x4bb09c | 1 | 1 |
| 3 | 0x4bb0a0 | 0x4bb0b2 | 2 | 0 |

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
| call_arg | callee: (ram, 0x660a30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bb050["FUN_004bb050"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bb050
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb050 -->|"call"| FUN_0061a5a0_callee
    FUN_00660a30_callee["FUN_00660a30"]
    FUN_004bb050 -->|"call"| FUN_00660a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb06b` | No | No |  |
| `FUN_00660a30` | `—` | `0x660a30` | `0x4bb097` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3bbf` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
