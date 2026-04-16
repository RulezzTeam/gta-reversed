# Function: `FUN_005b8f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8f00` |
| **Signature** | `undefined FUN_005b8f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8f00\n0x5b8f47"]
    BB1["Block 1\n0x5b8f49\n0x5b8f56"]
    BB2["Block 2\n0x5b8f58\n0x5b8f6f"]
    BB3["Block 3\n0x5b8f71\n0x5b8f7d"]
    BB4["Block 4\n0x5b8f83\n0x5b8f88"]
    BB5["Block 5\n0x5b8f7f\n0x5b8f81"]
    BB6["Block 6\n0x5b8f8b\n0x5b8f8d"]
    BB7["Block 7\n0x5b8f93\n0x5b8fdc"]
    BB8["Block 8\n0x5b8fee\n0x5b8fee"]
    BB9["Block 9\n0x5b8fde\n0x5b8fec"]
    BB10["Block 10\n0x5b8ff0\n0x5b9010"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8f00 | 0x5b8f47 | 0 | 2 |
| 1 | 0x5b8f49 | 0x5b8f56 | 1 | 1 |
| 2 | 0x5b8f58 | 0x5b8f6f | 2 | 2 |
| 3 | 0x5b8f71 | 0x5b8f7d | 1 | 2 |
| 4 | 0x5b8f83 | 0x5b8f88 | 1 | 1 |
| 5 | 0x5b8f7f | 0x5b8f81 | 1 | 1 |
| 6 | 0x5b8f8b | 0x5b8f8d | 2 | 1 |
| 7 | 0x5b8f93 | 0x5b8fdc | 2 | 2 |
| 8 | 0x5b8fee | 0x5b8fee | 1 | 1 |
| 9 | 0x5b8fde | 0x5b8fec | 1 | 1 |
| 10 | 0x5b8ff0 | 0x5b9010 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puStack_8` | local | 19 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 19 |
| `pvVar3` | local | 3 |
| `uStack_4` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b6890, 8) |
| call_arg | callee: (ram, 0x590d00, 8) |
| call_arg | callee: (ram, 0x5b65a0, 8) |
| call_arg | callee: (ram, 0x590d00, 8) |
| call_arg | callee: (ram, 0x4c8780, 8) |
| call_arg | callee: (ram, 0x590d00, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x590d00, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5b8340, 8) |
| call_arg | callee: (ram, 0x5d5bc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b8f00["FUN_005b8f00"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b8f00
    FUN_005b6890_callee["FUN_005b6890"]
    FUN_005b8f00 -->|"call"| FUN_005b6890_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_005b8f00 -->|"call"| FUN_00590d00_callee
    FUN_005b65a0_callee["FUN_005b65a0"]
    FUN_005b8f00 -->|"call"| FUN_005b65a0_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_005b8f00 -->|"call"| FUN_00590d00_callee
    FUN_004c8780_callee["FUN_004c8780"]
    FUN_005b8f00 -->|"call"| FUN_004c8780_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_005b8f00 -->|"call"| FUN_00590d00_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b8f00 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005b8f00 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005b8f00 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005b8f00 -->|"call"| FUN_00731a00_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005b8f00 -->|"call"| FUN_007f39f0_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005b8f00 -->|"call"| FUN_007f39f0_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_005b8f00 -->|"call"| FUN_00590d00_callee
    operator_new_callee["operator_new"]
    FUN_005b8f00 -->|"call"| operator_new_callee
    FUN_005b8340_callee["FUN_005b8340"]
    FUN_005b8f00 -->|"call"| FUN_005b8340_callee
    FUN_005d5bc0_callee["FUN_005d5bc0"]
    FUN_005b8f00 -->|"call"| FUN_005d5bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005b6890` | `—` | `0x5b6890` | `0x5b8f17` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x5b8f1c` | No | No |  |
| `FUN_005b65a0` | `—` | `0x5b65a0` | `0x5b8f21` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x5b8f26` | No | No |  |
| `FUN_004c8780` | `—` | `0x4c8780` | `0x5b8f2b` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x5b8f30` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5b8f3a` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5b8f4e` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5b8f5e` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5b8f64` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5b8f9f` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5b8fb4` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x5b8fbe` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5b8fc5` | No | No |  |
| `FUN_005b8340` | `—` | `0x5b8340` | `0x5b8fe7` | No | No |  |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` | `0x5b8ffd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 131 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b926e` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
