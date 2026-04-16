# Function: `FUN_004d3e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3e50` |
| **Signature** | `undefined FUN_004d3e50(void)` |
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
    BB0["Block 0\n0x4d3e50\n0x4d3e63"]
    BB1["Block 1\n0x4d3e65\n0x4d3e94"]
    BB2["Block 2\n0x4d3e97\n0x4d3ea3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3e50 | 0x4d3e63 | 0 | 2 |
| 1 | 0x4d3e65 | 0x4d3e94 | 1 | 1 |
| 2 | 0x4d3e97 | 0x4d3ea3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x1000005f, 4) |
| call_arg | callee: (ram, 0x4d39b0, 8) |
| global_write | addr: (unique, 0x10000063, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3e50["FUN_004d3e50"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_004d3e50
    FUN_005bf6b0_caller["FUN_005bf6b0"]
    FUN_005bf6b0_caller --> FUN_004d3e50
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004d3e50 -->|"call"| thunk_FUN_004017fa_callee
    _strncpy_callee["_strncpy"]
    FUN_004d3e50 -->|"call"| _strncpy_callee
    FUN_004d39b0_callee["FUN_004d39b0"]
    FUN_004d3e50 -->|"call"| FUN_004d39b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_005bf6b0` | `—` | `0x5bf6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4d3e57` | No | Yes | FUN_004017fa |
| `_strncpy` | `—` | `0x821f40` | `0x4d3e7f` | No | No |  |
| `FUN_004d39b0` | `—` | `0x4d39b0` | `0x4d3e8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b63bc` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf742` | FUN_005bf6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
