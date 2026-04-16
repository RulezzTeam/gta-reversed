# Function: `FUN_0080a110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a110` |
| **Signature** | `undefined FUN_0080a110(void)` |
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
    BB0["Block 0\n0x80a110\n0x80a123"]
    BB1["Block 1\n0x80a125\n0x80a12e"]
    BB2["Block 2\n0x80a134\n0x80a135"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a110 | 0x80a123 | 0 | 2 |
| 1 | 0x80a125 | 0x80a12e | 1 | 1 |
| 2 | 0x80a134 | 0x80a135 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7efac0, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a110["FUN_0080a110"]
    FUN_007efac0_callee["FUN_007efac0"]
    FUN_0080a110 -->|"call"| FUN_007efac0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0080a110 -->|"call"| FUN_00805820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007efac0` | `—` | `0x7efac0` | `0x80a113` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x80a126` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7efe05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efeb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
