# Function: `FUN_006fd720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd720` |
| **Signature** | `undefined FUN_006fd720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd720\n0x6fd727"]
    BB1["Block 1\n0x6fd729\n0x6fd74a"]
    BB2["Block 2\n0x6fd754\n0x6fd75a"]
    BB3["Block 3\n0x6fd760\n0x6fd764"]
    BB4["Block 4\n0x6fd766\n0x6fd76f"]
    BB5["Block 5\n0x6fd775\n0x6fd77e"]
    BB6["Block 6\n0x6fd780\n0x6fd791"]
    BB7["Block 7\n0x6fd793\n0x6fd799"]
    BB8["Block 8\n0x6fd79a\n0x6fd79a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd720 | 0x6fd727 | 0 | 2 |
| 1 | 0x6fd729 | 0x6fd74a | 1 | 1 |
| 2 | 0x6fd754 | 0x6fd75a | 2 | 1 |
| 3 | 0x6fd760 | 0x6fd764 | 2 | 2 |
| 4 | 0x6fd766 | 0x6fd76f | 1 | 1 |
| 5 | 0x6fd775 | 0x6fd77e | 2 | 2 |
| 6 | 0x6fd780 | 0x6fd791 | 1 | 2 |
| 7 | 0x6fd793 | 0x6fd799 | 1 | 1 |
| 8 | 0x6fd79a | 0x6fd79a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fd720["FUN_006fd720"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006fd720
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_006fd720 -->|"call"| FUN_007faec0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006fd720 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006fd720 -->|"call"| FUN_007f3820_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_006fd720 -->|"call"| FUN_00731850_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_006fd720 -->|"call"| FUN_00731e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x6fd72c` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fd742` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fd767` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x6fd785` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x6fd794` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3ef5c` | `0xc3ef5c` | .data | 2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca7a` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef5c` | — | FUN_006fd720 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
