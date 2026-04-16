# Function: `FUN_00692340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692340` |
| **Signature** | `undefined FUN_00692340(void)` |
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
    BB0["Block 0\n0x692340\n0x692348"]
    BB1["Block 1\n0x69234a\n0x692356"]
    BB2["Block 2\n0x69235d\n0x692362"]
    BB3["Block 3\n0x692364\n0x69237a"]
    BB4["Block 4\n0x692381\n0x69238a"]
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
| 0 | 0x692340 | 0x692348 | 0 | 2 |
| 1 | 0x69234a | 0x692356 | 1 | 1 |
| 2 | 0x69235d | 0x692362 | 2 | 2 |
| 3 | 0x692364 | 0x69237a | 1 | 1 |
| 4 | 0x692381 | 0x69238a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00692340["FUN_00692340"]
    FUN_00694390_caller["FUN_00694390"]
    FUN_00694390_caller --> FUN_00692340
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692340 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692340 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00694390` | `—` | `0x694390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692351` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692375` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69441d` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f863` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
