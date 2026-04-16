# Function: `FUN_00660e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660e60` |
| **Signature** | `undefined FUN_00660e60(void)` |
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
    BB0["Block 0\n0x660e60\n0x660ea4"]
    BB1["Block 1\n0x660ea6\n0x660ea7"]
    BB2["Block 2\n0x660eac\n0x660ebe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660e60 | 0x660ea4 | 0 | 2 |
| 1 | 0x660ea6 | 0x660ea7 | 1 | 1 |
| 2 | 0x660eac | 0x660ebe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660e60["FUN_00660e60"]
    FUN_005f9b20_caller["FUN_005f9b20"]
    FUN_005f9b20_caller --> FUN_00660e60
    FUN_006621b0_caller["FUN_006621b0"]
    FUN_006621b0_caller --> FUN_00660e60
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00660e60 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00660e60 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f9b20` | `—` | `0x5f9b20` |
| `FUN_006621b0` | `—` | `0x6621b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x660e7e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x660ea7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f9b58` | FUN_005f9b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6621ed` | FUN_006621b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
