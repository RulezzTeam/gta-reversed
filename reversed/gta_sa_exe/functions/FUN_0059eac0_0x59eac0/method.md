# Function: `FUN_0059eac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eac0` |
| **Signature** | `undefined FUN_0059eac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59eac0\n0x59eae8"]
    BB1["Block 1\n0x59eaed\n0x59eb14"]
    BB2["Block 2\n0x59eaea\n0x59eaec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eac0 | 0x59eae8 | 0 | 2 |
| 1 | 0x59eaed | 0x59eb14 | 1 | 0 |
| 2 | 0x59eaea | 0x59eaec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a2070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x46ff20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059eac0["FUN_0059eac0"]
    FUN_00614580_caller["FUN_00614580"]
    FUN_00614580_caller --> FUN_0059eac0
    FUN_005a2070_callee["FUN_005a2070"]
    FUN_0059eac0 -->|"call"| FUN_005a2070_callee
    FUN_0046ff20_callee["FUN_0046ff20"]
    FUN_0059eac0 -->|"call"| FUN_0046ff20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614580` | `—` | `0x614580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a2070` | `—` | `0x5a2070` | `0x59ead0` | No | No |  |
| `FUN_0046ff20` | `—` | `0x46ff20` | `0x59eaf7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614598` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
