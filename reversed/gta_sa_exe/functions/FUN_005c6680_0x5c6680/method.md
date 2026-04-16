# Function: `FUN_005c6680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6680` |
| **Signature** | `undefined FUN_005c6680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6680\n0x5c6692"]
    BB1["Block 1\n0x5c66e7\n0x5c66eb"]
    BB2["Block 2\n0x5c66ed\n0x5c66f0"]
    BB3["Block 3\n0x5c66f2\n0x5c6714"]
    BB4["Block 4\n0x5c6717\n0x5c675e"]
    BB5["Block 5\n0x5c6764\n0x5c676e"]
    BB6["Block 6\n0x5c6770\n0x5c679d"]
    BB7["Block 7\n0x5c679f\n0x5c679f"]
    BB8["Block 8\n0x5c67a1\n0x5c67ad"]
    BB9["Block 9\n0x5c67af\n0x5c67af"]
    BB10["Block 10\n0x5c67b1\n0x5c67bf"]
    BB11["Block 11\n0x5c67c1\n0x5c67cf"]
    BB12["Block 12\n0x5c67d2\n0x5c67d4"]
    BB13["Block 13\n0x5c67d6\n0x5c67f5"]
    BB14["Block 14\n0x5c67f7\n0x5c6813"]
    BB15["Block 15\n0x5c6694\n0x5c66cb"]
    BB16["Block 16\n0x5c66cd\n0x5c66cd"]
    BB17["Block 17\n0x5c66cf\n0x5c66e2"]
    BB18["Block 18\n0x5c681a\n0x5c6824"]
    BB19["Block 19\n0x5c6826\n0x5c6834"]
    BB20["Block 20\n0x5c6836\n0x5c6836"]
    BB21["Block 21\n0x5c683b\n0x5c683b"]
    BB22["Block 22\n0x5c6841\n0x5c6844"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6680 | 0x5c6692 | 0 | 2 |
| 1 | 0x5c66e7 | 0x5c66eb | 1 | 2 |
| 2 | 0x5c66ed | 0x5c66f0 | 1 | 2 |
| 3 | 0x5c66f2 | 0x5c6714 | 2 | 1 |
| 4 | 0x5c6717 | 0x5c675e | 2 | 2 |
| 5 | 0x5c6764 | 0x5c676e | 1 | 1 |
| 6 | 0x5c6770 | 0x5c679d | 2 | 2 |
| 7 | 0x5c679f | 0x5c679f | 1 | 1 |
| 8 | 0x5c67a1 | 0x5c67ad | 2 | 2 |
| 9 | 0x5c67af | 0x5c67af | 1 | 1 |
| 10 | 0x5c67b1 | 0x5c67bf | 2 | 2 |
| 11 | 0x5c67c1 | 0x5c67cf | 1 | 1 |
| 12 | 0x5c67d2 | 0x5c67d4 | 2 | 2 |
| 13 | 0x5c67d6 | 0x5c67f5 | 2 | 2 |
| 14 | 0x5c67f7 | 0x5c6813 | 2 | 2 |
| 15 | 0x5c6694 | 0x5c66cb | 1 | 2 |
| 16 | 0x5c66cd | 0x5c66cd | 1 | 1 |
| 17 | 0x5c66cf | 0x5c66e2 | 2 | 1 |
| 18 | 0x5c681a | 0x5c6824 | 3 | 2 |
| 19 | 0x5c6826 | 0x5c6834 | 1 | 2 |
| 20 | 0x5c6836 | 0x5c6836 | 1 | 1 |
| 21 | 0x5c683b | 0x5c683b | 2 | 1 |
| 22 | 0x5c6841 | 0x5c6844 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `iVar5` | local | 3 |
| `piStack_4` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 2 |
| `uVar2` | local | 13 |
| `uVar4` | local | 8 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6680["FUN_005c6680"]
    FUN_005c6850_caller["FUN_005c6850"]
    FUN_005c6850_caller --> FUN_005c6680
    None_callee[""]
    FUN_005c6680 --->|"indirect"| None_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6680 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6680 -->|"call"| FUN_005cf890_callee
    None_callee[""]
    FUN_005c6680 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6850` | `—` | `0x5c6850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6712` | Yes | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c6725` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c673e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c67cd` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c6889` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c68c9` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6938` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
