# Function: `FUN_01485fec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485fec` |
| **Signature** | `undefined FUN_01485fec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1485fec\n0x1486000"]
    BB1["Block 1\n0x1486002\n0x1486014"]
    BB2["Block 2\n0x1486016\n0x148602c"]
    BB3["Block 3\n0x148601f\n0x148602c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485fec | 0x1486000 | 0 | 2 |
| 1 | 0x1486002 | 0x1486014 | 1 | 2 |
| 2 | 0x1486016 | 0x148602c | 1 | 0 |
| 3 | 0x148601f | 0x148602c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001119c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485fec["FUN_01485fec"]
    FUN_01485dfc_caller["FUN_01485dfc"]
    FUN_01485dfc_caller --> FUN_01485fec
    None_callee[""]
    FUN_01485fec --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485dfc` | `—` | `0x1485dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1486008` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485e66` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
