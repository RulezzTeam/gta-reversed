# Function: `FUN_010899d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10899d0` |
| **Signature** | `undefined FUN_010899d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x10899d0\n0x1089a25"]
    BB1["Block 1\n0x1089ac7\n0x1089ac7"]
    BB2["Block 2\n0x1089a2b\n0x1089a48"]
    BB3["Block 3\n0x1089a4a\n0x1089a6f"]
    BB4["Block 4\n0x1089a71\n0x1089a7f"]
    BB5["Block 5\n0x1089a82\n0x1089ab1"]
    BB6["Block 6\n0x1089ab4\n0x1089ac5"]
    BB7["Block 7\n0x1089ac9\n0x1089acc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10899d0 | 0x1089a25 | 0 | 2 |
| 1 | 0x1089ac7 | 0x1089ac7 | 1 | 1 |
| 2 | 0x1089a2b | 0x1089a48 | 1 | 2 |
| 3 | 0x1089a4a | 0x1089a6f | 1 | 2 |
| 4 | 0x1089a71 | 0x1089a7f | 1 | 1 |
| 5 | 0x1089a82 | 0x1089ab1 | 2 | 1 |
| 6 | 0x1089ab4 | 0x1089ac5 | 2 | 1 |
| 7 | 0x1089ac9 | 0x1089acc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 14 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 14 |
| `sVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x155774a, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1089970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010899d0["FUN_010899d0"]
    FUN_010893b0_caller["FUN_010893b0"]
    FUN_010893b0_caller --> FUN_010899d0
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_010899d0 -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_010899d0 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_010899d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010899d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010899d0 --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_010899d0 -->|"call"| _strlen_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_010899d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_010899d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_010899d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_010899d0 -->|"call"| FUN_0115b470_callee
    FUN_01089970_callee["FUN_01089970"]
    FUN_010899d0 -->|"call"| FUN_01089970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010893b0` | `—` | `0x10893b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x10899ec` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x10899ff` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1089a1b` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1089a40` | Yes | No |  |
| `(ram, 0x155774a, 4)` | `—` | `(ram, 0x155774a, 4)` | `0x1089a52` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1089a5c` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1089a7a` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1089a8b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1089a9b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1089aac` | No | No |  |
| `FUN_01089970` | `—` | `0x1089970` | `0x1089ab8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10895d7` | FUN_010893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
