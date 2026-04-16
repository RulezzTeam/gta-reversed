# Function: `FUN_00695dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695dc0` |
| **Signature** | `undefined FUN_00695dc0(void)` |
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
    BB0["Block 0\n0x695dc0\n0x695df3"]
    BB1["Block 1\n0x695df5\n0x695df6"]
    BB2["Block 2\n0x695dfb\n0x695e00"]
    BB3["Block 3\n0x695e02\n0x695e0b"]
    BB4["Block 4\n0x695e12\n0x695e30"]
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
| 0 | 0x695dc0 | 0x695df3 | 0 | 2 |
| 1 | 0x695df5 | 0x695df6 | 1 | 1 |
| 2 | 0x695dfb | 0x695e00 | 2 | 2 |
| 3 | 0x695e02 | 0x695e0b | 1 | 1 |
| 4 | 0x695e12 | 0x695e30 | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00695dc0["FUN_00695dc0"]
    FUN_00696260_caller["FUN_00696260"]
    FUN_00696260_caller --> FUN_00695dc0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00695dc0 -->|"call"| FUN_00571a00_callee
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_00695dc0 -->|"call"| thunk_FUN_01564fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00695dc0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696260` | `—` | `0x696260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x695df6` | No | No |  |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x695e03` | No | Yes | FUN_01564fd0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x695e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x696263` | FUN_00696260 | — | UNCONDITIONAL_CALL | Yes | Yes |
