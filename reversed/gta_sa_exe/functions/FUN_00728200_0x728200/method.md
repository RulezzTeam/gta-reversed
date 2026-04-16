# Function: `FUN_00728200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728200` |
| **Signature** | `undefined FUN_00728200(void)` |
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
    BB0["Block 0\n0x728200\n0x7282a5"]
    BB1["Block 1\n0x7282a7\n0x7282ac"]
    BB2["Block 2\n0x7282b3\n0x7282b3"]
    BB3["Block 3\n0x7282ae\n0x7282ae"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728200 | 0x7282a5 | 0 | 2 |
| 1 | 0x7282a7 | 0x7282ac | 1 | 2 |
| 2 | 0x7282b3 | 0x7282b3 | 1 | 0 |
| 3 | 0x7282ae | 0x7282ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727a00, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7273d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728200["FUN_00728200"]
    FUN_00718a10_caller["FUN_00718a10"]
    FUN_00718a10_caller --> FUN_00728200
    FUN_00727a00_callee["FUN_00727a00"]
    FUN_00728200 -->|"call"| FUN_00727a00_callee
    FUN_007273d0_callee["FUN_007273d0"]
    FUN_00728200 -->|"call"| FUN_007273d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00718a10` | `—` | `0x718a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727a00` | `—` | `0x727a00` | `0x728247` | No | No |  |
| `FUN_007273d0` | `—` | `0x7273d0` | `0x7282ae` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x718c2a` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718d05` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718d7e` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718e39` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
