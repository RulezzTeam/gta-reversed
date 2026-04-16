# Function: `FUN_0073e690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e690` |
| **Signature** | `undefined FUN_0073e690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x73e690\n0x73e69c"]
    BB1["Block 1\n0x73e6c6\n0x73e6c9"]
    BB2["Block 2\n0x73e6e6\n0x73e6e9"]
    BB3["Block 3\n0x73e7d3\n0x73e7d8"]
    BB4["Block 4\n0x73e7da\n0x73e7dd"]
    BB5["Block 5\n0x73e7df\n0x73e7e4"]
    BB6["Block 6\n0x73e7eb\n0x73e7f0"]
    BB7["Block 7\n0x73e6ef\n0x73e70e"]
    BB8["Block 8\n0x73e6cb\n0x73e6e4"]
    BB9["Block 9\n0x73e69e\n0x73e6c4"]
    BB10["Block 10\n0x73e716\n0x73e71b"]
    BB11["Block 11\n0x73e7ac\n0x73e7d1"]
    BB12["Block 12\n0x73e721\n0x73e771"]
    BB13["Block 13\n0x73e773\n0x73e787"]
    BB14["Block 14\n0x73e78c\n0x73e796"]
    BB15["Block 15\n0x73e79b\n0x73e7a9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e690 | 0x73e69c | 0 | 2 |
| 1 | 0x73e6c6 | 0x73e6c9 | 1 | 2 |
| 2 | 0x73e6e6 | 0x73e6e9 | 1 | 2 |
| 3 | 0x73e7d3 | 0x73e7d8 | 1 | 2 |
| 4 | 0x73e7da | 0x73e7dd | 1 | 2 |
| 5 | 0x73e7df | 0x73e7e4 | 1 | 1 |
| 6 | 0x73e7eb | 0x73e7f0 | 3 | 0 |
| 7 | 0x73e6ef | 0x73e70e | 1 | 1 |
| 8 | 0x73e6cb | 0x73e6e4 | 1 | 1 |
| 9 | 0x73e69e | 0x73e6c4 | 1 | 1 |
| 10 | 0x73e716 | 0x73e71b | 3 | 2 |
| 11 | 0x73e7ac | 0x73e7d1 | 1 | 1 |
| 12 | 0x73e721 | 0x73e771 | 1 | 2 |
| 13 | 0x73e773 | 0x73e787 | 1 | 1 |
| 14 | 0x73e78c | 0x73e796 | 2 | 1 |
| 15 | 0x73e79b | 0x73e7a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 18 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 17 |
| `uStack_24` | local | 13 |
| `uStack_28` | local | 13 |
| `uStack_2c` | local | 13 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| call_arg | callee: (ram, 0x49e950, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4aac70, 8) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| call_arg | callee: (ram, 0x49e950, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073e690["FUN_0073e690"]
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_0073e690
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_0073e690 -->|"call"| FUN_007f2a50_callee
    FUN_0049e950_callee["FUN_0049e950"]
    FUN_0073e690 -->|"call"| FUN_0049e950_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0073e690 -->|"call"| FUN_004a9be0_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_0073e690 -->|"call"| FUN_004aa890_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_0073e690 -->|"call"| FUN_004aa2f0_callee
    FUN_004aac70_callee["FUN_004aac70"]
    FUN_0073e690 -->|"call"| FUN_004aac70_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_0073e690 -->|"call"| FUN_004aa6c0_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0073e690 -->|"call"| FUN_007f2a20_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_0073e690 -->|"call"| FUN_007f2a50_callee
    FUN_0049e950_callee["FUN_0049e950"]
    FUN_0073e690 -->|"call"| FUN_0049e950_callee
    FUN_004aa630_callee["FUN_004aa630"]
    FUN_0073e690 -->|"call"| FUN_004aa630_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0073e690 -->|"call"| FUN_004aa3f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073e800` | `—` | `0x73e800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x73e721` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x73e738` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x73e767` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x73e775` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x73e77d` | No | No |  |
| `FUN_004aac70` | `—` | `0x4aac70` | `0x73e787` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x73e796` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x73e79c` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x73e7ac` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x73e7c3` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x73e7cc` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x73e7df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73eb4d` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
