# Function: `FUN_005d95b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d95b0` |
| **Signature** | `undefined FUN_005d95b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d95b0\n0x5d95c2"]
    BB1["Block 1\n0x5d95c4\n0x5d95c6"]
    BB2["Block 2\n0x5d95c8\n0x5d95ed"]
    BB3["Block 3\n0x5d95ef\n0x5d95ef"]
    BB4["Block 4\n0x5d95f2\n0x5d95f2"]
    BB5["Block 5\n0x5d95f9\n0x5d95fd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d95b0 | 0x5d95c2 | 0 | 2 |
| 1 | 0x5d95c4 | 0x5d95c6 | 1 | 2 |
| 2 | 0x5d95c8 | 0x5d95ed | 1 | 2 |
| 3 | 0x5d95ef | 0x5d95ef | 1 | 1 |
| 4 | 0x5d95f2 | 0x5d95f2 | 2 | 1 |
| 5 | 0x5d95f9 | 0x5d95fd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c02d28` | `0xc02d28` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da455` | FUN_005da450 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
