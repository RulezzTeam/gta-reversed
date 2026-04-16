# Function: `FUN_00cbf530`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf530` |
| **Signature** | `undefined FUN_00cbf530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf530\n0xcbf586"]
    BB1["Block 1\n0xcbf58c\n0xcbf59a"]
    BB2["Block 2\n0xcbf5a0\n0xcbf5b3"]
    BB3["Block 3\n0xcbf5b9\n0xcbf5b9"]
    BB4["Block 4\n0xcbf5b9\n0xcbf5b9"]
    BB5["Block 5\n0xcbf5bb\n0xcbf5f4"]
    BB6["Block 6\n0xcbf5ff\n0xcbf603"]
    BB7["Block 7\n0xcbf610\n0xcbf610"]
    BB8["Block 8\n0xcbf605\n0xcbf60e"]
    BB9["Block 9\n0xcbf61a\n0xcbf623"]
    BB10["Block 10\n0xcbf5f6\n0xcbf665"]
    BB11["Block 11\n0xcbf688\n0xcbf6c4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf530 | 0xcbf586 | 0 | 2 |
| 1 | 0xcbf58c | 0xcbf59a | 1 | 2 |
| 2 | 0xcbf5a0 | 0xcbf5b3 | 1 | 1 |
| 3 | 0xcbf5b9 | 0xcbf5b9 | 2 | 2 |
| 4 | 0xcbf5b9 | 0xcbf5b9 | 1 | 1 |
| 5 | 0xcbf5bb | 0xcbf5f4 | 1 | 1 |
| 6 | 0xcbf5ff | 0xcbf603 | 2 | 2 |
| 7 | 0xcbf610 | 0xcbf610 | 1 | 1 |
| 8 | 0xcbf605 | 0xcbf60e | 1 | 1 |
| 9 | 0xcbf61a | 0xcbf623 | 2 | 2 |
| 10 | 0xcbf5f6 | 0xcbf665 | 1 | 1 |
| 11 | 0xcbf688 | 0xcbf6c4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 14 |
| `iStack_c` | local | 13 |
| `iVar1` | local | 4 |
| `iVar3` | local | 10 |
| `iVar4` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 14 |
| `uStack_114` | local | 13 |
| `uStack_12c` | local | 3 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x130184c, 4) |
| call_arg | callee: (ram, 0x1301340, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000189, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf530["FUN_00cbf530"]
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbf530 -->|"call"| FUN_00cbee90_callee
    _sprintf_callee["_sprintf"]
    FUN_00cbf530 -->|"call"| _sprintf_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_00cbf530 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_00cbf530 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbf542` | Yes | No |  |
| `(ram, 0x130184c, 4)` | `—` | `(ram, 0x130184c, 4)` | `0xcbf550` | Yes | No |  |
| `(ram, 0x1301340, 4)` | `—` | `(ram, 0x1301340, 4)` | `0xcbf565` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf56e` | Yes | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbf57c` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbf590` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcbf647` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0xcbf65d` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbf6b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbea7a` | FUN_00cbe630 | — | DATA | No | Yes |
