# Function: `FUN_01489a8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489a8c` |
| **Signature** | `undefined FUN_01489a8c(void)` |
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
    BB0["Block 0\n0x1489a8c\n0x1489a9a"]
    BB1["Block 1\n0x1489aaa\n0x1489ab3"]
    BB2["Block 2\n0x1489a9c\n0x1489aa8"]
    BB3["Block 3\n0x1489ab5\n0x1489abd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489a8c | 0x1489a9a | 0 | 2 |
| 1 | 0x1489aaa | 0x1489ab3 | 1 | 1 |
| 2 | 0x1489a9c | 0x1489aa8 | 1 | 1 |
| 3 | 0x1489ab5 | 0x1489abd | 2 | 0 |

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
    FUN_01489a8c["FUN_01489a8c"]
    FUN_014896bc_caller["FUN_014896bc"]
    FUN_014896bc_caller --> FUN_01489a8c
    AllocateHeap_callee["AllocateHeap"]
    FUN_01489a8c -->|"call"| AllocateHeap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014896bc` | `—` | `0x14896bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateHeap` | `—` | `0x148a5cc` | `0x1489aa3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14896ca` | FUN_014896bc | — | UNCONDITIONAL_CALL | Yes | Yes |
