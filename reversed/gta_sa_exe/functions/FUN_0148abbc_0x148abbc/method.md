# Function: `FUN_0148abbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148abbc` |
| **Signature** | `undefined FUN_0148abbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148abbc\n0x148ac06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148abbc | 0x148ac06 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148ac0c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148abbc["FUN_0148abbc"]
    FUN_0148ab8c_caller["FUN_0148ab8c"]
    FUN_0148ab8c_caller --> FUN_0148abbc
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148abbc -->|"call"| FUN_014898cc_callee
    None_callee[""]
    FUN_0148abbc --->|"indirect"| None_callee
    FUN_0148ac0c_callee["FUN_0148ac0c"]
    FUN_0148abbc -->|"call"| FUN_0148ac0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ab8c` | `—` | `0x148ab8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148abe6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148abf8` | Yes | No |  |
| `FUN_0148ac0c` | `—` | `0x148ac0c` | `0x148abfe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ab96` | FUN_0148ab8c | — | UNCONDITIONAL_CALL | Yes | Yes |
