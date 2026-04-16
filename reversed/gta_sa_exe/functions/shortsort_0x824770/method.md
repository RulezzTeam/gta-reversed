# Function: `shortsort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824770` |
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
    BB0["Block 0\n0x824770\n0x82477e"]
    BB1["Block 1\n0x82477e\n0x82477e"]
    BB2["Block 2\n0x824789\n0x824789"]
    BB3["Block 3\n0x824790\n0x82479b"]
    BB4["Block 4\n0x82479d\n0x82479d"]
    BB5["Block 5\n0x8247a9\n0x8247ad"]
    BB6["Block 6\n0x8247af\n0x8247b1"]
    BB7["Block 7\n0x8247b3\n0x8247b9"]
    BB8["Block 8\n0x8247c0\n0x8247cc"]
    BB9["Block 9\n0x8247d2\n0x8247d6"]
    BB10["Block 10\n0x8247da\n0x8247dc"]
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
| 0 | 0x824770 | 0x82477e | 0 | 1 |
| 1 | 0x82477e | 0x82477e | 2 | 2 |
| 2 | 0x824789 | 0x824789 | 3 | 2 |
| 3 | 0x824790 | 0x82479b | 1 | 2 |
| 4 | 0x82479d | 0x82479d | 1 | 1 |
| 5 | 0x8247a9 | 0x8247ad | 1 | 2 |
| 6 | 0x8247af | 0x8247b1 | 1 | 2 |
| 7 | 0x8247b3 | 0x8247b9 | 1 | 1 |
| 8 | 0x8247c0 | 0x8247cc | 2 | 2 |
| 9 | 0x8247d2 | 0x8247d6 | 3 | 1 |
| 10 | 0x8247da | 0x8247dc | 1 | 0 |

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
    FUN_008247e0_caller["FUN_008247e0"]
    FUN_008247e0_caller --> shortsort
    None_callee[""]
    shortsort --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008247e0` | `—` | `0x8247e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0xc, 4)` | `—` | `(stack, 0xc, 4)` | `0x824792` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82483f` | FUN_008247e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
