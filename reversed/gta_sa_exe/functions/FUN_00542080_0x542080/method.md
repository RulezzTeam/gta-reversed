# Function: `FUN_00542080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542080` |
| **Signature** | `undefined FUN_00542080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x536e10\n0x542080"]
    BB1["Block 1\n0x536e15\n0x536e15"]
    BB2["Block 2\n0x536e20\n0x536e2b"]
    BB3["Block 3\n0x536e2d\n0x536e2f"]
    BB4["Block 4\n0x536e31\n0x536e36"]
    BB5["Block 5\n0x536e38\n0x536e3a"]
    BB6["Block 6\n0x536e3d\n0x536e41"]
    BB7["Block 7\n0x536e43\n0x536e46"]
    BB8["Block 8\n0x536e49\n0x536e74"]
    BB9["Block 9\n0x536e76\n0x536e76"]
    BB10["Block 10\n0x536e7f\n0x536e80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536e10 | 0x542080 | 0 | 1 |
| 1 | 0x536e15 | 0x536e15 | 3 | 2 |
| 2 | 0x536e20 | 0x536e2b | 1 | 2 |
| 3 | 0x536e2d | 0x536e2f | 1 | 1 |
| 4 | 0x536e31 | 0x536e36 | 2 | 2 |
| 5 | 0x536e38 | 0x536e3a | 1 | 1 |
| 6 | 0x536e3d | 0x536e41 | 2 | 2 |
| 7 | 0x536e43 | 0x536e46 | 1 | 1 |
| 8 | 0x536e49 | 0x536e74 | 2 | 2 |
| 9 | 0x536e76 | 0x536e76 | 1 | 1 |
| 10 | 0x536e7f | 0x536e80 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542080["FUN_00542080"]
    Unwind_0083c988_caller["Unwind@0083c988"]
    Unwind_0083c988_caller --> FUN_00542080
    Unwind_0083c968_caller["Unwind@0083c968"]
    Unwind_0083c968_caller --> FUN_00542080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c988` | `—` | `0x83c988` |
| `Unwind@0083c968` | `—` | `0x83c968` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7448c` | `0xb7448c` | .data | 37 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c971` | Unwind@0083c968 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c991` | Unwind@0083c988 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x536e10` | FUN_00536e10 | FUN_00542080 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
