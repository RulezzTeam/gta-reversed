# Function: `FUN_0065df30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65df30` |
| **Signature** | `undefined FUN_0065df30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65df30\n0x65df60"]
    BB1["Block 1\n0x65df62\n0x65df75"]
    BB2["Block 2\n0x65df79\n0x65df97"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65df30 | 0x65df60 | 0 | 2 |
| 1 | 0x65df62 | 0x65df75 | 1 | 1 |
| 2 | 0x65df79 | 0x65df97 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x10000054, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065df30["FUN_0065df30"]
    FUN_00662350_caller["FUN_00662350"]
    FUN_00662350_caller --> FUN_0065df30
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065df30 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0065df30 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0065df30 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00662350` | `—` | `0x662350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x65df67` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x65df6d` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65df83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662353` | FUN_00662350 | — | UNCONDITIONAL_CALL | Yes | Yes |
