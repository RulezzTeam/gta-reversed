# Function: `FUN_01489aec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489aec` |
| **Signature** | `undefined FUN_01489aec(void)` |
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
    BB0["Block 0\n0x1489aec\n0x1489afa"]
    BB1["Block 1\n0x1489b0a\n0x1489b13"]
    BB2["Block 2\n0x1489afc\n0x1489b08"]
    BB3["Block 3\n0x1489b15\n0x1489b1d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489aec | 0x1489afa | 0 | 2 |
| 1 | 0x1489b0a | 0x1489b13 | 1 | 1 |
| 2 | 0x1489afc | 0x1489b08 | 1 | 1 |
| 3 | 0x1489b15 | 0x1489b1d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a5cc, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489aec["FUN_01489aec"]
    FUN_014896fc_caller["FUN_014896fc"]
    FUN_014896fc_caller --> FUN_01489aec
    AllocateHeap_callee["AllocateHeap"]
    FUN_01489aec -->|"call"| AllocateHeap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014896fc` | `—` | `0x14896fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateHeap` | `—` | `0x148a5cc` | `0x1489b03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148970a` | FUN_014896fc | — | UNCONDITIONAL_CALL | Yes | Yes |
