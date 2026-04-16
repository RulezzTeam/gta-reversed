# Function: `FUN_004aa840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa840` |
| **Signature** | `undefined FUN_004aa840(void)` |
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
    BB0["Block 0\n0x4aa840\n0x4aa84e"]
    BB1["Block 1\n0x4aa850\n0x4aa858"]
    BB2["Block 2\n0x4aa85a\n0x4aa85e"]
    BB3["Block 3\n0x4aa860\n0x4aa86a"]
    BB4["Block 4\n0x4aa86c\n0x4aa870"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa840 | 0x4aa84e | 0 | 2 |
| 1 | 0x4aa850 | 0x4aa858 | 2 | 2 |
| 2 | 0x4aa85a | 0x4aa85e | 1 | 1 |
| 3 | 0x4aa860 | 0x4aa86a | 2 | 2 |
| 4 | 0x4aa86c | 0x4aa870 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa840["FUN_004aa840"]
    FUN_004a9810_caller["FUN_004a9810"]
    FUN_004a9810_caller --> FUN_004aa840
    None_callee[""]
    FUN_004aa840 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_004aa840 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa85e` | Yes | No |  |
| `_free` | `—` | `0x8213ae` | `0x4aa870` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9888` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
