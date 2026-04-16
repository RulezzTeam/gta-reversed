# Function: `thunk_FUN_01561c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cda0` |
| **Signature** | `undefined thunk_FUN_01561c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561c50` @ `0x1561c50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x44cda0\n0x1561c60"]
    BB1["Block 1\n0x1561c62\n0x1561c6e"]
    BB2["Block 2\n0x1561c92\n0x1561c92"]
    BB3["Block 3\n0x1561c70\n0x1561c90"]
    BB4["Block 4\n0x1561c96\n0x1561caa"]
    BB5["Block 5\n0x1561cae\n0x1561caf"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cda0 | 0x1561c60 | 0 | 2 |
| 1 | 0x1561c62 | 0x1561c6e | 1 | 2 |
| 2 | 0x1561c92 | 0x1561c92 | 1 | 1 |
| 3 | 0x1561c70 | 0x1561c90 | 1 | 1 |
| 4 | 0x1561c96 | 0x1561caa | 2 | 1 |
| 5 | 0x1561cae | 0x1561caf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_4 | ushort |
| parameter | param_1 | int |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561c50["thunk_FUN_01561c50"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_01561c50
    None_callee[""]
    thunk_FUN_01561c50 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01561c50 -->|"call"| None_callee
    _strncpy_callee["_strncpy"]
    thunk_FUN_01561c50 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1561c80` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1561c80` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x1561c88` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c57d` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484cfc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561c50` | FUN_01561c50 | thunk_FUN_01561c50 | — | UNCONDITIONAL_JUMP | No | Yes |
