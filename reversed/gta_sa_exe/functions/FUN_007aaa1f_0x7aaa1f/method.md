# Function: `FUN_007aaa1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aaa1f` |
| **Signature** | `undefined FUN_007aaa1f(void)` |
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
    BB0["Block 0\n0x7aaa1f\n0x7aaa32"]
    BB1["Block 1\n0x7aaa34\n0x7aaa3a"]
    BB2["Block 2\n0x7aaa3d\n0x7aaa46"]
    BB3["Block 3\n0x7aaa48\n0x7aaa51"]
    BB4["Block 4\n0x7aaa56\n0x7aaa7a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aaa1f | 0x7aaa32 | 0 | 2 |
| 1 | 0x7aaa34 | 0x7aaa3a | 1 | 1 |
| 2 | 0x7aaa3d | 0x7aaa46 | 2 | 2 |
| 3 | 0x7aaa48 | 0x7aaa51 | 1 | 2 |
| 4 | 0x7aaa56 | 0x7aaa7a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b488c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007aaa1f["FUN_007aaa1f"]
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007aaa1f
    FUN_007b488c_callee["FUN_007b488c"]
    FUN_007aaa1f -->|"call"| FUN_007b488c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b488c` | `—` | `0x7b488c` | `0x7aaa74` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab8cd` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
