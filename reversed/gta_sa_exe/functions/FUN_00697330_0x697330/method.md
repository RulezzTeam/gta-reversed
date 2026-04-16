# Function: `FUN_00697330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697330` |
| **Signature** | `undefined FUN_00697330(void)` |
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
    BB0["Block 0\n0x697330\n0x697363"]
    BB1["Block 1\n0x697365\n0x697366"]
    BB2["Block 2\n0x69736b\n0x697373"]
    BB3["Block 3\n0x697375\n0x697376"]
    BB4["Block 4\n0x69737b\n0x697399"]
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
| 0 | 0x697330 | 0x697363 | 0 | 2 |
| 1 | 0x697365 | 0x697366 | 1 | 1 |
| 2 | 0x69736b | 0x697373 | 2 | 2 |
| 3 | 0x697375 | 0x697376 | 1 | 1 |
| 4 | 0x69737b | 0x697399 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00697330["FUN_00697330"]
    FUN_00697ef0_caller["FUN_00697ef0"]
    FUN_00697ef0_caller --> FUN_00697330
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00697330 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00697330 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00697330 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00697ef0` | `—` | `0x697ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x697366` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x697376` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x697385` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x697ef3` | FUN_00697ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
