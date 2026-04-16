# Function: `FUN_004ec150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec150` |
| **Signature** | `undefined FUN_004ec150(void)` |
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
    BB0["Block 0\n0x4ec150\n0x4ec154"]
    BB1["Block 1\n0x4ec156\n0x4ec162"]
    BB2["Block 2\n0x4ec164\n0x4ec182"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec150 | 0x4ec154 | 0 | 1 |
| 1 | 0x4ec156 | 0x4ec162 | 2 | 2 |
| 2 | 0x4ec164 | 0x4ec182 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec150["FUN_004ec150"]
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004ec150
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004ec150
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004ec150
    FUN_004ec040_callee["FUN_004ec040"]
    FUN_004ec150 -->|"call"| FUN_004ec040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ec040` | `—` | `0x4ec040` | `0x4ec159` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d4b` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c7c` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bd0` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
