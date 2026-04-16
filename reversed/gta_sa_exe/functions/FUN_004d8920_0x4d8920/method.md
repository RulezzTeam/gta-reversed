# Function: `FUN_004d8920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8920` |
| **Signature** | `undefined FUN_004d8920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8920\n0x4d8928"]
    BB1["Block 1\n0x4d892a\n0x4d893a"]
    BB2["Block 2\n0x4d893c\n0x4d894a"]
    BB3["Block 3\n0x4d894c\n0x4d8951"]
    BB4["Block 4\n0x4d8956\n0x4d8956"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8920 | 0x4d8928 | 0 | 2 |
| 1 | 0x4d892a | 0x4d893a | 1 | 2 |
| 2 | 0x4d893c | 0x4d894a | 1 | 2 |
| 3 | 0x4d894c | 0x4d8951 | 1 | 1 |
| 4 | 0x4d8956 | 0x4d8956 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | short |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7950, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8920["FUN_004d8920"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d8920
    FUN_004d7950_callee["FUN_004d7950"]
    FUN_004d8920 -->|"call"| FUN_004d7950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d7950` | `—` | `0x4d7950` | `0x4d8951` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f085a` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0a9f` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
