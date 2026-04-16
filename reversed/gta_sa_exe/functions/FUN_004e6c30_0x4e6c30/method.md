# Function: `FUN_004e6c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6c30` |
| **Signature** | `undefined FUN_004e6c30(void)` |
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
    BB0["Block 0\n0x4e6c30\n0x4e6c9a"]
    BB1["Block 1\n0x4e6ca0\n0x4e6cc0"]
    BB2["Block 2\n0x4e6cc2\n0x4e6cc2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6c30 | 0x4e6c9a | 0 | 1 |
| 1 | 0x4e6ca0 | 0x4e6cc0 | 2 | 2 |
| 2 | 0x4e6cc2 | 0x4e6cc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x1000002d, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6c30["FUN_004e6c30"]
    FUN_004e6f60_caller["FUN_004e6f60"]
    FUN_004e6f60_caller --> FUN_004e6c30
    FUN_004e6e90_caller["FUN_004e6e90"]
    FUN_004e6e90_caller --> FUN_004e6c30
    FUN_004e7630_caller["FUN_004e7630"]
    FUN_004e7630_caller --> FUN_004e6c30
    FUN_004e6dc0_caller["FUN_004e6dc0"]
    FUN_004e6dc0_caller --> FUN_004e6c30
    FUN_004e6e00_caller["FUN_004e6e00"]
    FUN_004e6e00_caller --> FUN_004e6c30
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e6c30 -->|"call"| FUN_00506ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6f60` | `—` | `0x4e6f60` |
| `FUN_004e6e90` | `—` | `0x4e6e90` |
| `FUN_004e7630` | `—` | `0x4e7630` |
| `FUN_004e6dc0` | `—` | `0x4e6dc0` |
| `FUN_004e6e00` | `—` | `0x4e6e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e6c40` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6e5d` | FUN_004e6e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6eba` | FUN_004e6e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6ebf` | FUN_004e6e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e717f` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e771f` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e75c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6df2` | FUN_004e6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
