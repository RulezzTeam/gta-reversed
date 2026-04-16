# Function: `FUN_004ae5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae5d0` |
| **Signature** | `undefined FUN_004ae5d0(void)` |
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
    BB0["Block 0\n0x4ae5d0\n0x4ae622"]
    BB1["Block 1\n0x4ae624\n0x4ae625"]
    BB2["Block 2\n0x4ae62a\n0x4ae63c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae5d0 | 0x4ae622 | 0 | 2 |
| 1 | 0x4ae624 | 0x4ae625 | 1 | 1 |
| 2 | 0x4ae62a | 0x4ae63c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005e, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae5d0["FUN_004ae5d0"]
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_004ae5d0
    FUN_004b7020_caller["FUN_004b7020"]
    FUN_004b7020_caller --> FUN_004ae5d0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ae5d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_004b7020` | `—` | `0x4b7020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ae625` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606b2d` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b705e` | FUN_004b7020 | — | UNCONDITIONAL_CALL | Yes | Yes |
