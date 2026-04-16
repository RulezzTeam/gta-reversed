# Function: `FUN_005db6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db6d0` |
| **Signature** | `undefined FUN_005db6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5db6d0\n0x5db6e0"]
    BB1["Block 1\n0x5db6e2\n0x5db6e8"]
    BB2["Block 2\n0x5db6ed\n0x5db6f2"]
    BB3["Block 3\n0x5db6f4\n0x5db6f6"]
    BB4["Block 4\n0x5db754\n0x5db773"]
    BB5["Block 5\n0x5db783\n0x5db788"]
    BB6["Block 6\n0x5db78f\n0x5db798"]
    BB7["Block 7\n0x5db78a\n0x5db78d"]
    BB8["Block 8\n0x5db775\n0x5db77c"]
    BB9["Block 9\n0x5db77e\n0x5db781"]
    BB10["Block 10\n0x5db79b\n0x5db7b1"]
    BB11["Block 11\n0x5db7b3\n0x5db7b3"]
    BB12["Block 12\n0x5db7b6\n0x5db7c3"]
    BB13["Block 13\n0x5db6f8\n0x5db6ff"]
    BB14["Block 14\n0x5db712\n0x5db717"]
    BB15["Block 15\n0x5db71e\n0x5db727"]
    BB16["Block 16\n0x5db719\n0x5db71c"]
    BB17["Block 17\n0x5db701\n0x5db70b"]
    BB18["Block 18\n0x5db70d\n0x5db710"]
    BB19["Block 19\n0x5db72a\n0x5db741"]
    BB20["Block 20\n0x5db743\n0x5db743"]
    BB21["Block 21\n0x5db746\n0x5db753"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db6d0 | 0x5db6e0 | 0 | 2 |
| 1 | 0x5db6e2 | 0x5db6e8 | 1 | 1 |
| 2 | 0x5db6ed | 0x5db6f2 | 2 | 2 |
| 3 | 0x5db6f4 | 0x5db6f6 | 1 | 2 |
| 4 | 0x5db754 | 0x5db773 | 2 | 2 |
| 5 | 0x5db783 | 0x5db788 | 1 | 2 |
| 6 | 0x5db78f | 0x5db798 | 1 | 1 |
| 7 | 0x5db78a | 0x5db78d | 1 | 1 |
| 8 | 0x5db775 | 0x5db77c | 1 | 2 |
| 9 | 0x5db77e | 0x5db781 | 1 | 1 |
| 10 | 0x5db79b | 0x5db7b1 | 4 | 2 |
| 11 | 0x5db7b3 | 0x5db7b3 | 1 | 1 |
| 12 | 0x5db7b6 | 0x5db7c3 | 2 | 0 |
| 13 | 0x5db6f8 | 0x5db6ff | 1 | 2 |
| 14 | 0x5db712 | 0x5db717 | 1 | 2 |
| 15 | 0x5db71e | 0x5db727 | 1 | 1 |
| 16 | 0x5db719 | 0x5db71c | 1 | 1 |
| 17 | 0x5db701 | 0x5db70b | 1 | 2 |
| 18 | 0x5db70d | 0x5db710 | 1 | 1 |
| 19 | 0x5db72a | 0x5db741 | 4 | 2 |
| 20 | 0x5db743 | 0x5db743 | 1 | 1 |
| 21 | 0x5db746 | 0x5db753 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `puVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a3f70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6f9de0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db6d0["FUN_005db6d0"]
    FUN_005dbf20_caller["FUN_005dbf20"]
    FUN_005dbf20_caller --> FUN_005db6d0
    FUN_005db8a0_caller["FUN_005db8a0"]
    FUN_005db8a0_caller --> FUN_005db6d0
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_005db6d0
    FUN_005a3f70_callee["FUN_005a3f70"]
    FUN_005db6d0 -->|"call"| FUN_005a3f70_callee
    thunk_FUN_00401a13_callee["thunk_FUN_00401a13"]
    FUN_005db6d0 -->|"call"| thunk_FUN_00401a13_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dbf20` | `—` | `0x5dbf20` |
| `FUN_005db8a0` | `—` | `0x5db8a0` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a3f70` | `—` | `0x5a3f70` | `0x5db6e8` | No | No |  |
| `thunk_FUN_00401a13` | `—` | `0x6f9de0` | `0x5db75a` | No | Yes | FUN_00401a13 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db8c0` | FUN_005db8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc1e9` | FUN_005dbf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcd4a` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
