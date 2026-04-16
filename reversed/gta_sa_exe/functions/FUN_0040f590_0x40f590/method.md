# Function: `FUN_0040f590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f590` |
| **Signature** | `undefined FUN_0040f590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40f590\n0x40f5b2"]
    BB1["Block 1\n0x40f5b7\n0x40f5d6"]
    BB2["Block 2\n0x40f5d9\n0x40f5db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f590 | 0x40f5b2 | 0 | 2 |
| 1 | 0x40f5b7 | 0x40f5d6 | 2 | 2 |
| 2 | 0x40f5d9 | 0x40f5db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x411660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f590["FUN_0040f590"]
    FUN_00416330_caller["FUN_00416330"]
    FUN_00416330_caller --> FUN_0040f590
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_0040f590 -->|"call"| FUN_0072f420_callee
    FUN_00411660_callee["FUN_00411660"]
    FUN_0040f590 -->|"call"| FUN_00411660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00416330` | `—` | `0x416330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x40f5a1` | No | No |  |
| `FUN_00411660` | `—` | `0x411660` | `0x40f5c7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4163e6` | FUN_00416330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fa37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
