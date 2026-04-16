# Function: `FUN_004ae1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae1a0` |
| **Signature** | `undefined FUN_004ae1a0(void)` |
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
    BB0["Block 0\n0x4ae1a0\n0x4ae1ea"]
    BB1["Block 1\n0x4ae1ec\n0x4ae1ed"]
    BB2["Block 2\n0x4ae1f2\n0x4ae203"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae1a0 | 0x4ae1ea | 0 | 2 |
| 1 | 0x4ae1ec | 0x4ae1ed | 1 | 1 |
| 2 | 0x4ae1f2 | 0x4ae203 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae1a0["FUN_004ae1a0"]
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_004ae1a0
    FUN_004b6f40_caller["FUN_004b6f40"]
    FUN_004b6f40_caller --> FUN_004ae1a0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ae1a0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_004b6f40` | `—` | `0x4b6f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ae1ed` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42599c` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425aaf` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6f7a` | FUN_004b6f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
