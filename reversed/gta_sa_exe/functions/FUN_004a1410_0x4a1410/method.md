# Function: `FUN_004a1410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1410` |
| **Signature** | `undefined FUN_004a1410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1410\n0x4a1541"]
    BB1["Block 1\n0x4a1543\n0x4a1588"]
    BB2["Block 2\n0x4a158b\n0x4a15a2"]
    BB3["Block 3\n0x4a15a4\n0x4a15a9"]
    BB4["Block 4\n0x4a15ab\n0x4a15cc"]
    BB5["Block 5\n0x4a15ce\n0x4a15d8"]
    BB6["Block 6\n0x4a15dd\n0x4a15f1"]
    BB7["Block 7\n0x4a15fb\n0x4a15fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1410 | 0x4a1541 | 0 | 2 |
| 1 | 0x4a1543 | 0x4a1588 | 1 | 1 |
| 2 | 0x4a158b | 0x4a15a2 | 2 | 2 |
| 3 | 0x4a15a4 | 0x4a15a9 | 1 | 2 |
| 4 | 0x4a15ab | 0x4a15cc | 2 | 2 |
| 5 | 0x4a15ce | 0x4a15d8 | 1 | 1 |
| 6 | 0x4a15dd | 0x4a15f1 | 2 | 1 |
| 7 | 0x4a15fb | 0x4a15fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_21` | param | 1 |
| `param_22` | param | 1 |
| `param_23` | param | 1 |
| `param_24` | param | 1 |
| `param_25` | param | 1 |
| `param_26` | param | 1 |
| `param_27` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_19 | int |
| parameter | param_18 | uint |
| parameter | param_17 | uint |
| parameter | param_16 | uint |
| parameter | param_15 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_27 | int |
| parameter | param_26 | uint |
| parameter | param_25 | uint |
| parameter | param_24 | uint |
| parameter | param_23 | int |
| parameter | param_22 | uint |
| parameter | param_21 | uint |
| parameter | param_20 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (ram, 0xa9ae6c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef6b0, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1410["FUN_004a1410"]
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_004a1410
    FUN_0059e480_caller["FUN_0059e480"]
    FUN_0059e480_caller --> FUN_004a1410
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_004a1410 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_004a1410 -->|"call"| FUN_007ef6b0_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_004a1410 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_0059e480` | `—` | `0x59e480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x4a15c2` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x4a15d0` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x4a15d8` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00a9ae6c` | `0xa9ae6c` | .data | 0 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3d74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a20ae` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a21aa` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e5d7` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9ae6c` | — | FUN_004a1410 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
