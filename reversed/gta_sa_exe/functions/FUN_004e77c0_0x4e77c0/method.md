# Function: `FUN_004e77c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e77c0` |
| **Signature** | `undefined FUN_004e77c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e77c0\n0x4e77f0"]
    BB1["Block 1\n0x4e77fb\n0x4e7800"]
    BB2["Block 2\n0x4e7802\n0x4e7820"]
    BB3["Block 3\n0x4e7823\n0x4e7841"]
    BB4["Block 4\n0x4e77f2\n0x4e77f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e77c0 | 0x4e77f0 | 0 | 2 |
| 1 | 0x4e77fb | 0x4e7800 | 1 | 2 |
| 2 | 0x4e7802 | 0x4e7820 | 1 | 1 |
| 3 | 0x4e7823 | 0x4e7841 | 2 | 0 |
| 4 | 0x4e77f2 | 0x4e77f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x819b20, 8) |
| call_arg | callee: (ram, 0x819270, 8) |
| call_arg | callee: (ram, 0x818450, 8) |
| call_arg | callee: (ram, 0x4f2830, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e77c0["FUN_004e77c0"]
    FUN_004e7c50_caller["FUN_004e7c50"]
    FUN_004e7c50_caller --> FUN_004e77c0
    _free_callee["_free"]
    FUN_004e77c0 -->|"call"| _free_callee
    FUN_00819b20_callee["FUN_00819b20"]
    FUN_004e77c0 -->|"call"| FUN_00819b20_callee
    FUN_00819270_callee["FUN_00819270"]
    FUN_004e77c0 -->|"call"| FUN_00819270_callee
    FUN_00818450_callee["FUN_00818450"]
    FUN_004e77c0 -->|"call"| FUN_00818450_callee
    FUN_004f2830_callee["FUN_004f2830"]
    FUN_004e77c0 -->|"call"| FUN_004f2830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7c50` | `—` | `0x4e7c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x4e77f3` | No | Yes | _free |
| `FUN_00819b20` | `—` | `0x819b20` | `0x4e7806` | No | No |  |
| `FUN_00819270` | `—` | `0x819270` | `0x4e7812` | No | No |  |
| `FUN_00818450` | `—` | `0x818450` | `0x4e781b` | No | No |  |
| `FUN_004f2830` | `—` | `0x4f2830` | `0x4e782d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7c53` | FUN_004e7c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
