# Function: `thunk_FUN_0156a7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a870` |
| **Signature** | `undefined thunk_FUN_0156a7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a7c0` @ `0x156a7c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43a870\n0x156a820"]
    BB1["Block 1\n0x156a836\n0x156a845"]
    BB2["Block 2\n0x156a822\n0x156a834"]
    BB3["Block 3\n0x156a848\n0x156a84e"]
    BB4["Block 4\n0x156a8a0\n0x156a8b7"]
    BB5["Block 5\n0x156a850\n0x156a89f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a870 | 0x156a820 | 0 | 2 |
| 1 | 0x156a836 | 0x156a845 | 1 | 1 |
| 2 | 0x156a822 | 0x156a834 | 1 | 1 |
| 3 | 0x156a848 | 0x156a84e | 2 | 2 |
| 4 | 0x156a8a0 | 0x156a8b7 | 1 | 0 |
| 5 | 0x156a850 | 0x156a89f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x718710, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x718710, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x718710, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a7c0["thunk_FUN_0156a7c0"]
    _strncpy_callee["_strncpy"]
    thunk_FUN_0156a7c0 -->|"call"| _strncpy_callee
    FUN_00718710_callee["FUN_00718710"]
    thunk_FUN_0156a7c0 -->|"call"| FUN_00718710_callee
    _strncpy_callee["_strncpy"]
    thunk_FUN_0156a7c0 -->|"call"| _strncpy_callee
    FUN_00718710_callee["FUN_00718710"]
    thunk_FUN_0156a7c0 -->|"call"| FUN_00718710_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156a7c0 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156a7c0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156a7c0 -->|"call"| None_callee
    _strncpy_callee["_strncpy"]
    thunk_FUN_0156a7c0 -->|"call"| _strncpy_callee
    FUN_00718710_callee["FUN_00718710"]
    thunk_FUN_0156a7c0 -->|"call"| FUN_00718710_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x156a7d7` | No | No |  |
| `FUN_00718710` | `—` | `0x718710` | `0x156a7ec` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x156a82c` | No | No |  |
| `FUN_00718710` | `—` | `0x718710` | `0x156a840` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156a862` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156a865` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156a865` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x156a877` | No | No |  |
| `FUN_00718710` | `—` | `0x718710` | `0x156a88c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47baca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a28d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a7c0` | FUN_0156a7c0 | thunk_FUN_0156a7c0 | — | UNCONDITIONAL_JUMP | No | Yes |
