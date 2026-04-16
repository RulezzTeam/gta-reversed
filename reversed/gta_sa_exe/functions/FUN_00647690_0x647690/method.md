# Function: `FUN_00647690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647690` |
| **Signature** | `undefined FUN_00647690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x647690\n0x64769f"]
    BB1["Block 1\n0x6476a6\n0x6476ac"]
    BB2["Block 2\n0x6476ae\n0x6476ae"]
    BB3["Block 3\n0x6476b4\n0x6476de"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB3
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647690 | 0x64769f | 0 | 3 |
| 1 | 0x6476a6 | 0x6476ac | 1 | 1 |
| 2 | 0x6476ae | 0x6476ae | 1 | 1 |
| 3 | 0x6476b4 | 0x6476de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00647690["FUN_00647690"]
    FUN_0064bf00_caller["FUN_0064bf00"]
    FUN_0064bf00_caller --> FUN_00647690
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00647690 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064bf00` | `—` | `0x64bf00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x6476d3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e00d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf12` | FUN_0064bf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
