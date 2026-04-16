# Function: `FUN_01471cfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471cfc` |
| **Signature** | `undefined FUN_01471cfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1471cfc\n0x1471d52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471cfc | 0x1471d52 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1471c4c, 8) |
| call_arg | callee: (ram, 0x147219c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01471cfc["FUN_01471cfc"]
    FUN_01471ccc_caller["FUN_01471ccc"]
    FUN_01471ccc_caller --> FUN_01471cfc
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_01471cfc
    FUN_01471c4c_callee["FUN_01471c4c"]
    FUN_01471cfc -->|"call"| FUN_01471c4c_callee
    FUN_0147219c_callee["FUN_0147219c"]
    FUN_01471cfc -->|"call"| FUN_0147219c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471ccc` | `—` | `0x1471ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01471c4c` | `—` | `0x1471c4c` | `0x1471d2b` | No | No |  |
| `FUN_0147219c` | `—` | `0x147219c` | `0x1471d40` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467510` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471cd6` | FUN_01471ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
