# Function: `FUN_005a3ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3ea0` |
| **Signature** | `undefined FUN_005a3ea0(void)` |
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
    BB0["Block 0\n0x5a3ea0\n0x5a3eb2"]
    BB1["Block 1\n0x5a3eb7\n0x5a3ec3"]
    BB2["Block 2\n0x5a3ec5\n0x5a3edf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3ea0 | 0x5a3eb2 | 0 | 1 |
| 1 | 0x5a3eb7 | 0x5a3ec3 | 2 | 2 |
| 2 | 0x5a3ec5 | 0x5a3edf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a3140, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3ea0["FUN_005a3ea0"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_005a3ea0
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_005a3ea0
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005a3ea0 -->|"call"| FUN_004a8df0_callee
    FUN_005a3140_callee["FUN_005a3140"]
    FUN_005a3ea0 -->|"call"| FUN_005a3140_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005ba400` | `—` | `0x5ba400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5a3eba` | No | No |  |
| `FUN_005a3140` | `—` | `0x5a3140` | `0x5a3ece` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be53` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba468` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
