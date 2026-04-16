# Function: `FUN_005d44b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d44b0` |
| **Signature** | `undefined FUN_005d44b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d44b0\n0x5d44c5"]
    BB1["Block 1\n0x5d44d8\n0x5d44de"]
    BB2["Block 2\n0x5d44c7\n0x5d44d6"]
    BB3["Block 3\n0x5d44e1\n0x5d453a"]
    BB4["Block 4\n0x5d4540\n0x5d4544"]
    BB5["Block 5\n0x5d4546\n0x5d4557"]
    BB6["Block 6\n0x5d4559\n0x5d4568"]
    BB7["Block 7\n0x5d456b\n0x5d457e"]
    BB8["Block 8\n0x5d4580\n0x5d458f"]
    BB9["Block 9\n0x5d4592\n0x5d45a5"]
    BB10["Block 10\n0x5d45a8\n0x5d45b7"]
    BB11["Block 11\n0x5d45b9\n0x5d45dc"]
    BB12["Block 12\n0x5d460b\n0x5d4617"]
    BB13["Block 13\n0x5d45de\n0x5d45ea"]
    BB14["Block 14\n0x5d45f9\n0x5d4608"]
    BB15["Block 15\n0x5d45ec\n0x5d45f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d44b0 | 0x5d44c5 | 0 | 2 |
| 1 | 0x5d44d8 | 0x5d44de | 1 | 1 |
| 2 | 0x5d44c7 | 0x5d44d6 | 1 | 1 |
| 3 | 0x5d44e1 | 0x5d453a | 2 | 1 |
| 4 | 0x5d4540 | 0x5d4544 | 2 | 2 |
| 5 | 0x5d4546 | 0x5d4557 | 1 | 2 |
| 6 | 0x5d4559 | 0x5d4568 | 1 | 1 |
| 7 | 0x5d456b | 0x5d457e | 2 | 2 |
| 8 | 0x5d4580 | 0x5d458f | 1 | 1 |
| 9 | 0x5d4592 | 0x5d45a5 | 2 | 1 |
| 10 | 0x5d45a8 | 0x5d45b7 | 2 | 2 |
| 11 | 0x5d45b9 | 0x5d45dc | 1 | 2 |
| 12 | 0x5d460b | 0x5d4617 | 1 | 0 |
| 13 | 0x5d45de | 0x5d45ea | 1 | 2 |
| 14 | 0x5d45f9 | 0x5d4608 | 1 | 0 |
| 15 | 0x5d45ec | 0x5d45f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar5` | local | 3 |
| `piVar6` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d44b0["FUN_005d44b0"]
    FUN_005d4640_caller["FUN_005d4640"]
    FUN_005d4640_caller --> FUN_005d44b0
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_005d44b0 -->|"call"| FUN_005e47e0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005d44b0 -->|"call"| FUN_00743c60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005d44b0 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005d44b0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005d44b0 -->|"call"| FUN_00743c60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005d44b0 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005d44b0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005d44b0 -->|"call"| FUN_005e6080_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005d44b0 -->|"call"| FUN_005e61f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4640` | `—` | `0x5d4640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x5d450c` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5d4549` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5d455c` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5d4563` | No | Yes | FUN_0040ea15 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5d4570` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5d4583` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5d458a` | No | Yes | FUN_0040ea15 |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5d459d` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5d45c3` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 166 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d46a4` | FUN_005d4640 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
