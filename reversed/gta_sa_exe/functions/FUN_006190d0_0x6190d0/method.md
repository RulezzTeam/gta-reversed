# Function: `FUN_006190d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6190d0` |
| **Signature** | `undefined FUN_006190d0(void)` |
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
    BB0["Block 0\n0x6190d0\n0x61911d"]
    BB1["Block 1\n0x619133\n0x61913b"]
    BB2["Block 2\n0x61911f\n0x619130"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6190d0 | 0x61911d | 0 | 2 |
| 1 | 0x619133 | 0x61913b | 1 | 0 |
| 2 | 0x61911f | 0x619130 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x8580f8, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006190d0["FUN_006190d0"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_006190d0
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_006190d0 -->|"call"| FUN_00821bb5_callee
    None_callee[""]
    FUN_006190d0 -->|"call"| None_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_006190d0 -->|"call"| thunk_FUN_008232d8_callee
    _fclose_callee["_fclose"]
    FUN_006190d0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x6190f6` | No | No |  |
| `0x8580f8` | `—` | `0x8580f8` | `0x619103` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x619113` | No | Yes | FUN_008232d8 |
| `_fclose` | `—` | `0x5389d0` | `0x619120` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578e8a` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
