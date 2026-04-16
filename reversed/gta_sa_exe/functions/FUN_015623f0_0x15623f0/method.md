# Function: `FUN_015623f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15623f0` |
| **Signature** | `undefined FUN_015623f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x15623f0\n0x156240f"]
    BB1["Block 1\n0x1562411\n0x156241c"]
    BB2["Block 2\n0x156241f\n0x1562429"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15623f0 | 0x156240f | 0 | 2 |
| 1 | 0x1562411 | 0x156241c | 1 | 1 |
| 2 | 0x156241f | 0x1562429 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_015623f0["FUN_015623f0"]
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_015623f0 -->|"call"| FUN_004d3990_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_015623f0 -->|"call"| FUN_00409c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x1562404` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1562417` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0xa9a7d8` |  | utf-8 | 6 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ae30` | thunk_FUN_015623f0 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9a7c8` | — | FUN_015623f0 | — | READ | Yes | Yes |
