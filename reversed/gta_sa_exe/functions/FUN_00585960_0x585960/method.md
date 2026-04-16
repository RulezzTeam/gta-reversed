# Function: `FUN_00585960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585960` |
| **Signature** | `undefined FUN_00585960(void)` |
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
    BB0["Block 0\n0x585960\n0x58596f"]
    BB1["Block 1\n0x585974\n0x585974"]
    BB2["Block 2\n0x585976\n0x5859a9"]
    BB3["Block 3\n0x5859b0\n0x5859db"]
    BB4["Block 4\n0x5859dd\n0x5859e0"]
    BB5["Block 5\n0x585974\n0x585974"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585960 | 0x58596f | 0 | 1 |
| 1 | 0x585974 | 0x585974 | 2 | 2 |
| 2 | 0x585976 | 0x5859a9 | 1 | 1 |
| 3 | 0x5859b0 | 0x5859db | 2 | 2 |
| 4 | 0x5859dd | 0x5859e0 | 1 | 0 |
| 5 | 0x585974 | 0x585974 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583670, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585960["FUN_00585960"]
    FUN_00585b20_caller["FUN_00585b20"]
    FUN_00585b20_caller --> FUN_00585960
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00585960
    FUN_00583670_callee["FUN_00583670"]
    FUN_00585960 -->|"call"| FUN_00583670_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00585960 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585b20` | `—` | `0x585b20` |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583670` | `—` | `0x583670` | `0x585963` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5859bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585b3c` | FUN_00585b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57517c` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
