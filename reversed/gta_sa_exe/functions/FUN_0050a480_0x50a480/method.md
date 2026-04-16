# Function: `FUN_0050a480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a480` |
| **Signature** | `undefined FUN_0050a480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x50a480\n0x50a491"]
    BB1["Block 1\n0x50a493\n0x50a4a0"]
    BB2["Block 2\n0x50a4a2\n0x50a4a6"]
    BB3["Block 3\n0x50a4a8\n0x50a4ae"]
    BB4["Block 4\n0x50a4bf\n0x50a4e3"]
    BB5["Block 5\n0x50a4e4\n0x50a4e5"]
    BB6["Block 6\n0x50a4b0\n0x50a4b7"]
    BB7["Block 7\n0x50a4b9\n0x50a4bc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a480 | 0x50a491 | 0 | 2 |
| 1 | 0x50a493 | 0x50a4a0 | 1 | 1 |
| 2 | 0x50a4a2 | 0x50a4a6 | 2 | 2 |
| 3 | 0x50a4a8 | 0x50a4ae | 1 | 2 |
| 4 | 0x50a4bf | 0x50a4e3 | 1 | 1 |
| 5 | 0x50a4e4 | 0x50a4e5 | 2 | 0 |
| 6 | 0x50a4b0 | 0x50a4b7 | 2 | 2 |
| 7 | 0x50a4b9 | 0x50a4bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50a3b0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a480["FUN_0050a480"]
    FUN_0050a3b0_callee["FUN_0050a3b0"]
    FUN_0050a480 -->|"call"| FUN_0050a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a3b0` | `—` | `0x50a3b0` | `0x50a495` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52461f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
