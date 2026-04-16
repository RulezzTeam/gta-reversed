# Function: `FUN_01485d5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485d5c` |
| **Signature** | `undefined FUN_01485d5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1485d5c\n0x1485d60"]
    BB1["Block 1\n0x1485d63\n0x1485d75"]
    BB2["Block 2\n0x1485d8a\n0x1485d8d"]
    BB3["Block 3\n0x1485d77\n0x1485d88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485d5c | 0x1485d60 | 0 | 1 |
| 1 | 0x1485d63 | 0x1485d75 | 2 | 2 |
| 2 | 0x1485d8a | 0x1485d8d | 1 | 0 |
| 3 | 0x1485d77 | 0x1485d88 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1485d9c, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01485d5c["FUN_01485d5c"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_01485d5c
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_01485d5c
    FUN_01485dfc_caller["FUN_01485dfc"]
    FUN_01485dfc_caller --> FUN_01485d5c
    FUN_014879bc_caller["FUN_014879bc"]
    FUN_014879bc_caller --> FUN_01485d5c
    FUN_01485d9c_callee["FUN_01485d9c"]
    FUN_01485d5c -->|"call"| FUN_01485d9c_callee
    None_callee[""]
    FUN_01485d5c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_01485b2c` | `—` | `0x1485b2c` |
| `FUN_01485dfc` | `—` | `0x1485dfc` |
| `FUN_014879bc` | `—` | `0x14879bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01485d9c` | `—` | `0x1485d9c` | `0x1485d6e` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485d7d` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485cc4` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485e08` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487144` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14879fd` | FUN_014879bc | — | UNCONDITIONAL_CALL | Yes | Yes |
