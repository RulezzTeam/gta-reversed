# Function: `FUN_006470e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6470e0` |
| **Signature** | `undefined FUN_006470e0(void)` |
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
    BB0["Block 0\n0x6470e0\n0x647130"]
    BB1["Block 1\n0x647132\n0x647133"]
    BB2["Block 2\n0x647138\n0x64714a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6470e0 | 0x647130 | 0 | 2 |
| 1 | 0x647132 | 0x647133 | 1 | 1 |
| 2 | 0x647138 | 0x64714a | 2 | 0 |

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
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006470e0["FUN_006470e0"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_006470e0
    FUN_0063b6c6_caller["FUN_0063b6c6"]
    FUN_0063b6c6_caller --> FUN_006470e0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006470e0
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_006470e0
    FUN_00649e00_caller["FUN_00649e00"]
    FUN_00649e00_caller --> FUN_006470e0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006470e0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006470e0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_0063b6c6` | `—` | `0x63b6c6` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_00649e00` | `—` | `0x649e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6470fe` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x647133` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6502b1` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d35d` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b75e` | FUN_0063b6c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649e3d` | FUN_00649e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e5a1` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63af9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d144` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483280` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
