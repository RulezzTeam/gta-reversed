# Function: `FUN_006d39e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d39e0` |
| **Signature** | `undefined FUN_006d39e0(void)` |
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
    BB0["Block 0\n0x6d39e0\n0x6d3a4d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d39e0 | 0x6d3a4d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d39e0["FUN_006d39e0"]
    FUN_006df930_caller["FUN_006df930"]
    FUN_006df930_caller --> FUN_006d39e0
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006d39e0 -->|"call"| FUN_004c53c0_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d39e0 -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006d39e0 -->|"call"| FUN_007f0dc0_callee
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006d39e0 -->|"call"| FUN_004c53c0_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d39e0 -->|"call"| FUN_007f1200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df930` | `—` | `0x6df930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6d39ee` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d3a08` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d3a18` | No | No |  |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6d3a2d` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d3a42` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df980` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df998` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9a1` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9aa` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9e4` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
