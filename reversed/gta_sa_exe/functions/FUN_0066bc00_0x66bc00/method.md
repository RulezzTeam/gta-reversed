# Function: `FUN_0066bc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bc00` |
| **Signature** | `undefined FUN_0066bc00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66bc00\n0x66bc33"]
    BB1["Block 1\n0x66bc35\n0x66bc36"]
    BB2["Block 2\n0x66bc3b\n0x66bc3f"]
    BB3["Block 3\n0x66bc41\n0x66bc4b"]
    BB4["Block 4\n0x66bc52\n0x66bc70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bc00 | 0x66bc33 | 0 | 2 |
| 1 | 0x66bc35 | 0x66bc36 | 1 | 1 |
| 2 | 0x66bc3b | 0x66bc3f | 2 | 2 |
| 3 | 0x66bc41 | 0x66bc4b | 1 | 1 |
| 4 | 0x66bc52 | 0x66bc70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066bc00["FUN_0066bc00"]
    FUN_006711f0_caller["FUN_006711f0"]
    FUN_006711f0_caller --> FUN_0066bc00
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0066bc00 -->|"call"| FUN_00571a00_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0066bc00 -->|"call"| FUN_0053fb70_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0066bc00 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006711f0` | `—` | `0x6711f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x66bc36` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x66bc43` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x66bc5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6711f3` | FUN_006711f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
