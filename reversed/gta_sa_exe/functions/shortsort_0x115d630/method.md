# Function: `shortsort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d630` |
| **Signature** | `undefined shortsort(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _shortsort

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x115d630\n0x115d63e"]
    BB1["Block 1\n0x115d63e\n0x115d63e"]
    BB2["Block 2\n0x115d649\n0x115d649"]
    BB3["Block 3\n0x115d650\n0x115d65b"]
    BB4["Block 4\n0x115d65d\n0x115d65d"]
    BB5["Block 5\n0x115d669\n0x115d66d"]
    BB6["Block 6\n0x115d66f\n0x115d671"]
    BB7["Block 7\n0x115d673\n0x115d679"]
    BB8["Block 8\n0x115d680\n0x115d68c"]
    BB9["Block 9\n0x115d692\n0x115d696"]
    BB10["Block 10\n0x115d69a\n0x115d69c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d630 | 0x115d63e | 0 | 1 |
| 1 | 0x115d63e | 0x115d63e | 2 | 2 |
| 2 | 0x115d649 | 0x115d649 | 3 | 2 |
| 3 | 0x115d650 | 0x115d65b | 1 | 2 |
| 4 | 0x115d65d | 0x115d65d | 1 | 1 |
| 5 | 0x115d669 | 0x115d66d | 1 | 2 |
| 6 | 0x115d66f | 0x115d671 | 1 | 2 |
| 7 | 0x115d673 | 0x115d679 | 1 | 1 |
| 8 | 0x115d680 | 0x115d68c | 2 | 2 |
| 9 | 0x115d692 | 0x115d696 | 3 | 1 |
| 10 | 0x115d69a | 0x115d69c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `in_EAX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 4 |
| `puVar4` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined * |
| parameter | param_2 | int |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    shortsort["shortsort"]
    _qsort_caller["_qsort"]
    _qsort_caller --> shortsort
    None_callee[""]
    shortsort --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_qsort` | `—` | `0x115d6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0xc, 4)` | `—` | `(stack, 0xc, 4)` | `0x115d652` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d6ff` | _qsort | — | UNCONDITIONAL_CALL | Yes | Yes |
