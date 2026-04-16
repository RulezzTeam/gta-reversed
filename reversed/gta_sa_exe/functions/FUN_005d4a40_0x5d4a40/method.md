# Function: `FUN_005d4a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4a40` |
| **Signature** | `undefined FUN_005d4a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4a40\n0x5d4a63"]
    BB1["Block 1\n0x5d4a70\n0x5d4aa0"]
    BB2["Block 2\n0x5d4aa2\n0x5d4ab2"]
    BB3["Block 3\n0x5d4ab4\n0x5d4ab6"]
    BB4["Block 4\n0x5d4abc\n0x5d4ac2"]
    BB5["Block 5\n0x5d4ab8\n0x5d4aba"]
    BB6["Block 6\n0x5d4ac4\n0x5d4aca"]
    BB7["Block 7\n0x5d4acd\n0x5d4ae1"]
    BB8["Block 8\n0x5d4af5\n0x5d4af5"]
    BB9["Block 9\n0x5d4ae3\n0x5d4af3"]
    BB10["Block 10\n0x5d4af7\n0x5d4b2c"]
    BB11["Block 11\n0x5d4b34\n0x5d4b3a"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4a40 | 0x5d4a63 | 0 | 2 |
| 1 | 0x5d4a70 | 0x5d4aa0 | 2 | 2 |
| 2 | 0x5d4aa2 | 0x5d4ab2 | 1 | 2 |
| 3 | 0x5d4ab4 | 0x5d4ab6 | 1 | 2 |
| 4 | 0x5d4abc | 0x5d4ac2 | 1 | 1 |
| 5 | 0x5d4ab8 | 0x5d4aba | 1 | 1 |
| 6 | 0x5d4ac4 | 0x5d4aca | 2 | 1 |
| 7 | 0x5d4acd | 0x5d4ae1 | 3 | 2 |
| 8 | 0x5d4af5 | 0x5d4af5 | 1 | 1 |
| 9 | 0x5d4ae3 | 0x5d4af3 | 1 | 1 |
| 10 | 0x5d4af7 | 0x5d4b2c | 2 | 2 |
| 11 | 0x5d4b34 | 0x5d4b3a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_38` | local | 15 |
| `iStack_40` | local | 14 |
| `iStack_44` | local | 14 |
| `iVar1` | local | 5 |
| `iVar3` | local | 3 |
| `uStack_3c` | local | 14 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x614670, 8) |
| call_arg | callee: (ram, 0x5a1ef0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d2220, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4a40["FUN_005d4a40"]
    FUN_005d0890_caller["FUN_005d0890"]
    FUN_005d0890_caller --> FUN_005d4a40
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4a40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4a40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4a40 -->|"call"| FUN_005d1300_callee
    FUN_00614670_callee["FUN_00614670"]
    FUN_005d4a40 -->|"call"| FUN_00614670_callee
    FUN_005a1ef0_callee["FUN_005a1ef0"]
    FUN_005d4a40 -->|"call"| FUN_005a1ef0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_005d4a40 -->|"call"| FUN_005a1d70_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4a40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4a40 -->|"call"| FUN_005d1300_callee
    FUN_005d2220_callee["FUN_005d2220"]
    FUN_005d4a40 -->|"call"| FUN_005d2220_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005d4a40 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0890` | `—` | `0x5d0890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4a55` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4a77` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4a83` | No | No |  |
| `FUN_00614670` | `—` | `0x614670` | `0x5d4ac5` | No | No |  |
| `FUN_005a1ef0` | `—` | `0x5a1ef0` | `0x5d4ad7` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x5d4aec` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4afe` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4b0a` | No | No |  |
| `FUN_005d2220` | `—` | `0x5d2220` | `0x5d4b17` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5d4b1d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 39 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d089a` | FUN_005d0890 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
