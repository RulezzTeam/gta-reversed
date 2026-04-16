# Function: `FUN_01135b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135b20` |
| **Signature** | `undefined FUN_01135b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1135b20\n0x1135b39"]
    BB1["Block 1\n0x1135bce\n0x1135bde"]
    BB2["Block 2\n0x1135b3f\n0x1135b6b"]
    BB3["Block 3\n0x1135b6d\n0x1135b7c"]
    BB4["Block 4\n0x1135b84\n0x1135b8a"]
    BB5["Block 5\n0x1135bad\n0x1135bc9"]
    BB6["Block 6\n0x1135b8c\n0x1135bab"]
    BB7["Block 7\n0x1135be1\n0x1135c0c"]
    BB8["Block 8\n0x1135c0e\n0x1135c1f"]
    BB9["Block 9\n0x1135c25\n0x1135c2e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135b20 | 0x1135b39 | 0 | 2 |
| 1 | 0x1135bce | 0x1135bde | 1 | 1 |
| 2 | 0x1135b3f | 0x1135b6b | 1 | 2 |
| 3 | 0x1135b6d | 0x1135b7c | 1 | 1 |
| 4 | 0x1135b84 | 0x1135b8a | 2 | 2 |
| 5 | 0x1135bad | 0x1135bc9 | 1 | 1 |
| 6 | 0x1135b8c | 0x1135bab | 1 | 1 |
| 7 | 0x1135be1 | 0x1135c0c | 3 | 2 |
| 8 | 0x1135c0e | 0x1135c1f | 1 | 1 |
| 9 | 0x1135c25 | 0x1135c2e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10c` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 2 |
| `uStack_108` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cf00, 8) |
| call_arg | callee: (ram, 0x155774a, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x15576c6, 4) |
| call_arg | callee: (ram, 0x15576ba, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135b20["FUN_01135b20"]
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_01135b20
    FUN_0115cf00_callee["FUN_0115cf00"]
    FUN_01135b20 -->|"call"| FUN_0115cf00_callee
    None_callee[""]
    FUN_01135b20 --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_01135b20 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01135b20 -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_01135b20 -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_01135b20 -->|"call"| _sprintf_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01135b20 -->|"call"| FUN_0115b460_callee
    None_callee[""]
    FUN_01135b20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135b20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137710` | `—` | `0x1137710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x1135b2f` | No | No |  |
| `(ram, 0x155774a, 4)` | `—` | `(ram, 0x155774a, 4)` | `0x1135b4b` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1135b58` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1135b74` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1135ba3` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1135bc4` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1135bd9` | No | No |  |
| `(ram, 0x15576c6, 4)` | `—` | `(ram, 0x15576c6, 4)` | `0x1135bef` | Yes | No |  |
| `(ram, 0x15576ba, 4)` | `—` | `(ram, 0x15576ba, 4)` | `0x1135c1f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137958` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11379c6` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
