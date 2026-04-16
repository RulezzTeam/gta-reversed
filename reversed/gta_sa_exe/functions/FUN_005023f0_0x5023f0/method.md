# Function: `FUN_005023f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5023f0` |
| **Signature** | `undefined FUN_005023f0(void)` |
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
    BB0["Block 0\n0x5023f0\n0x502420"]
    BB1["Block 1\n0x502434\n0x502452"]
    BB2["Block 2\n0x502422\n0x50242c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5023f0 | 0x502420 | 0 | 2 |
| 1 | 0x502434 | 0x502452 | 1 | 0 |
| 2 | 0x502422 | 0x50242c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x818062, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4f2830, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005023f0["FUN_005023f0"]
    FUN_00502700_caller["FUN_00502700"]
    FUN_00502700_caller --> FUN_005023f0
    ov_clear_callee["ov_clear"]
    FUN_005023f0 -->|"call"| ov_clear_callee
    _free_callee["_free"]
    FUN_005023f0 -->|"call"| _free_callee
    FUN_004f2830_callee["FUN_004f2830"]
    FUN_005023f0 -->|"call"| FUN_004f2830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502700` | `—` | `0x502700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ov_clear` | `VORBISFILE.DLL` | `0x818062` | `0x502423` | No | Yes | ov_clear |
| `_free` | `—` | `0x8214bd` | `0x50242c` | No | Yes | _free |
| `FUN_004f2830` | `—` | `0x4f2830` | `0x50243e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502703` | FUN_00502700 | — | UNCONDITIONAL_CALL | Yes | Yes |
