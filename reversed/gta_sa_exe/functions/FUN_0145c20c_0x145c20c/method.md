# Function: `FUN_0145c20c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c20c` |
| **Signature** | `undefined FUN_0145c20c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145c20c\n0x145c29a"]
    BB1["Block 1\n0x145c2ab\n0x145c2b2"]
    BB2["Block 2\n0x145c2ff\n0x145c35b"]
    BB3["Block 3\n0x145c35d\n0x145c38f"]
    BB4["Block 4\n0x145c394\n0x145c3ba"]
    BB5["Block 5\n0x145c29c\n0x145c2fd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c20c | 0x145c29a | 0 | 1 |
| 1 | 0x145c2ab | 0x145c2b2 | 2 | 2 |
| 2 | 0x145c2ff | 0x145c35b | 1 | 2 |
| 3 | 0x145c35d | 0x145c38f | 1 | 1 |
| 4 | 0x145c394 | 0x145c3ba | 2 | 0 |
| 5 | 0x145c29c | 0x145c2fd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `iStack_108` | local | 6 |
| `iStack_10c` | local | 13 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_110` | local | 16 |
| `uStack_114` | local | 16 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0xdec9de22, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0xdec9de22, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0xd85b03d9, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x5e22d85f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x7d9c9de, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145c1cc, 8) |
| call_arg | callee: (ram, 0x145c47c, 8) |
| call_arg | callee: (ram, 0x145c1ec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c20c["FUN_0145c20c"]
    FUN_0145c3cc_caller["FUN_0145c3cc"]
    FUN_0145c3cc_caller --> FUN_0145c20c
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145c20c -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145c20c -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145c20c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145c20c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c20c --->|"indirect"| None_callee
    FUN_0145c1cc_callee["FUN_0145c1cc"]
    FUN_0145c20c -->|"call"| FUN_0145c1cc_callee
    FUN_0145c47c_callee["FUN_0145c47c"]
    FUN_0145c20c -->|"call"| FUN_0145c47c_callee
    FUN_0145c1ec_callee["FUN_0145c1ec"]
    FUN_0145c20c -->|"call"| FUN_0145c1ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c3cc` | `—` | `0x145c3cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145c249` | No | No |  |
| `(const, 0xdec9de22, 4)` | `—` | `(const, 0xdec9de22, 4)` | `0x145c25b` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145c26f` | No | No |  |
| `(const, 0xdec9de22, 4)` | `—` | `(const, 0xdec9de22, 4)` | `0x145c281` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145c2c4` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145c2d4` | No | No |  |
| `(const, 0xd85b03d9, 4)` | `—` | `(const, 0xd85b03d9, 4)` | `0x145c2e7` | Yes | No |  |
| `(const, 0x5e22d85f, 4)` | `—` | `(const, 0x5e22d85f, 4)` | `0x145c312` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x145c321` | Yes | No |  |
| `(const, 0x7d9c9de, 4)` | `—` | `(const, 0x7d9c9de, 4)` | `0x145c342` | Yes | No |  |
| `FUN_0145c1cc` | `—` | `0x145c1cc` | `0x145c365` | No | No |  |
| `FUN_0145c47c` | `—` | `0x145c47c` | `0x145c38f` | No | No |  |
| `FUN_0145c1ec` | `—` | `0x145c1ec` | `0x145c3a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c3e7` | FUN_0145c3cc | — | UNCONDITIONAL_CALL | Yes | Yes |
