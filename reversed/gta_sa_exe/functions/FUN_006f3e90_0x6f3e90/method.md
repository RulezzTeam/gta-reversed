# Function: `FUN_006f3e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3e90` |
| **Signature** | `undefined FUN_006f3e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3e90\n0x6f3e98"]
    BB1["Block 1\n0x6f3e9a\n0x6f3ea1"]
    BB2["Block 2\n0x6f3ea3\n0x6f3eab"]
    BB3["Block 3\n0x6f3ead\n0x6f3eb2"]
    BB4["Block 4\n0x6f3eb4\n0x6f3ebd"]
    BB5["Block 5\n0x6f3ebf\n0x6f3ec1"]
    BB6["Block 6\n0x6f3ec6\n0x6f3ece"]
    BB7["Block 7\n0x6f3ed0\n0x6f3ee5"]
    BB8["Block 8\n0x6f3ee7\n0x6f3ef3"]
    BB9["Block 9\n0x6f3f2d\n0x6f3f2d"]
    BB10["Block 10\n0x6f3ef5\n0x6f3ef9"]
    BB11["Block 11\n0x6f3efb\n0x6f3f23"]
    BB12["Block 12\n0x6f3f25\n0x6f3f2c"]
    BB13["Block 13\n0x6f3f34\n0x6f3f35"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3e90 | 0x6f3e98 | 0 | 2 |
| 1 | 0x6f3e9a | 0x6f3ea1 | 1 | 2 |
| 2 | 0x6f3ea3 | 0x6f3eab | 1 | 2 |
| 3 | 0x6f3ead | 0x6f3eb2 | 2 | 2 |
| 4 | 0x6f3eb4 | 0x6f3ebd | 1 | 2 |
| 5 | 0x6f3ebf | 0x6f3ec1 | 1 | 1 |
| 6 | 0x6f3ec6 | 0x6f3ece | 5 | 2 |
| 7 | 0x6f3ed0 | 0x6f3ee5 | 1 | 2 |
| 8 | 0x6f3ee7 | 0x6f3ef3 | 1 | 2 |
| 9 | 0x6f3f2d | 0x6f3f2d | 2 | 1 |
| 10 | 0x6f3ef5 | 0x6f3ef9 | 1 | 2 |
| 11 | 0x6f3efb | 0x6f3f23 | 1 | 2 |
| 12 | 0x6f3f25 | 0x6f3f2c | 1 | 0 |
| 13 | 0x6f3f34 | 0x6f3f35 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f2f40, 8) |
| call_arg | callee: (ram, 0x6f34d0, 8) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f3e90["FUN_006f3e90"]
    FUN_006f3f40_caller["FUN_006f3f40"]
    FUN_006f3f40_caller --> FUN_006f3e90
    FUN_006f2f40_callee["FUN_006f2f40"]
    FUN_006f3e90 -->|"call"| FUN_006f2f40_callee
    FUN_006f34d0_callee["FUN_006f34d0"]
    FUN_006f3e90 -->|"call"| FUN_006f34d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f3f40` | `—` | `0x6f3f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f2f40` | `—` | `0x6f2f40` | `0x6f3eb6` | No | No |  |
| `FUN_006f34d0` | `—` | `0x6f34d0` | `0x6f3ec1` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 42 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3f99` | FUN_006f3f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
