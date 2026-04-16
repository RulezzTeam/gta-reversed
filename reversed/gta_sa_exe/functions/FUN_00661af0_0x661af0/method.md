# Function: `FUN_00661af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661af0` |
| **Signature** | `undefined FUN_00661af0(void)` |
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
    BB0["Block 0\n0x661af0\n0x661b27"]
    BB1["Block 1\n0x661b29\n0x661b3e"]
    BB2["Block 2\n0x661b40\n0x661b46"]
    BB3["Block 3\n0x661b4c\n0x661b56"]
    BB4["Block 4\n0x661b58\n0x661b5d"]
    BB5["Block 5\n0x661b61\n0x661b7f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661af0 | 0x661b27 | 0 | 2 |
| 1 | 0x661b29 | 0x661b3e | 1 | 2 |
| 2 | 0x661b40 | 0x661b46 | 1 | 1 |
| 3 | 0x661b4c | 0x661b56 | 2 | 2 |
| 4 | 0x661b58 | 0x661b5d | 1 | 1 |
| 5 | 0x661b61 | 0x661b7f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00661af0["FUN_00661af0"]
    FUN_00664aa0_caller["FUN_00664aa0"]
    FUN_00664aa0_caller --> FUN_00661af0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00661af0 -->|"call"| FUN_0056e210_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00661af0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00661af0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00664aa0` | `—` | `0x664aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x661b1d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x661b41` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x661b6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x664aa3` | FUN_00664aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
