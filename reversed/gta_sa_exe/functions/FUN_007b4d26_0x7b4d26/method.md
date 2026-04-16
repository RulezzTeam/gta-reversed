# Function: `FUN_007b4d26`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4d26` |
| **Signature** | `undefined FUN_007b4d26(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4d26\n0x7b4d3a"]
    BB1["Block 1\n0x7b4d43\n0x7b4d43"]
    BB2["Block 2\n0x7b4d3c\n0x7b4d41"]
    BB3["Block 3\n0x7b4d45\n0x7b4d5b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4d26 | 0x7b4d3a | 0 | 2 |
| 1 | 0x7b4d43 | 0x7b4d43 | 1 | 1 |
| 2 | 0x7b4d3c | 0x7b4d41 | 1 | 1 |
| 3 | 0x7b4d45 | 0x7b4d5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b488c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4d26["FUN_007b4d26"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4d26
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4d26
    FUN_007b488c_callee["FUN_007b488c"]
    FUN_007b4d26 -->|"call"| FUN_007b488c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b488c` | `—` | `0x7b488c` | `0x7b4d56` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a89fe` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab98f` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
