# Function: `FUN_0116a210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116a210` |
| **Signature** | `undefined FUN_0116a210(void)` |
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
    BB0["Block 0\n0x116a210\n0x116a247"]
    BB1["Block 1\n0x116a24a\n0x116a26a"]
    BB2["Block 2\n0x116a26c\n0x116a2c3"]
    BB3["Block 3\n0x116a27e\n0x116a2bb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116a210 | 0x116a247 | 0 | 1 |
| 1 | 0x116a24a | 0x116a26a | 2 | 2 |
| 2 | 0x116a26c | 0x116a2c3 | 1 | 0 |
| 3 | 0x116a27e | 0x116a2bb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pwStack_8` | local | 3 |
| `pwVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | wchar_t * |
| parameter | param_2 | wchar_t * |
| parameter | param_3 | wchar_t * |
| parameter | param_4 | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115f218, 8) |
| call_arg | callee: (ram, 0x12aa8d6, 8) |
| call_arg | callee: (ram, 0x12aa8f2, 8) |
| call_arg | callee: (ram, 0x12aa8ac, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12aa8ac, 8) |
| call_arg | callee: (ram, 0x12aa8ac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116a210["FUN_0116a210"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_0116a210
    FUN_0115f218_callee["FUN_0115f218"]
    FUN_0116a210 -->|"call"| FUN_0115f218_callee
    FUN_012aa8d6_callee["FUN_012aa8d6"]
    FUN_0116a210 -->|"call"| FUN_012aa8d6_callee
    _wcsstr_callee["_wcsstr"]
    FUN_0116a210 -->|"call"| _wcsstr_callee
    _wcscat_callee["_wcscat"]
    FUN_0116a210 -->|"call"| _wcscat_callee
    _wcscat_callee["_wcscat"]
    FUN_0116a210 -->|"call"| _wcscat_callee
    _wcscat_callee["_wcscat"]
    FUN_0116a210 -->|"call"| _wcscat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115f218` | `—` | `0x115f218` | `0x116a22e` | No | No |  |
| `FUN_012aa8d6` | `—` | `0x12aa8d6` | `0x116a242` | No | No |  |
| `_wcsstr` | `—` | `0x12aa8f2` | `0x116a25b` | No | No |  |
| `_wcscat` | `—` | `0x12aa8ac` | `0x116a274` | No | No |  |
| `_wcscat` | `—` | `0x12aa8ac` | `0x116a28e` | No | No |  |
| `_wcscat` | `—` | `0x12aa8ac` | `0x116a29e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a09e` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
