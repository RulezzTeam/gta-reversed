# Function: `FUN_004a98b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a98b0` |
| **Signature** | `undefined FUN_004a98b0(void)` |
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
    BB0["Block 0\n0x4a98b0\n0x4a98b8"]
    BB1["Block 1\n0x4a98b8\n0x4a98b8"]
    BB2["Block 2\n0x4a98c0\n0x4a98cf"]
    BB3["Block 3\n0x4a98d2\n0x4a98d3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a98b0 | 0x4a98b8 | 0 | 1 |
| 1 | 0x4a98b8 | 0x4a98b8 | 2 | 2 |
| 2 | 0x4a98c0 | 0x4a98cf | 1 | 1 |
| 3 | 0x4a98d2 | 0x4a98d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a98b0["FUN_004a98b0"]
    FUN_0049eae0_caller["FUN_0049eae0"]
    FUN_0049eae0_caller --> FUN_004a98b0
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_004a98b0 -->|"call"| FUN_004a9810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049eae0` | `—` | `0x49eae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x4a98c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49eae8` | FUN_0049eae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
