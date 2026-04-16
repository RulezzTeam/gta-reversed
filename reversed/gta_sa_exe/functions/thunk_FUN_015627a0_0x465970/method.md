# Function: `thunk_FUN_015627a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465970` |
| **Signature** | `undefined thunk_FUN_015627a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015627a0` @ `0x15627a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x465970\n0x15627b7"]
    BB1["Block 1\n0x15627bd\n0x15627cb"]
    BB2["Block 2\n0x15627d1\n0x15627d1"]
    BB3["Block 3\n0x15627d3\n0x15627dd"]
    BB4["Block 4\n0x15627eb\n0x15627ef"]
    BB5["Block 5\n0x15627f1\n0x1562801"]
    BB6["Block 6\n0x1562808\n0x1562808"]
    BB7["Block 7\n0x1562803\n0x1562806"]
    BB8["Block 8\n0x156280b\n0x1562864"]
    BB9["Block 9\n0x1562867\n0x1562869"]
    BB10["Block 10\n0x15627df\n0x15627e4"]
    BB11["Block 11\n0x15627e6\n0x15627e8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465970 | 0x15627b7 | 0 | 2 |
| 1 | 0x15627bd | 0x15627cb | 1 | 2 |
| 2 | 0x15627d1 | 0x15627d1 | 1 | 1 |
| 3 | 0x15627d3 | 0x15627dd | 2 | 2 |
| 4 | 0x15627eb | 0x15627ef | 1 | 2 |
| 5 | 0x15627f1 | 0x1562801 | 1 | 2 |
| 6 | 0x1562808 | 0x1562808 | 1 | 1 |
| 7 | 0x1562803 | 0x1562806 | 1 | 1 |
| 8 | 0x156280b | 0x1562864 | 2 | 1 |
| 9 | 0x1562867 | 0x1562869 | 4 | 0 |
| 10 | 0x15627df | 0x15627e4 | 1 | 2 |
| 11 | 0x15627e6 | 0x15627e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 |
| parameter | param_7 | undefined1 |
| parameter | param_8 | undefined1 |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x485133` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dca1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15627a0` | FUN_015627a0 | thunk_FUN_015627a0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
