# Function: `FUN_005a7490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7490` |
| **Signature** | `undefined FUN_005a7490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7490\n0x5a74a3"]
    BB1["Block 1\n0x5a74a5\n0x5a74d1"]
    BB2["Block 2\n0x5a74d3\n0x5a74da"]
    BB3["Block 3\n0x5a74df\n0x5a74e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7490 | 0x5a74a3 | 0 | 2 |
| 1 | 0x5a74a5 | 0x5a74d1 | 1 | 2 |
| 2 | 0x5a74d3 | 0x5a74da | 1 | 0 |
| 3 | 0x5a74df | 0x5a74e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5a6fc0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7490["FUN_005a7490"]
    FUN_005a75b0_caller["FUN_005a75b0"]
    FUN_005a75b0_caller --> FUN_005a7490
    FUN_005a6fc0_callee["FUN_005a6fc0"]
    FUN_005a7490 -->|"call"| FUN_005a6fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a75b0` | `—` | `0x5a75b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `—` | `0x5a6fc0` | `0x5a7499` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a76cd` | FUN_005a75b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
