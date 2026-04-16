# Function: `FUN_005e8627`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8627` |
| **Signature** | `undefined FUN_005e8627(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8627\n0x5e8661"]
    BB1["Block 1\n0x5e8663\n0x5e86a5"]
    BB2["Block 2\n0x5e86ae\n0x5e86fc"]
    BB3["Block 3\n0x5e86fe\n0x5e86ff"]
    BB4["Block 4\n0x5e8704\n0x5e8712"]
    BB5["Block 5\n0x5e8714\n0x5e8714"]
    BB6["Block 6\n0x5e8719\n0x5e8721"]
    BB7["Block 7\n0x5e8723\n0x5e8729"]
    BB8["Block 8\n0x5e8733\n0x5e8741"]
    BB9["Block 9\n0x5e8743\n0x5e8743"]
    BB10["Block 10\n0x5e8749\n0x5e878b"]
    BB11["Block 11\n0x5e878d\n0x5e879c"]
    BB12["Block 12\n0x5e879f\n0x5e87ad"]
    BB13["Block 13\n0x5e87af\n0x5e87b0"]
    BB14["Block 14\n0x5e87b5\n0x5e8823"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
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
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8627 | 0x5e8661 | 0 | 2 |
| 1 | 0x5e8663 | 0x5e86a5 | 1 | 1 |
| 2 | 0x5e86ae | 0x5e86fc | 2 | 2 |
| 3 | 0x5e86fe | 0x5e86ff | 1 | 1 |
| 4 | 0x5e8704 | 0x5e8712 | 2 | 2 |
| 5 | 0x5e8714 | 0x5e8714 | 1 | 1 |
| 6 | 0x5e8719 | 0x5e8721 | 2 | 2 |
| 7 | 0x5e8723 | 0x5e8729 | 1 | 1 |
| 8 | 0x5e8733 | 0x5e8741 | 2 | 2 |
| 9 | 0x5e8743 | 0x5e8743 | 1 | 1 |
| 10 | 0x5e8749 | 0x5e878b | 2 | 2 |
| 11 | 0x5e878d | 0x5e879c | 1 | 1 |
| 12 | 0x5e879f | 0x5e87ad | 2 | 2 |
| 13 | 0x5e87af | 0x5e87b0 | 1 | 1 |
| 14 | 0x5e87b5 | 0x5e8823 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 29 |
| `uStack00000004` | local | 28 |
| `uStack00000005` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x45ec20, 8) |
| call_arg | callee: (ram, 0x409c90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46abc0, 8) |
| global_write | addr: (unique, 0x100001d4, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x43a960, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| call_arg | callee: (ram, 0x698ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e6320, 8) |
| call_arg | callee: (ram, 0x611570, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4e6ac0, 8) |
| call_arg | callee: (ram, 0x4e1360, 8) |
| call_arg | callee: (ram, 0x607300, 8) |
| call_arg | callee: (ram, 0x6074e0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| call_arg | callee: (ram, 0x5de920, 8) |
| call_arg | callee: (ram, 0x542450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8627["FUN_005e8627"]
    FUN_0040136c_caller["FUN_0040136c"]
    FUN_0040136c_caller --> FUN_005e8627
    thunk_FUN_01561870_callee["thunk_FUN_01561870"]
    FUN_005e8627 -->|"call"| thunk_FUN_01561870_callee
    FUN_00409c90_callee["FUN_00409c90"]
    FUN_005e8627 -->|"call"| FUN_00409c90_callee
    thunk_FUN_01569cd0_callee["thunk_FUN_01569cd0"]
    FUN_005e8627 -->|"call"| thunk_FUN_01569cd0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005e8627 -->|"call"| FUN_00563280_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_005e8627 -->|"call"| FUN_00587c60_callee
    thunk_FUN_0156adc0_callee["thunk_FUN_0156adc0"]
    FUN_005e8627 -->|"call"| thunk_FUN_0156adc0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e8627 -->|"call"| FUN_00571a00_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_005e8627 -->|"call"| FUN_005393f0_callee
    FUN_00698ef0_callee["FUN_00698ef0"]
    FUN_005e8627 -->|"call"| FUN_00698ef0_callee
    FUN_005e6320_callee["FUN_005e6320"]
    FUN_005e8627 -->|"call"| FUN_005e6320_callee
    FUN_00611570_callee["FUN_00611570"]
    FUN_005e8627 -->|"call"| FUN_00611570_callee
    None_callee[""]
    FUN_005e8627 --->|"indirect"| None_callee
    FUN_004e6ac0_callee["FUN_004e6ac0"]
    FUN_005e8627 -->|"call"| FUN_004e6ac0_callee
    FUN_004e1360_callee["FUN_004e1360"]
    FUN_005e8627 -->|"call"| FUN_004e1360_callee
    FUN_00607300_callee["FUN_00607300"]
    FUN_005e8627 -->|"call"| FUN_00607300_callee
    FUN_006074e0_callee["FUN_006074e0"]
    FUN_005e8627 -->|"call"| FUN_006074e0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e8627 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040136c` | `—` | `0x40136c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01561870` | `—` | `0x45ec20` | `0x5e8651` | No | Yes | FUN_01561870 |
| `FUN_00409c90` | `—` | `0x409c90` | `0x5e867b` | No | No |  |
| `thunk_FUN_01569cd0` | `—` | `0x46abc0` | `0x5e869d` | No | Yes | FUN_01569cd0 |
| `FUN_00563280` | `—` | `0x563280` | `0x5e86af` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x5e86e0` | No | No |  |
| `thunk_FUN_0156adc0` | `—` | `0x43a960` | `0x5e86e6` | No | Yes | FUN_0156adc0 |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e86ff` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x5e8714` | No | No |  |
| `FUN_00698ef0` | `—` | `0x698ef0` | `0x5e8724` | No | No |  |
| `FUN_005e6320` | `—` | `0x5e6320` | `0x5e8735` | No | No |  |
| `FUN_00611570` | `—` | `0x611570` | `0x5e874c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e8762` | Yes | No |  |
| `FUN_004e6ac0` | `—` | `0x4e6ac0` | `0x5e876d` | No | No |  |
| `FUN_004e1360` | `—` | `0x4e1360` | `0x5e877a` | No | No |  |
| `FUN_00607300` | `—` | `0x607300` | `0x5e878d` | No | No |  |
| `FUN_006074e0` | `—` | `0x6074e0` | `0x5e8797` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e87b0` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5e87ca` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x5e87de` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x5e87f1` | No | No |  |
| `FUN_005de920` | `—` | `0x5de920` | `0x5e87fd` | No | No |  |
| `FUN_00542450` | `—` | `0x542450` | `0x5e880c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 70 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40137f` | FUN_0040136c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005e8627 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
