# Function: `FUN_0050d090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d090` |
| **Signature** | `undefined FUN_0050d090(void)` |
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
    BB0["Block 0\n0x50d090\n0x50d0bc"]
    BB1["Block 1\n0x50d0be\n0x50d0c8"]
    BB2["Block 2\n0x50d0ca\n0x50d0cf"]
    BB3["Block 3\n0x50d100\n0x50d100"]
    BB4["Block 4\n0x50d0d1\n0x50d0fe"]
    BB5["Block 5\n0x50d104\n0x50d10a"]
    BB6["Block 6\n0x50d10c\n0x50d12c"]
    BB7["Block 7\n0x50d130\n0x50d136"]
    BB8["Block 8\n0x50d138\n0x50d141"]
    BB9["Block 9\n0x50d144\n0x50d14a"]
    BB10["Block 10\n0x50d14c\n0x50d155"]
    BB11["Block 11\n0x50d158\n0x50d15a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50d090 | 0x50d0bc | 0 | 2 |
| 1 | 0x50d0be | 0x50d0c8 | 1 | 2 |
| 2 | 0x50d0ca | 0x50d0cf | 1 | 2 |
| 3 | 0x50d100 | 0x50d100 | 3 | 1 |
| 4 | 0x50d0d1 | 0x50d0fe | 1 | 1 |
| 5 | 0x50d104 | 0x50d10a | 2 | 2 |
| 6 | 0x50d10c | 0x50d12c | 1 | 1 |
| 7 | 0x50d130 | 0x50d136 | 2 | 2 |
| 8 | 0x50d138 | 0x50d141 | 1 | 1 |
| 9 | 0x50d144 | 0x50d14a | 2 | 2 |
| 10 | 0x50d14c | 0x50d155 | 1 | 1 |
| 11 | 0x50d158 | 0x50d15a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050d090["FUN_0050d090"]
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0050d090
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050d090 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050d090 -->|"call"| FUN_006010a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50d0a0` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50d0b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522a1c` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
