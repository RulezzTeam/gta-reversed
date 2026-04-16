# Function: `FUN_004c8980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8980` |
| **Signature** | `undefined FUN_004c8980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8980\n0x4c8986"]
    BB1["Block 1\n0x4c899a\n0x4c899e"]
    BB2["Block 2\n0x4c8988\n0x4c8997"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8980 | 0x4c8986 | 0 | 2 |
| 1 | 0x4c899a | 0x4c899e | 1 | 0 |
| 2 | 0x4c8988 | 0x4c8997 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8980["FUN_004c8980"]
    FUN_006d10e0_caller["FUN_006d10e0"]
    FUN_006d10e0_caller --> FUN_004c8980
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_004c8980
    _strncpy_callee["_strncpy"]
    FUN_004c8980 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d10e0` | `—` | `0x6d10e0` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x4c898f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1123` | FUN_006d10e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3766` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494f11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
