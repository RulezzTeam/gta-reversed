# Function: `FUN_014578fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14578fc` |
| **Signature** | `undefined FUN_014578fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14578fc\n0x145795f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14578fc | 0x145795f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x498b0000, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014578fc["FUN_014578fc"]
    FUN_0145796c_caller["FUN_0145796c"]
    FUN_0145796c_caller --> FUN_014578fc
    None_callee[""]
    FUN_014578fc --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014578fc -->|"call"| FUN_0145c14c_callee
    _strlen_callee["_strlen"]
    FUN_014578fc -->|"call"| _strlen_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014578fc -->|"call"| FUN_0145c14c_callee
    __strnicmp_callee["__strnicmp"]
    FUN_014578fc -->|"call"| __strnicmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145796c` | `—` | `0x145796c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x498b0000, 4)` | `—` | `(const, 0x498b0000, 4)` | `0x1457915` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457920` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1457929` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457937` | No | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x1457947` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457973` | FUN_0145796c | — | UNCONDITIONAL_CALL | Yes | Yes |
