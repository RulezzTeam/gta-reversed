# Function: `FUN_0059eeb7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eeb7` |
| **Signature** | `undefined FUN_0059eeb7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x59eeb7\n0x59ef07"]
    BB1["Block 1\n0x59ef0d\n0x59ef0d"]
    BB2["Block 2\n0x59ef09\n0x59ef0b"]
    BB3["Block 3\n0x59ef0f\n0x59ef52"]
    BB4["Block 4\n0x59ef58\n0x59ef5d"]
    BB5["Block 5\n0x59ef54\n0x59ef56"]
    BB6["Block 6\n0x59ef60\n0x59ef77"]
    BB7["Block 7\n0x59ef79\n0x59ef82"]
    BB8["Block 8\n0x59ef88\n0x59efd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eeb7 | 0x59ef07 | 0 | 2 |
| 1 | 0x59ef0d | 0x59ef0d | 1 | 1 |
| 2 | 0x59ef09 | 0x59ef0b | 1 | 1 |
| 3 | 0x59ef0f | 0x59ef52 | 2 | 2 |
| 4 | 0x59ef58 | 0x59ef5d | 1 | 1 |
| 5 | 0x59ef54 | 0x59ef56 | 1 | 1 |
| 6 | 0x59ef60 | 0x59ef77 | 2 | 2 |
| 7 | 0x59ef79 | 0x59ef82 | 1 | 1 |
| 8 | 0x59ef88 | 0x59efd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar3` | local | 3 |
| `pvStack_4` | local | 11 |
| `uVar1` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a1d10, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532b20, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532ae0, 8) |
| call_arg | callee: (ram, 0x4d6720, 8) |
| call_arg | callee: (ram, 0x734e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734940, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000fe, 4) |
| call_arg | callee: (ram, 0x5a0760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000106, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059eeb7["FUN_0059eeb7"]
    FUN_00407615_caller["FUN_00407615"]
    FUN_00407615_caller --> FUN_0059eeb7
    FUN_005a1d10_callee["FUN_005a1d10"]
    FUN_0059eeb7 -->|"call"| FUN_005a1d10_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0059eeb7 -->|"call"| FUN_00734a40_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_0059eeb7 -->|"call"| FUN_00532b20_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0059eeb7 -->|"call"| FUN_007c51a0_callee
    FUN_00532ae0_callee["FUN_00532ae0"]
    FUN_0059eeb7 -->|"call"| FUN_00532ae0_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_0059eeb7 -->|"call"| FUN_004d6720_callee
    FUN_00734e50_callee["FUN_00734e50"]
    FUN_0059eeb7 -->|"call"| FUN_00734e50_callee
    FUN_00734940_callee["FUN_00734940"]
    FUN_0059eeb7 -->|"call"| FUN_00734940_callee
    FUN_005a0760_callee["FUN_005a0760"]
    FUN_0059eeb7 -->|"call"| FUN_005a0760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407615` | `—` | `0x407615` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1d10` | `—` | `0x5a1d10` | `0x59eecf` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x59eeea` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x59eefc` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x59ef10` | No | No |  |
| `FUN_00532ae0` | `—` | `0x532ae0` | `0x59ef25` | No | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x59ef2e` | No | No |  |
| `FUN_00734e50` | `—` | `0x734e50` | `0x59ef67` | No | No |  |
| `FUN_00734940` | `—` | `0x734940` | `0x59ef7a` | No | No |  |
| `FUN_005a0760` | `—` | `0x5a0760` | `0x59efac` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 71 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407628` | FUN_00407615 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0059eeb7 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
