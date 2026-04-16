# Function: `FUN_005d0820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0820` |
| **Signature** | `undefined FUN_005d0820(void)` |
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
    BB0["Block 0\n0x5d0820\n0x5d083c"]
    BB1["Block 1\n0x5d083e\n0x5d0870"]
    BB2["Block 2\n0x5d0873\n0x5d0876"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0820 | 0x5d083c | 0 | 2 |
| 1 | 0x5d083e | 0x5d0870 | 1 | 1 |
| 2 | 0x5d0873 | 0x5d0876 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_4` | local | 3 |
| `puStack_8` | local | 3 |
| `puStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5d0470, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0820["FUN_005d0820"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_005d0820
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005d0820 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005d0470_callee["FUN_005d0470"]
    FUN_005d0820 -->|"call"| FUN_005d0470_callee
    _fclose_callee["_fclose"]
    FUN_005d0820 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5d082d` | No | Yes | FUN_008232d8 |
| `FUN_005d0470` | `—` | `0x5d0470` | `0x5d0860` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5d086b` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70539d` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
