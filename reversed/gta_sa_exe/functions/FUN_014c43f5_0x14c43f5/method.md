# Function: `FUN_014c43f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c43f5` |
| **Signature** | `undefined FUN_014c43f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14c43f5\n0x14c43fe"]
    BB1["Block 1\n0x14c4413\n0x14c442d"]
    BB2["Block 2\n0x14c442f\n0x14c443c"]
    BB3["Block 3\n0x14c443d\n0x14c444d"]
    BB4["Block 4\n0x14c4459\n0x14c445a"]
    BB5["Block 5\n0x14c444f\n0x14c4457"]
    BB6["Block 6\n0x14c4400\n0x14c4407"]
    BB7["Block 7\n0x14c4409\n0x14c440c"]
    BB8["Block 8\n0x14c440e\n0x14c4412"]
    BB9["Block 9\n0x14c4462\n0x14c4463"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c43f5 | 0x14c43fe | 0 | 2 |
| 1 | 0x14c4413 | 0x14c442d | 1 | 2 |
| 2 | 0x14c442f | 0x14c443c | 1 | 1 |
| 3 | 0x14c443d | 0x14c444d | 2 | 2 |
| 4 | 0x14c4459 | 0x14c445a | 1 | 1 |
| 5 | 0x14c444f | 0x14c4457 | 1 | 1 |
| 6 | 0x14c4400 | 0x14c4407 | 1 | 2 |
| 7 | 0x14c4409 | 0x14c440c | 1 | 2 |
| 8 | 0x14c440e | 0x14c4412 | 1 | 0 |
| 9 | 0x14c4462 | 0x14c4463 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x100060dc, 4) |
| call_arg | callee: (ram, 0x100060d8, 4) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c4464, 8) |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| call_arg | callee: (unique, 0x10000081, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c43f5["FUN_014c43f5"]
    FUN_014c2a38_caller["FUN_014c2a38"]
    FUN_014c2a38_caller --> FUN_014c43f5
    None_callee[""]
    FUN_014c43f5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c43f5 --->|"indirect"| None_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c43f5 -->|"call"| FUN_014c1db6_callee
    FUN_014c4464_callee["FUN_014c4464"]
    FUN_014c43f5 -->|"call"| FUN_014c4464_callee
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c43f5 -->|"call"| FUN_014c1e17_callee
    None_callee[""]
    FUN_014c43f5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c2a38` | `—` | `0x14c2a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060dc, 4)` | `—` | `(ram, 0x100060dc, 4)` | `0x14c441b` | Yes | No |  |
| `(ram, 0x100060d8, 4)` | `—` | `(ram, 0x100060d8, 4)` | `0x14c4430` | Yes | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c4434` | No | No |  |
| `FUN_014c4464` | `—` | `0x14c4464` | `0x14c4441` | No | No |  |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c4451` | No | No |  |
| `(unique, 0x10000081, 4)` | `—` | `(unique, 0x10000081, 4)` | `0x14c445a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2b63` | FUN_014c2a38 | — | UNCONDITIONAL_CALL | Yes | Yes |
