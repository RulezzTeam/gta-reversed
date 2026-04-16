# Function: `FUN_005f6110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6110` |
| **Signature** | `undefined FUN_005f6110(void)` |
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
    BB0["Block 0\n0x5f6110\n0x5f6119"]
    BB1["Block 1\n0x5f6120\n0x5f6120"]
    BB2["Block 2\n0x5f611b\n0x5f611e"]
    BB3["Block 3\n0x5f6123\n0x5f6141"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6110 | 0x5f6119 | 0 | 2 |
| 1 | 0x5f6120 | 0x5f6120 | 1 | 1 |
| 2 | 0x5f611b | 0x5f611e | 1 | 1 |
| 3 | 0x5f6123 | 0x5f6141 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3dd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6110["FUN_005f6110"]
    FUN_006544f0_caller["FUN_006544f0"]
    FUN_006544f0_caller --> FUN_005f6110
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_005f6110
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_005f6110
    FUN_005f3dd0_callee["FUN_005f3dd0"]
    FUN_005f6110 -->|"call"| FUN_005f3dd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006544f0` | `—` | `0x6544f0` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` | `0x5f6139` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be0b2` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be1d1` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bece2` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf066` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6546ea` | FUN_006544f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
