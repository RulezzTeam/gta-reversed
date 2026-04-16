# Function: `FUN_00504610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504610` |
| **Signature** | `undefined FUN_00504610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x504610\n0x504628"]
    BB1["Block 1\n0x504653\n0x50467a"]
    BB2["Block 2\n0x504681\n0x504681"]
    BB3["Block 3\n0x50467c\n0x50467f"]
    BB4["Block 4\n0x504684\n0x5046df"]
    BB5["Block 5\n0x50462a\n0x504636"]
    BB6["Block 6\n0x5046e4\n0x5046e7"]
    BB7["Block 7\n0x50463c\n0x504650"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504610 | 0x504628 | 0 | 2 |
| 1 | 0x504653 | 0x50467a | 1 | 2 |
| 2 | 0x504681 | 0x504681 | 1 | 1 |
| 3 | 0x50467c | 0x50467f | 1 | 1 |
| 4 | 0x504684 | 0x5046df | 2 | 1 |
| 5 | 0x50462a | 0x504636 | 1 | 2 |
| 6 | 0x5046e4 | 0x5046e7 | 2 | 0 |
| 7 | 0x50463c | 0x504650 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00504610["FUN_00504610"]
    FUN_00504f80_caller["FUN_00504f80"]
    FUN_00504f80_caller --> FUN_00504610
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00504610 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00504610 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00504610 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00504610 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00504610 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00504610 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x504621` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x50462f` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x504648` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5046c5` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x5046cd` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5046df` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x505196` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5051cb` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
