# Function: `FUN_0148973c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148973c` |
| **Signature** | `undefined FUN_0148973c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148973c\n0x1489749"]
    BB1["Block 1\n0x148974b\n0x1489758"]
    BB2["Block 2\n0x148975b\n0x148975e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148973c | 0x1489749 | 0 | 2 |
| 1 | 0x148974b | 0x1489758 | 1 | 1 |
| 2 | 0x148975b | 0x148975e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148973c["FUN_0148973c"]
    FUN_014887ec_caller["FUN_014887ec"]
    FUN_014887ec_caller --> FUN_0148973c
    None_callee[""]
    FUN_0148973c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014887ec` | `—` | `0x14887ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489758` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14887f6` | FUN_014887ec | — | UNCONDITIONAL_CALL | Yes | Yes |
