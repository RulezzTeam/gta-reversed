# Function: `FUN_004f96a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f96a0` |
| **Signature** | `undefined FUN_004f96a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f96a0\n0x4f96ae"]
    BB1["Block 1\n0x4f96c8\n0x4f96cd"]
    BB2["Block 2\n0x4f96d4\n0x4f96d4"]
    BB3["Block 3\n0x4f96cf\n0x4f96d2"]
    BB4["Block 4\n0x4f96d7\n0x4f96e4"]
    BB5["Block 5\n0x4f96b0\n0x4f96c6"]
    BB6["Block 6\n0x4f96e7\n0x4f9702"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f96a0 | 0x4f96ae | 0 | 2 |
| 1 | 0x4f96c8 | 0x4f96cd | 1 | 2 |
| 2 | 0x4f96d4 | 0x4f96d4 | 1 | 1 |
| 3 | 0x4f96cf | 0x4f96d2 | 1 | 1 |
| 4 | 0x4f96d7 | 0x4f96e4 | 2 | 1 |
| 5 | 0x4f96b0 | 0x4f96c6 | 1 | 1 |
| 6 | 0x4f96e7 | 0x4f9702 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 4 |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f96a0["FUN_004f96a0"]
    None_callee[""]
    FUN_004f96a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f96bf` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb812` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
