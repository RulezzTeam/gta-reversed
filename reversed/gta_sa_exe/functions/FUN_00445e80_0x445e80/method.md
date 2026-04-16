# Function: `FUN_00445e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445e80` |
| **Signature** | `undefined FUN_00445e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x445e80\n0x445e93"]
    BB1["Block 1\n0x445e95\n0x445ea5"]
    BB2["Block 2\n0x445ea7\n0x445ea7"]
    BB3["Block 3\n0x445eac\n0x445eae"]
    BB4["Block 4\n0x445eb0\n0x445eb3"]
    BB5["Block 5\n0x445eb5\n0x445edc"]
    BB6["Block 6\n0x445ede\n0x445ee2"]
    BB7["Block 7\n0x445ee7\n0x445efe"]
    BB8["Block 8\n0x445f00\n0x445f04"]
    BB9["Block 9\n0x445f06\n0x445f0e"]
    BB10["Block 10\n0x445f10\n0x445f16"]
    BB11["Block 11\n0x445f18\n0x445f23"]
    BB12["Block 12\n0x445f25\n0x445f34"]
    BB13["Block 13\n0x445f37\n0x445f43"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445e80 | 0x445e93 | 0 | 2 |
| 1 | 0x445e95 | 0x445ea5 | 1 | 2 |
| 2 | 0x445ea7 | 0x445ea7 | 2 | 1 |
| 3 | 0x445eac | 0x445eae | 2 | 1 |
| 4 | 0x445eb0 | 0x445eb3 | 2 | 2 |
| 5 | 0x445eb5 | 0x445edc | 1 | 2 |
| 6 | 0x445ede | 0x445ee2 | 1 | 1 |
| 7 | 0x445ee7 | 0x445efe | 2 | 1 |
| 8 | 0x445f00 | 0x445f04 | 2 | 2 |
| 9 | 0x445f06 | 0x445f0e | 1 | 2 |
| 10 | 0x445f10 | 0x445f16 | 1 | 2 |
| 11 | 0x445f18 | 0x445f23 | 1 | 2 |
| 12 | 0x445f25 | 0x445f34 | 1 | 1 |
| 13 | 0x445f37 | 0x445f43 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 3 |
| `bVar3` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `pbVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00445e80["FUN_00445e80"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00445e80
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00445e80 -->|"call"| FUN_00821b40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00445e80 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x445ecb` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x445f2f` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096ab8c` | `0x96ab8c` | .data | 9 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446757` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44683d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446903` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
