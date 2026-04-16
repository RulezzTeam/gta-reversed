# Function: `FUN_0068bf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68bf30` |
| **Signature** | `undefined FUN_0068bf30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x68bf30\n0x68bf64"]
    BB1["Block 1\n0x68bf66\n0x68bf67"]
    BB2["Block 2\n0x68bf6c\n0x68bf74"]
    BB3["Block 3\n0x68bf7a\n0x68bfa5"]
    BB4["Block 4\n0x68bfa7\n0x68bfcd"]
    BB5["Block 5\n0x68bfcf\n0x68c005"]
    BB6["Block 6\n0x68c007\n0x68c00d"]
    BB7["Block 7\n0x68c010\n0x68c018"]
    BB8["Block 8\n0x68c01f\n0x68c023"]
    BB9["Block 9\n0x68c025\n0x68c026"]
    BB10["Block 10\n0x68c02b\n0x68c04a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68bf30 | 0x68bf64 | 0 | 2 |
| 1 | 0x68bf66 | 0x68bf67 | 1 | 1 |
| 2 | 0x68bf6c | 0x68bf74 | 2 | 2 |
| 3 | 0x68bf7a | 0x68bfa5 | 1 | 2 |
| 4 | 0x68bfa7 | 0x68bfcd | 1 | 2 |
| 5 | 0x68bfcf | 0x68c005 | 1 | 2 |
| 6 | 0x68c007 | 0x68c00d | 1 | 1 |
| 7 | 0x68c010 | 0x68c018 | 2 | 1 |
| 8 | 0x68c01f | 0x68c023 | 3 | 2 |
| 9 | 0x68c025 | 0x68c026 | 1 | 1 |
| 10 | 0x68c02b | 0x68c04a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar2` | local | 2 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068bf30["FUN_0068bf30"]
    FUN_0068dab0_caller["FUN_0068dab0"]
    FUN_0068dab0_caller --> FUN_0068bf30
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068bf30 -->|"call"| FUN_00571a00_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_0068bf30 -->|"call"| FUN_0042f5a0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068bf30 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0068bf30 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068dab0` | `—` | `0x68dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68bf67` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x68c008` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68c026` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x68c035` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68dab3` | FUN_0068dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
