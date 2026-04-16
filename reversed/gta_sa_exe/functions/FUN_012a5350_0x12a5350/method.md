# Function: `FUN_012a5350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5350` |
| **Signature** | `undefined FUN_012a5350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5350\n0x12a5362"]
    BB1["Block 1\n0x12a5364\n0x12a5367"]
    BB2["Block 2\n0x12a536a\n0x12a5382"]
    BB3["Block 3\n0x12a5388\n0x12a53b8"]
    BB4["Block 4\n0x12a5384\n0x12a5386"]
    BB5["Block 5\n0x12a53bb\n0x12a53be"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5350 | 0x12a5362 | 0 | 2 |
| 1 | 0x12a5364 | 0x12a5367 | 1 | 1 |
| 2 | 0x12a536a | 0x12a5382 | 2 | 2 |
| 3 | 0x12a5388 | 0x12a53b8 | 1 | 1 |
| 4 | 0x12a5384 | 0x12a5386 | 1 | 1 |
| 5 | 0x12a53bb | 0x12a53be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pvStack_10` | local | 4 |
| `pvStack_8` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5350["FUN_012a5350"]
    FUN_012a5410_caller["FUN_012a5410"]
    FUN_012a5410_caller --> FUN_012a5350
    FUN_012a4c60_callee["FUN_012a4c60"]
    FUN_012a5350 -->|"call"| FUN_012a4c60_callee
    None_callee[""]
    FUN_012a5350 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_012a5350 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5410` | `—` | `0x12a5410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4c60` | `—` | `0x12a4c60` | `0x12a5359` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a5379` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a53b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a54a7` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
