# Function: `FUN_00645ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645ee0` |
| **Signature** | `undefined FUN_00645ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x645ee0\n0x645f13"]
    BB1["Block 1\n0x645f15\n0x645f16"]
    BB2["Block 2\n0x645f1b\n0x645f20"]
    BB3["Block 3\n0x645f22\n0x645f29"]
    BB4["Block 4\n0x645f2e\n0x645f33"]
    BB5["Block 5\n0x645f35\n0x645f54"]
    BB6["Block 6\n0x645f56\n0x645f74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645ee0 | 0x645f13 | 0 | 2 |
| 1 | 0x645f15 | 0x645f16 | 1 | 1 |
| 2 | 0x645f1b | 0x645f20 | 2 | 2 |
| 3 | 0x645f22 | 0x645f29 | 1 | 1 |
| 4 | 0x645f2e | 0x645f33 | 2 | 2 |
| 5 | 0x645f35 | 0x645f54 | 1 | 1 |
| 6 | 0x645f56 | 0x645f74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00645ee0["FUN_00645ee0"]
    FUN_0064ace0_caller["FUN_0064ace0"]
    FUN_0064ace0_caller --> FUN_00645ee0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00645ee0 -->|"call"| FUN_00571a00_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00645ee0 -->|"call"| FUN_004cebe0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00645ee0 -->|"call"| FUN_0056e210_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00645ee0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064ace0` | `—` | `0x64ace0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x645f16` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x645f29` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x645f3b` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x645f60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64ace3` | FUN_0064ace0 | — | UNCONDITIONAL_CALL | Yes | Yes |
