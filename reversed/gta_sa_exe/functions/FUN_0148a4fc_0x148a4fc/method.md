# Function: `FUN_0148a4fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a4fc` |
| **Signature** | `undefined FUN_0148a4fc(void)` |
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
    BB0["Block 0\n0x148a4fc\n0x148a568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a4fc | 0x148a568 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (ram, 0x1489e5c, 8) |
| call_arg | callee: (ram, 0x1489cdc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a4fc["FUN_0148a4fc"]
    FUN_0148a4cc_caller["FUN_0148a4cc"]
    FUN_0148a4cc_caller --> FUN_0148a4fc
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148a4fc -->|"call"| FUN_014898cc_callee
    FUN_01489e5c_callee["FUN_01489e5c"]
    FUN_0148a4fc -->|"call"| FUN_01489e5c_callee
    FUN_01489cdc_callee["FUN_01489cdc"]
    FUN_0148a4fc -->|"call"| FUN_01489cdc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a4cc` | `—` | `0x148a4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148a538` | No | No |  |
| `FUN_01489e5c` | `—` | `0x1489e5c` | `0x148a547` | No | No |  |
| `FUN_01489cdc` | `—` | `0x1489cdc` | `0x148a556` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a4d6` | FUN_0148a4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
