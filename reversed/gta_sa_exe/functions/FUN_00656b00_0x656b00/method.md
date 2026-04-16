# Function: `FUN_00656b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656b00` |
| **Signature** | `undefined FUN_00656b00(void)` |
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
    BB0["Block 0\n0x656b00\n0x656b33"]
    BB1["Block 1\n0x656b35\n0x656b36"]
    BB2["Block 2\n0x656b3b\n0x656b40"]
    BB3["Block 3\n0x656b42\n0x656b48"]
    BB4["Block 4\n0x656b4b\n0x656b69"]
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
| 0 | 0x656b00 | 0x656b33 | 0 | 2 |
| 1 | 0x656b35 | 0x656b36 | 1 | 1 |
| 2 | 0x656b3b | 0x656b40 | 2 | 2 |
| 3 | 0x656b42 | 0x656b48 | 1 | 1 |
| 4 | 0x656b4b | 0x656b69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x41b7d0, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00656b00["FUN_00656b00"]
    FUN_00657b60_caller["FUN_00657b60"]
    FUN_00657b60_caller --> FUN_00656b00
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00656b00 -->|"call"| FUN_00571a00_callee
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_00656b00 -->|"call"| thunk_FUN_01564fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00656b00 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657b60` | `—` | `0x657b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x656b36` | No | No |  |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x656b43` | No | Yes | FUN_01564fd0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x656b55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657b63` | FUN_00657b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
