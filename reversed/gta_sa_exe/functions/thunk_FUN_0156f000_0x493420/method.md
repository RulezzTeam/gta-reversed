# Function: `thunk_FUN_0156f000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493420` |
| **Signature** | `undefined thunk_FUN_0156f000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f000` @ `0x156f000` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x493420\n0x156f013"]
    BB1["Block 1\n0x156f015\n0x156f042"]
    BB2["Block 2\n0x156f064\n0x156f070"]
    BB3["Block 3\n0x156f071\n0x156f071"]
    BB4["Block 4\n0x156f044\n0x156f063"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493420 | 0x156f013 | 0 | 2 |
| 1 | 0x156f015 | 0x156f042 | 1 | 2 |
| 2 | 0x156f064 | 0x156f070 | 1 | 1 |
| 3 | 0x156f071 | 0x156f071 | 2 | 0 |
| 4 | 0x156f044 | 0x156f063 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f000["thunk_FUN_0156f000"]
    FUN_004839a0_callee["FUN_004839a0"]
    thunk_FUN_0156f000 -->|"call"| FUN_004839a0_callee
    None_callee[""]
    thunk_FUN_0156f000 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156f000 -->|"call"| None_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_0156f000 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x156f007` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156f058` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156f058` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x156f06b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497647` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497969` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f000` | FUN_0156f000 | thunk_FUN_0156f000 | — | UNCONDITIONAL_JUMP | No | Yes |
