# Function: `FUN_0068d880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d880` |
| **Signature** | `undefined FUN_0068d880(void)` |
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
    BB0["Block 0\n0x68d880\n0x68d8b1"]
    BB1["Block 1\n0x68d8b3\n0x68d8bf"]
    BB2["Block 2\n0x68d8c1\n0x68d8ce"]
    BB3["Block 3\n0x68d8d3\n0x68d8db"]
    BB4["Block 4\n0x68d8dd\n0x68d8de"]
    BB5["Block 5\n0x68d8e3\n0x68d902"]
    BB0 -->|"branch false"| BB3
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
| 0 | 0x68d880 | 0x68d8b1 | 0 | 2 |
| 1 | 0x68d8b3 | 0x68d8bf | 1 | 2 |
| 2 | 0x68d8c1 | 0x68d8ce | 1 | 1 |
| 3 | 0x68d8d3 | 0x68d8db | 3 | 2 |
| 4 | 0x68d8dd | 0x68d8de | 1 | 1 |
| 5 | 0x68d8e3 | 0x68d902 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562c10, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068d880["FUN_0068d880"]
    FUN_006908c0_caller["FUN_006908c0"]
    FUN_006908c0_caller --> FUN_0068d880
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068d880 -->|"call"| FUN_0056e210_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068d880 -->|"call"| FUN_0056e230_callee
    FUN_00562c10_callee["FUN_00562c10"]
    FUN_0068d880 -->|"call"| FUN_00562c10_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068d880 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0068d880 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006908c0` | `—` | `0x6908c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68d8b5` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68d8c3` | No | No |  |
| `FUN_00562c10` | `—` | `0x562c10` | `0x68d8ce` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68d8de` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x68d8ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6908c3` | FUN_006908c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
