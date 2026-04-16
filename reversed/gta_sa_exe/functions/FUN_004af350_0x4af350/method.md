# Function: `FUN_004af350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af350` |
| **Signature** | `undefined FUN_004af350(void)` |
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
    BB0["Block 0\n0x4af350\n0x4af3a9"]
    BB1["Block 1\n0x4af3ab\n0x4af3ac"]
    BB2["Block 2\n0x4af3b1\n0x4af3c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af350 | 0x4af3a9 | 0 | 2 |
| 1 | 0x4af3ab | 0x4af3ac | 1 | 1 |
| 2 | 0x4af3b1 | 0x4af3c3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af350["FUN_004af350"]
    FUN_004b7440_caller["FUN_004b7440"]
    FUN_004b7440_caller --> FUN_004af350
    FUN_005fef90_caller["FUN_005fef90"]
    FUN_005fef90_caller --> FUN_004af350
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_004af350
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_004af350
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004af350 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b7440` | `—` | `0x4b7440` |
| `FUN_005fef90` | `—` | `0x5fef90` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4af3ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6064d7` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606521` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614372` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7484` | FUN_004b7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fefcf` | FUN_005fef90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
