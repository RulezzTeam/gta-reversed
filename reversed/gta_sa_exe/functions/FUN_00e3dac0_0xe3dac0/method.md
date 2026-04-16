# Function: `FUN_00e3dac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3dac0` |
| **Signature** | `undefined FUN_00e3dac0(void)` |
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
    BB0["Block 0\n0xe3dac0\n0xe3dace"]
    BB1["Block 1\n0xe3dad0\n0xe3db07"]
    BB2["Block 2\n0xe3db0c\n0xe3db2d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3dac0 | 0xe3dace | 0 | 2 |
| 1 | 0xe3dad0 | 0xe3db07 | 1 | 1 |
| 2 | 0xe3db0c | 0xe3db2d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d290, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3dac0["FUN_00e3dac0"]
    FUN_00e3daa0_caller["FUN_00e3daa0"]
    FUN_00e3daa0_caller --> FUN_00e3dac0
    FUN_00e3d290_callee["FUN_00e3d290"]
    FUN_00e3dac0 -->|"call"| FUN_00e3d290_callee
    deallocate_callee["deallocate"]
    FUN_00e3dac0 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3daa0` | `—` | `0xe3daa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d290` | `—` | `0xe3d290` | `0xe3dae1` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0xe3db07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3daaa` | FUN_00e3daa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
