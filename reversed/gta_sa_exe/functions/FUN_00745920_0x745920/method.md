# Function: `FUN_00745920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745920` |
| **Signature** | `undefined FUN_00745920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x745920\n0x74593b"]
    BB1["Block 1\n0x745947\n0x74595e"]
    BB2["Block 2\n0x745964\n0x74596c"]
    BB3["Block 3\n0x745972\n0x74597a"]
    BB4["Block 4\n0x745980\n0x7459ae"]
    BB5["Block 5\n0x7459b0\n0x7459bf"]
    BB6["Block 6\n0x745a0e\n0x745a32"]
    BB7["Block 7\n0x7459c1\n0x7459d0"]
    BB8["Block 8\n0x7459d2\n0x7459e1"]
    BB9["Block 9\n0x7459e3\n0x745a0c"]
    BB10["Block 10\n0x745a38\n0x745a52"]
    BB11["Block 11\n0x745a54\n0x745a5b"]
    BB12["Block 12\n0x745a61\n0x745a66"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745920 | 0x74593b | 0 | 2 |
| 1 | 0x745947 | 0x74595e | 2 | 2 |
| 2 | 0x745964 | 0x74596c | 1 | 2 |
| 3 | 0x745972 | 0x74597a | 1 | 2 |
| 4 | 0x745980 | 0x7459ae | 1 | 2 |
| 5 | 0x7459b0 | 0x7459bf | 1 | 2 |
| 6 | 0x745a0e | 0x745a32 | 2 | 1 |
| 7 | 0x7459c1 | 0x7459d0 | 1 | 2 |
| 8 | 0x7459d2 | 0x7459e1 | 1 | 2 |
| 9 | 0x7459e3 | 0x745a0c | 2 | 1 |
| 10 | 0x745a38 | 0x745a52 | 2 | 1 |
| 11 | 0x745a54 | 0x745a5b | 5 | 2 |
| 12 | 0x745a61 | 0x745a66 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iStack_84` | local | 11 |
| `iStack_88` | local | 11 |
| `iVar2` | local | 1 |
| `lParam` | local | 3 |
| `uStack_7c` | local | 11 |
| `uStack_80` | local | 11 |
| `unaff_EBX` | local | 1 |
| `wParam` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| call_arg | callee: (ram, 0x8582dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00745920["FUN_00745920"]
    FUN_00745dc0_caller["FUN_00745dc0"]
    FUN_00745dc0_caller --> FUN_00745920
    FUN_00745cc0_caller["FUN_00745cc0"]
    FUN_00745cc0_caller --> FUN_00745920
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745920 -->|"call"| FUN_007f2cc0_callee
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_00745920 -->|"call"| FUN_007f2cf0_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00745920 -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    FUN_00745920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745920 -->|"call"| None_callee
    None_callee[""]
    FUN_00745920 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00745dc0` | `—` | `0x745dc0` |
| `FUN_00745cc0` | `—` | `0x745cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x74592e` | No | No |  |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x74594d` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x745997` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745a06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745a32` | Yes | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745a48` | No | No |  |
| `0x8582dc` | `—` | `0x8582dc` | `0x745a52` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745d36` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e24` | FUN_00745dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
