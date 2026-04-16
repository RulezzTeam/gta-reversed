# Function: `FUN_00576ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576ae0` |
| **Signature** | `undefined FUN_00576ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x576ae0\n0x576af4"]
    BB1["Block 1\n0x576b0f\n0x576b1c"]
    BB2["Block 2\n0x576af6\n0x576af7"]
    BB3["Block 3\n0x576b23\n0x576b67"]
    BB4["Block 4\n0x576afb\n0x576afb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576ae0 | 0x576af4 | 0 | 2 |
| 1 | 0x576b0f | 0x576b1c | 1 | 1 |
| 2 | 0x576af6 | 0x576af7 | 1 | 2 |
| 3 | 0x576b23 | 0x576b67 | 2 | 0 |
| 4 | 0x576afb | 0x576afb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573680, 8) |
| call_arg | callee: (ram, 0x4067cc, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00576ae0["FUN_00576ae0"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00576ae0
    FUN_00573680_callee["FUN_00573680"]
    FUN_00576ae0 -->|"call"| FUN_00573680_callee
    FUN_004067cc_callee["FUN_004067cc"]
    FUN_00576ae0 -->|"call"| FUN_004067cc_callee
    _strncpy_callee["_strncpy"]
    FUN_00576ae0 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_00576ae0 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00573680` | `—` | `0x573680` | `0x576ae9` | No | No |  |
| `FUN_004067cc` | `—` | `0x4067cc` | `0x576afb` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x576b3d` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x576b5d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578e58` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578ec6` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578f37` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
