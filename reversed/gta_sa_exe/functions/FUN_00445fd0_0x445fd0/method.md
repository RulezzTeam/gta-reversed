# Function: `FUN_00445fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445fd0` |
| **Signature** | `undefined FUN_00445fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x445fd0\n0x445fdd"]
    BB1["Block 1\n0x445fdf\n0x445fea"]
    BB2["Block 2\n0x445ff0\n0x445ff0"]
    BB3["Block 3\n0x445fec\n0x445fee"]
    BB4["Block 4\n0x445ff2\n0x445fff"]
    BB5["Block 5\n0x446001\n0x44601b"]
    BB6["Block 6\n0x44601d\n0x446029"]
    BB7["Block 7\n0x44602b\n0x446036"]
    BB8["Block 8\n0x44604d\n0x44604d"]
    BB9["Block 9\n0x446038\n0x446048"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445fd0 | 0x445fdd | 0 | 2 |
| 1 | 0x445fdf | 0x445fea | 1 | 2 |
| 2 | 0x445ff0 | 0x445ff0 | 2 | 1 |
| 3 | 0x445fec | 0x445fee | 1 | 1 |
| 4 | 0x445ff2 | 0x445fff | 2 | 2 |
| 5 | 0x446001 | 0x44601b | 1 | 2 |
| 6 | 0x44601d | 0x446029 | 1 | 2 |
| 7 | 0x44602b | 0x446036 | 1 | 2 |
| 8 | 0x44604d | 0x44604d | 3 | 0 |
| 9 | 0x446038 | 0x446048 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00445fd0["FUN_00445fd0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00445fd0
    FUN_004464c6_caller["FUN_004464c6"]
    FUN_004464c6_caller --> FUN_00445fd0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00445fd0 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_004464c6` | `—` | `0x4464c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x446048` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096ab8c` | `0x96ab8c` | .data | 8 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446534` | FUN_004464c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c3d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d3e` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96ab8c` | — | FUN_00445fd0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
