# Function: `FUN_00660270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660270` |
| **Signature** | `undefined FUN_00660270(void)` |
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
    BB0["Block 0\n0x660270\n0x6602c2"]
    BB1["Block 1\n0x6602d3\n0x6602d3"]
    BB2["Block 2\n0x6602c4\n0x6602d1"]
    BB3["Block 3\n0x6602d6\n0x6602f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660270 | 0x6602c2 | 0 | 2 |
| 1 | 0x6602d3 | 0x6602d3 | 1 | 1 |
| 2 | 0x6602c4 | 0x6602d1 | 1 | 1 |
| 3 | 0x6602d6 | 0x6602f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x533310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660270["FUN_00660270"]
    FUN_00660390_caller["FUN_00660390"]
    FUN_00660390_caller --> FUN_00660270
    FUN_005f9bd0_caller["FUN_005f9bd0"]
    FUN_005f9bd0_caller --> FUN_00660270
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00660270 -->|"call"| FUN_0061a3b0_callee
    FUN_00533310_callee["FUN_00533310"]
    FUN_00660270 -->|"call"| FUN_00533310_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00660270 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00660390` | `—` | `0x660390` |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66028f` | No | No |  |
| `FUN_00533310` | `—` | `0x533310` | `0x6602b8` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6602cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f9cc4` | FUN_005f9bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6603f3` | FUN_00660390 | — | UNCONDITIONAL_CALL | Yes | Yes |
