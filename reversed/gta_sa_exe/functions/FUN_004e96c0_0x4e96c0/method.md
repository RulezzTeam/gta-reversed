# Function: `FUN_004e96c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e96c0` |
| **Signature** | `undefined FUN_004e96c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e96c0\n0x4e96c9"]
    BB1["Block 1\n0x4e96cb\n0x4e96db"]
    BB2["Block 2\n0x4e96dd\n0x4e96e6"]
    BB3["Block 3\n0x4e96f0\n0x4e9701"]
    BB4["Block 4\n0x4e9703\n0x4e970e"]
    BB5["Block 5\n0x4e9710\n0x4e9711"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e96c0 | 0x4e96c9 | 0 | 2 |
| 1 | 0x4e96cb | 0x4e96db | 1 | 2 |
| 2 | 0x4e96dd | 0x4e96e6 | 1 | 1 |
| 3 | 0x4e96f0 | 0x4e9701 | 2 | 2 |
| 4 | 0x4e9703 | 0x4e970e | 1 | 1 |
| 5 | 0x4e9710 | 0x4e9711 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e96c0["FUN_004e96c0"]
    FUN_004eb180_caller["FUN_004eb180"]
    FUN_004eb180_caller --> FUN_004e96c0
    FUN_004eac30_caller["FUN_004eac30"]
    FUN_004eac30_caller --> FUN_004e96c0
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e96c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb180` | `—` | `0x4eb180` |
| `FUN_004eac30` | `—` | `0x4eac30` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb0a3` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2c0` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebd30` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebdcf` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
