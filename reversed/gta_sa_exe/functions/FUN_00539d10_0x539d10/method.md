# Function: `FUN_00539d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539d10` |
| **Signature** | `undefined FUN_00539d10(void)` |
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
    BB0["Block 0\n0x539d10\n0x539d1a"]
    BB1["Block 1\n0x539d20\n0x539d24"]
    BB2["Block 2\n0x539d26\n0x539d2a"]
    BB3["Block 3\n0x539d2c\n0x539d37"]
    BB4["Block 4\n0x539d3d\n0x539d41"]
    BB5["Block 5\n0x539d43\n0x539d45"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539d10 | 0x539d1a | 0 | 1 |
| 1 | 0x539d20 | 0x539d24 | 2 | 2 |
| 2 | 0x539d26 | 0x539d2a | 1 | 2 |
| 3 | 0x539d2c | 0x539d37 | 1 | 1 |
| 4 | 0x539d3d | 0x539d41 | 3 | 2 |
| 5 | 0x539d43 | 0x539d45 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539d10["FUN_00539d10"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_00539d10
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_00539d10 -->|"call"| FUN_004a9810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x539d32` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d56a` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
