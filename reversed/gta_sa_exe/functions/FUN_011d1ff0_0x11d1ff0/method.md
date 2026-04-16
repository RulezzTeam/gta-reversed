# Function: `FUN_011d1ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d1ff0` |
| **Signature** | `undefined FUN_011d1ff0(void)` |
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
    BB0["Block 0\n0x11d1ff0\n0x11d1fff"]
    BB1["Block 1\n0x11d2001\n0x11d2012"]
    BB2["Block 2\n0x11d2015\n0x11d2018"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d1ff0 | 0x11d1fff | 0 | 2 |
| 1 | 0x11d2001 | 0x11d2012 | 1 | 1 |
| 2 | 0x11d2015 | 0x11d2018 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011d1ff0["FUN_011d1ff0"]
    FUN_012fab10_caller["FUN_012fab10"]
    FUN_012fab10_caller --> FUN_011d1ff0
    _free_callee["_free"]
    FUN_011d1ff0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012fab10` | `—` | `0x12fab10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115be08` | `0x11d200d` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12fab18` | FUN_012fab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
