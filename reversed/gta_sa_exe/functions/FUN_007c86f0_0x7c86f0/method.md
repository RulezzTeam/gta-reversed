# Function: `FUN_007c86f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c86f0` |
| **Signature** | `undefined FUN_007c86f0(void)` |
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
    BB0["Block 0\n0x7c86f0\n0x7c86f1"]
    BB1["Block 1\n0x7c86f6\n0x7c86fa"]
    BB2["Block 2\n0x7c86fc\n0x7c8705"]
    BB3["Block 3\n0x7c870b\n0x7c8714"]
    BB4["Block 4\n0x7c8716\n0x7c871c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c86f0 | 0x7c86f1 | 0 | 1 |
| 1 | 0x7c86f6 | 0x7c86fa | 2 | 2 |
| 2 | 0x7c86fc | 0x7c8705 | 1 | 1 |
| 3 | 0x7c870b | 0x7c8714 | 2 | 2 |
| 4 | 0x7c8716 | 0x7c871c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805820, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c86f0["FUN_007c86f0"]
    FUN_00805820_callee["FUN_00805820"]
    FUN_007c86f0 -->|"call"| FUN_00805820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805820` | `—` | `0x805820` | `0x7c86fd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c69ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
