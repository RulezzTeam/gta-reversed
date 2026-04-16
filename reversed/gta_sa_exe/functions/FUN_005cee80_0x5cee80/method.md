# Function: `FUN_005cee80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cee80` |
| **Signature** | `undefined FUN_005cee80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5cee80\n0x5cee9f"]
    BB1["Block 1\n0x5ceea1\n0x5ceeaf"]
    BB2["Block 2\n0x5ceeb2\n0x5ceeb8"]
    BB3["Block 3\n0x5ceeba\n0x5ceeba"]
    BB4["Block 4\n0x5ceebc\n0x5ceedf"]
    BB5["Block 5\n0x5ceee1\n0x5ceee9"]
    BB6["Block 6\n0x5ceeeb\n0x5ceeeb"]
    BB7["Block 7\n0x5ceeed\n0x5cef0c"]
    BB8["Block 8\n0x5cef0c\n0x5cef0c"]
    BB9["Block 9\n0x5cef10\n0x5cef18"]
    BB10["Block 10\n0x5cef1a\n0x5cef1e"]
    BB11["Block 11\n0x5cef20\n0x5cef26"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cee80 | 0x5cee9f | 0 | 2 |
| 1 | 0x5ceea1 | 0x5ceeaf | 1 | 1 |
| 2 | 0x5ceeb2 | 0x5ceeb8 | 2 | 2 |
| 3 | 0x5ceeba | 0x5ceeba | 1 | 1 |
| 4 | 0x5ceebc | 0x5ceedf | 2 | 2 |
| 5 | 0x5ceee1 | 0x5ceee9 | 2 | 2 |
| 6 | 0x5ceeeb | 0x5ceeeb | 1 | 1 |
| 7 | 0x5ceeed | 0x5cef0c | 2 | 1 |
| 8 | 0x5cef0c | 0x5cef0c | 2 | 2 |
| 9 | 0x5cef10 | 0x5cef18 | 1 | 1 |
| 10 | 0x5cef1a | 0x5cef1e | 1 | 2 |
| 11 | 0x5cef20 | 0x5cef26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 8 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cebc0, 8) |
| call_arg | callee: (ram, 0x5ced10, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cee80["FUN_005cee80"]
    FUN_005cf010_caller["FUN_005cf010"]
    FUN_005cf010_caller --> FUN_005cee80
    None_callee[""]
    FUN_005cee80 --->|"indirect"| None_callee
    FUN_005cebc0_callee["FUN_005cebc0"]
    FUN_005cee80 -->|"call"| FUN_005cebc0_callee
    FUN_005ced10_callee["FUN_005ced10"]
    FUN_005cee80 -->|"call"| FUN_005ced10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cf010` | `—` | `0x5cf010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ceead` | Yes | No |  |
| `FUN_005cebc0` | `—` | `0x5cebc0` | `0x5ceecd` | No | No |  |
| `FUN_005ced10` | `—` | `0x5ced10` | `0x5cef02` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf728` | FUN_005cf6d0 | — | DATA | No | Yes |
| `0x5cf178` | FUN_005cf010 | — | UNCONDITIONAL_CALL | Yes | Yes |
