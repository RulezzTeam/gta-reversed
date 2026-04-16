# Function: `FUN_00745cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745cc0` |
| **Signature** | `undefined FUN_00745cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x745cc0\n0x745cf2"]
    BB1["Block 1\n0x745cf4\n0x745cf9"]
    BB2["Block 2\n0x745d00\n0x745d20"]
    BB3["Block 3\n0x745d22\n0x745d49"]
    BB4["Block 4\n0x745d4b\n0x745d58"]
    BB5["Block 5\n0x745d5a\n0x745d5e"]
    BB6["Block 6\n0x745d60\n0x745d69"]
    BB7["Block 7\n0x745d70\n0x745d81"]
    BB8["Block 8\n0x745d83\n0x745d8b"]
    BB9["Block 9\n0x745d97\n0x745d9c"]
    BB10["Block 10\n0x745da1\n0x745dbe"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745cc0 | 0x745cf2 | 0 | 2 |
| 1 | 0x745cf4 | 0x745cf9 | 1 | 1 |
| 2 | 0x745d00 | 0x745d20 | 2 | 2 |
| 3 | 0x745d22 | 0x745d49 | 2 | 2 |
| 4 | 0x745d4b | 0x745d58 | 1 | 2 |
| 5 | 0x745d5a | 0x745d5e | 1 | 2 |
| 6 | 0x745d60 | 0x745d69 | 1 | 2 |
| 7 | 0x745d70 | 0x745d81 | 2 | 2 |
| 8 | 0x745d83 | 0x745d8b | 1 | 2 |
| 9 | 0x745d97 | 0x745d9c | 3 | 1 |
| 10 | 0x745da1 | 0x745dbe | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar3` | local | 1 |
| `WVar4` | local | 9 |
| `hWnd` | local | 1 |
| `hWnd_00` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `lParam` | local | 3 |
| `wParam` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582d4, 8) |
| call_arg | callee: (ram, 0x8582d4, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x745920, 8) |
| call_arg | callee: (ram, 0x745af0, 8) |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x7f2d20, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x8582d8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00745cc0["FUN_00745cc0"]
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    FUN_00745920_callee["FUN_00745920"]
    FUN_00745cc0 -->|"call"| FUN_00745920_callee
    thunk_FUN_00402012_callee["thunk_FUN_00402012"]
    FUN_00745cc0 -->|"call"| thunk_FUN_00402012_callee
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745cc0 -->|"call"| FUN_007f2cc0_callee
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745cc0 -->|"call"| FUN_007f2cc0_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745cc0 -->|"call"| FUN_007f2cc0_callee
    FUN_007f2d20_callee["FUN_007f2d20"]
    FUN_00745cc0 -->|"call"| FUN_007f2d20_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00745cc0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582d4` | `—` | `0x8582d4` | `0x745cd3` | No | No |  |
| `0x8582d4` | `—` | `0x8582d4` | `0x745cdd` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745d09` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745d13` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745d30` | No | No |  |
| `FUN_00745920` | `—` | `0x745920` | `0x745d36` | No | No |  |
| `thunk_FUN_00402012` | `—` | `0x745af0` | `0x745d3b` | No | Yes | FUN_00402012 |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x745d4b` | No | No |  |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x745d62` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745d79` | No | No |  |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x745d84` | No | No |  |
| `FUN_007f2d20` | `—` | `0x7f2d20` | `0x745d97` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745db0` | No | No |  |
| `0x8582d8` | `—` | `0x8582d8` | `0x745db3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745f7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
