# Function: `thunk_FUN_01564e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410730` |
| **Signature** | `undefined thunk_FUN_01564e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564e90` @ `0x1564e90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x410730\n0x1564ea3"]
    BB1["Block 1\n0x1564ea9\n0x1564eb0"]
    BB2["Block 2\n0x1564ea5\n0x1564ea7"]
    BB3["Block 3\n0x1564eb2\n0x1564ec0"]
    BB4["Block 4\n0x1564ec2\n0x1564ecb"]
    BB5["Block 5\n0x1564ecd\n0x1564ed2"]
    BB6["Block 6\n0x1564ed4\n0x1564edc"]
    BB7["Block 7\n0x1564ede\n0x1564ee4"]
    BB8["Block 8\n0x1564ee6\n0x1564ee6"]
    BB9["Block 9\n0x1564eeb\n0x1564ef2"]
    BB10["Block 10\n0x1564ef4\n0x1564ef7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410730 | 0x1564ea3 | 0 | 2 |
| 1 | 0x1564ea9 | 0x1564eb0 | 1 | 1 |
| 2 | 0x1564ea5 | 0x1564ea7 | 1 | 1 |
| 3 | 0x1564eb2 | 0x1564ec0 | 2 | 2 |
| 4 | 0x1564ec2 | 0x1564ecb | 2 | 2 |
| 5 | 0x1564ecd | 0x1564ed2 | 1 | 2 |
| 6 | 0x1564ed4 | 0x1564edc | 1 | 2 |
| 7 | 0x1564ede | 0x1564ee4 | 1 | 2 |
| 8 | 0x1564ee6 | 0x1564ee6 | 1 | 1 |
| 9 | 0x1564eeb | 0x1564ef2 | 5 | 2 |
| 10 | 0x1564ef4 | 0x1564ef7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564e90["thunk_FUN_01564e90"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> thunk_FUN_01564e90
    FUN_01567210_caller["FUN_01567210"]
    FUN_01567210_caller --> thunk_FUN_01564e90
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    thunk_FUN_01564e90 -->|"call"| FUN_0040f9e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |
| `FUN_01567210` | `—` | `0x1567210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x1564ee6` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 9 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408a53` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408be5` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156723a` | FUN_01567210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564e90` | FUN_01564e90 | thunk_FUN_01564e90 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
