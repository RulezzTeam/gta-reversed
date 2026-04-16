# Function: `FUN_005720c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5720c0` |
| **Signature** | `undefined FUN_005720c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5720c0\n0x5720ce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5720c0 | 0x5720ce | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005720c0["FUN_005720c0"]
    FUN_00571f20_caller["FUN_00571f20"]
    FUN_00571f20_caller --> FUN_005720c0
    FUN_00571d90_caller["FUN_00571d90"]
    FUN_00571d90_caller --> FUN_005720c0
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005720c0 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571f20` | `—` | `0x571f20` |
| `FUN_00571d90` | `—` | `0x571d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5720c9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x572005` | FUN_00571f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e35` | FUN_00571d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
