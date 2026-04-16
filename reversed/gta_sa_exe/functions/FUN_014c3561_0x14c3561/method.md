# Function: `FUN_014c3561`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3561` |
| **Signature** | `undefined FUN_014c3561(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3561\n0x14c3571"]
    BB1["Block 1\n0x14c3573\n0x14c3575"]
    BB2["Block 2\n0x14c357c\n0x14c358e"]
    BB3["Block 3\n0x14c3591\n0x14c359b"]
    BB4["Block 4\n0x14c359d\n0x14c35ba"]
    BB5["Block 5\n0x14c35c4\n0x14c35cc"]
    BB6["Block 6\n0x14c35ce\n0x14c35ce"]
    BB7["Block 7\n0x14c35d1\n0x14c3608"]
    BB8["Block 8\n0x14c360a\n0x14c3642"]
    BB9["Block 9\n0x14c3644\n0x14c3644"]
    BB10["Block 10\n0x14c3647\n0x14c3655"]
    BB11["Block 11\n0x14c35bc\n0x14c35bf"]
    BB12["Block 12\n0x14c3657\n0x14c365b"]
    BB13["Block 13\n0x14c3577\n0x14c357a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3561 | 0x14c3571 | 0 | 1 |
| 1 | 0x14c3573 | 0x14c3575 | 2 | 2 |
| 2 | 0x14c357c | 0x14c358e | 1 | 1 |
| 3 | 0x14c3591 | 0x14c359b | 2 | 2 |
| 4 | 0x14c359d | 0x14c35ba | 1 | 2 |
| 5 | 0x14c35c4 | 0x14c35cc | 1 | 2 |
| 6 | 0x14c35ce | 0x14c35ce | 1 | 1 |
| 7 | 0x14c35d1 | 0x14c3608 | 2 | 2 |
| 8 | 0x14c360a | 0x14c3642 | 2 | 2 |
| 9 | 0x14c3644 | 0x14c3644 | 1 | 1 |
| 10 | 0x14c3647 | 0x14c3655 | 2 | 1 |
| 11 | 0x14c35bc | 0x14c35bf | 1 | 1 |
| 12 | 0x14c3657 | 0x14c365b | 2 | 0 |
| 13 | 0x14c3577 | 0x14c357a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `iVar7` | local | 4 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar6` | local | 3 |
| `piVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x100060b4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c3561["FUN_014c3561"]
    FUN_014c31a7_caller["FUN_014c31a7"]
    FUN_014c31a7_caller --> FUN_014c3561
    None_callee[""]
    FUN_014c3561 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c31a7` | `—` | `0x14c31a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060b4, 4)` | `—` | `(ram, 0x100060b4, 4)` | `0x14c35b2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c3282` | FUN_014c31a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
