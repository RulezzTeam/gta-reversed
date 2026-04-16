# Function: `FUN_004c9450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9450` |
| **Signature** | `undefined FUN_004c9450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9450\n0x4c94a8"]
    BB1["Block 1\n0x4c94aa\n0x4c94aa"]
    BB2["Block 2\n0x4c94ad\n0x4c94b1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9450 | 0x4c94a8 | 0 | 2 |
| 1 | 0x4c94aa | 0x4c94aa | 1 | 1 |
| 2 | 0x4c94ad | 0x4c94b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6fd5b0, 8) |
| call_arg | callee: (ram, 0x6fe0f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9450["FUN_004c9450"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c9450
    FUN_006fd5b0_callee["FUN_006fd5b0"]
    FUN_004c9450 -->|"call"| FUN_006fd5b0_callee
    FUN_006fe0f0_callee["FUN_006fe0f0"]
    FUN_004c9450 -->|"call"| FUN_006fe0f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fd5b0` | `—` | `0x6fd5b0` | `0x4c9484` | No | No |  |
| `FUN_006fe0f0` | `—` | `0x6fe0f0` | `0x4c949e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9660` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
