# Function: `FUN_0040f6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f6a0` |
| **Signature** | `undefined FUN_0040f6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x40f6a0\n0x40f6a8"]
    BB1["Block 1\n0x40f6b5\n0x40f6b5"]
    BB2["Block 2\n0x40f6aa\n0x40f6ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f6a0 | 0x40f6a8 | 0 | 2 |
| 1 | 0x40f6b5 | 0x40f6b5 | 1 | 0 |
| 2 | 0x40f6aa | 0x40f6ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x401f88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f6a0["FUN_0040f6a0"]
    FUN_00416330_caller["FUN_00416330"]
    FUN_00416330_caller --> FUN_0040f6a0
    FUN_004162e0_caller["FUN_004162e0"]
    FUN_004162e0_caller --> FUN_0040f6a0
    FUN_00416400_caller["FUN_00416400"]
    FUN_00416400_caller --> FUN_0040f6a0
    _free_callee["_free"]
    FUN_0040f6a0 -->|"call"| _free_callee
    FUN_00401f88_callee["FUN_00401f88"]
    FUN_0040f6a0 -->|"call"| FUN_00401f88_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00416330` | `—` | `0x416330` |
| `FUN_004162e0` | `—` | `0x4162e0` |
| `FUN_00416400` | `—` | `0x416400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x40f6ab` | No | Yes | _free |
| `FUN_00401f88` | `—` | `0x401f88` | `0x40f6b5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41639e` | FUN_00416330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4162f6` | FUN_004162e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416446` | FUN_00416400 | — | UNCONDITIONAL_CALL | Yes | Yes |
