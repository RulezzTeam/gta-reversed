# Function: `FUN_004ebf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ebf60` |
| **Signature** | `undefined FUN_004ebf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebf60\n0x4ebf69"]
    BB1["Block 1\n0x4ebf6b\n0x4ebf7d"]
    BB2["Block 2\n0x4ebf7f\n0x4ebf87"]
    BB3["Block 3\n0x4ebfb2\n0x4ebfc9"]
    BB4["Block 4\n0x4ebfce\n0x4ebfce"]
    BB5["Block 5\n0x4ebf89\n0x4ebfaf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ebf60 | 0x4ebf69 | 0 | 2 |
| 1 | 0x4ebf6b | 0x4ebf7d | 1 | 2 |
| 2 | 0x4ebf7f | 0x4ebf87 | 1 | 2 |
| 3 | 0x4ebfb2 | 0x4ebfc9 | 1 | 1 |
| 4 | 0x4ebfce | 0x4ebfce | 3 | 0 |
| 5 | 0x4ebf89 | 0x4ebfaf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d88d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ebf60["FUN_004ebf60"]
    FUN_004ec270_caller["FUN_004ec270"]
    FUN_004ec270_caller --> FUN_004ebf60
    FUN_005072a0_caller["FUN_005072a0"]
    FUN_005072a0_caller --> FUN_004ebf60
    FUN_004d8f00_callee["FUN_004d8f00"]
    FUN_004ebf60 -->|"call"| FUN_004d8f00_callee
    FUN_004d88d0_callee["FUN_004d88d0"]
    FUN_004ebf60 -->|"call"| FUN_004d88d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec270` | `—` | `0x4ec270` |
| `FUN_005072a0` | `—` | `0x5072a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8f00` | `—` | `0x4d8f00` | `0x4ebfaa` | No | No |  |
| `FUN_004d88d0` | `—` | `0x4d88d0` | `0x4ebfc9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec2de` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5072a6` | FUN_005072a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
