# Function: `FUN_00731f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731f20` |
| **Signature** | `undefined FUN_00731f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x731f20\n0x731f3e"]
    BB1["Block 1\n0x731f40\n0x731f58"]
    BB2["Block 2\n0x731f6d\n0x731f6d"]
    BB3["Block 3\n0x731f5a\n0x731f6b"]
    BB4["Block 4\n0x731f7f\n0x731f81"]
    BB5["Block 5\n0x731f86\n0x731fd3"]
    BB6["Block 6\n0x731fd5\n0x731ffc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731f20 | 0x731f3e | 0 | 2 |
| 1 | 0x731f40 | 0x731f58 | 1 | 2 |
| 2 | 0x731f6d | 0x731f6d | 1 | 1 |
| 3 | 0x731f5a | 0x731f6b | 1 | 1 |
| 4 | 0x731f7f | 0x731f81 | 3 | 1 |
| 5 | 0x731f86 | 0x731fd3 | 2 | 2 |
| 6 | 0x731fd5 | 0x731ffc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `psVar5` | local | 3 |
| `puStack_8` | local | 9 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 9 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 10 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x731ad0, 8) |
| call_arg | callee: (ram, 0x731b80, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000ca, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f34d0, 8) |
| call_arg | callee: (ram, 0x7f3500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731f20["FUN_00731f20"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_00731f20
    operator_new_callee["operator_new"]
    FUN_00731f20 -->|"call"| operator_new_callee
    FUN_00731ad0_callee["FUN_00731ad0"]
    FUN_00731f20 -->|"call"| FUN_00731ad0_callee
    FUN_00731b80_callee["FUN_00731b80"]
    FUN_00731f20 -->|"call"| FUN_00731b80_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00731f20 -->|"call"| FUN_0053cf30_callee
    FUN_007f34d0_callee["FUN_007f34d0"]
    FUN_00731f20 -->|"call"| FUN_007f34d0_callee
    FUN_007f3500_callee["FUN_007f3500"]
    FUN_00731f20 -->|"call"| FUN_007f3500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x731f42` | No | No |  |
| `FUN_00731ad0` | `—` | `0x731ad0` | `0x731f66` | No | No |  |
| `FUN_00731b80` | `—` | `0x731b80` | `0x731f86` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x731fa4` | No | No |  |
| `FUN_007f34d0` | `—` | `0x7f34d0` | `0x731fda` | No | No |  |
| `FUN_007f3500` | `—` | `0x7f3500` | `0x731fe4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 72 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd610` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
