# Function: `FUN_00e3d320`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d320` |
| **Signature** | `undefined FUN_00e3d320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3d320\n0xe3d338"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d320 | 0xe3d338 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d320["FUN_00e3d320"]
    FUN_01244200_caller["FUN_01244200"]
    FUN_01244200_caller --> FUN_00e3d320
    FUN_00e3da00_caller["FUN_00e3da00"]
    FUN_00e3da00_caller --> FUN_00e3d320
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> FUN_00e3d320
    FUN_01243620_caller["FUN_01243620"]
    FUN_01243620_caller --> FUN_00e3d320
    FUN_00e3d720_callee["FUN_00e3d720"]
    FUN_00e3d320 -->|"call"| FUN_00e3d720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244200` | `—` | `0x1244200` |
| `FUN_00e3da00` | `—` | `0xe3da00` |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |
| `FUN_01243620` | `—` | `0x1243620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d720` | `—` | `0xe3d720` | `0xe3d32d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d00c` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3da4d` | FUN_00e3da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124422a` | FUN_01244200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124364a` | FUN_01243620 | — | UNCONDITIONAL_CALL | Yes | Yes |
