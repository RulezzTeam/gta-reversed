# Function: `FUN_0080a140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a140` |
| **Signature** | `undefined FUN_0080a140(void)` |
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
    BB0["Block 0\n0x80a140\n0x80a17c"]
    BB1["Block 1\n0x80a17e\n0x80a184"]
    BB2["Block 2\n0x80a187\n0x80a197"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a140 | 0x80a17c | 0 | 2 |
| 1 | 0x80a17e | 0x80a184 | 1 | 1 |
| 2 | 0x80a187 | 0x80a197 | 2 | 0 |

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
| call_arg | callee: (ram, 0x80dfb0, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x7efb10, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a140["FUN_0080a140"]
    FUN_0080dfb0_callee["FUN_0080dfb0"]
    FUN_0080a140 -->|"call"| FUN_0080dfb0_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a140 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a140 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a140 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a140 -->|"call"| FUN_007efb10_callee
    FUN_007efb10_callee["FUN_007efb10"]
    FUN_0080a140 -->|"call"| FUN_007efb10_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0080a140 -->|"call"| FUN_00805820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080dfb0` | `—` | `0x80dfb0` | `0x80a142` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a14c` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a154` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a15c` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a164` | No | No |  |
| `FUN_007efb10` | `—` | `0x7efb10` | `0x80a16c` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x80a17f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7efdf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efe9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
