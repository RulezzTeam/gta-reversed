# Function: `FUN_0148caec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148caec` |
| **Signature** | `undefined FUN_0148caec(void)` |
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
    BB0["Block 0\n0x148caec\n0x148cb2c"]
    BB1["Block 1\n0x148cb68\n0x148cb7a"]
    BB2["Block 2\n0x148cb2e\n0x148cb66"]
    BB3["Block 3\n0x148cb7d\n0x148cbcd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148caec | 0x148cb2c | 0 | 2 |
| 1 | 0x148cb68 | 0x148cb7a | 1 | 1 |
| 2 | 0x148cb2e | 0x148cb66 | 1 | 1 |
| 3 | 0x148cb7d | 0x148cbcd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x148cbdc, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148cbdc, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148caec["FUN_0148caec"]
    FUN_0148c72c_caller["FUN_0148c72c"]
    FUN_0148c72c_caller --> FUN_0148caec
    _memset_callee["_memset"]
    FUN_0148caec -->|"call"| _memset_callee
    FUN_0148cbdc_callee["FUN_0148cbdc"]
    FUN_0148caec -->|"call"| FUN_0148cbdc_callee
    _memset_callee["_memset"]
    FUN_0148caec -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0148caec -->|"call"| _memset_callee
    FUN_0148cbdc_callee["FUN_0148cbdc"]
    FUN_0148caec -->|"call"| FUN_0148cbdc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148caec -->|"call"| FUN_0148e1bc_callee
    _memset_callee["_memset"]
    FUN_0148caec -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c72c` | `—` | `0x148c72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x148e8ac` | `0x148cb38` | No | No |  |
| `FUN_0148cbdc` | `—` | `0x148cbdc` | `0x148cb4b` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148cb5e` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148cb75` | No | No |  |
| `FUN_0148cbdc` | `—` | `0x148cbdc` | `0x148cba0` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148cbb2` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148cbc2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c78d` | FUN_0148c72c | — | UNCONDITIONAL_CALL | Yes | Yes |
