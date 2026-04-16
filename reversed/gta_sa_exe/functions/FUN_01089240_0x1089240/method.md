# Function: `FUN_01089240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089240` |
| **Signature** | `undefined FUN_01089240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1089240\n0x1089251"]
    BB1["Block 1\n0x1089253\n0x1089271"]
    BB2["Block 2\n0x1089275\n0x108927e"]
    BB3["Block 3\n0x1089282\n0x108929b"]
    BB4["Block 4\n0x108929d\n0x108929d"]
    BB5["Block 5\n0x10892a4\n0x10892ab"]
    BB6["Block 6\n0x10892ad\n0x10892ad"]
    BB7["Block 7\n0x10892b4\n0x10892be"]
    BB8["Block 8\n0x10892c0\n0x10892c6"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089240 | 0x1089251 | 0 | 2 |
| 1 | 0x1089253 | 0x1089271 | 2 | 2 |
| 2 | 0x1089275 | 0x108927e | 1 | 2 |
| 3 | 0x1089282 | 0x108929b | 1 | 2 |
| 4 | 0x108929d | 0x108929d | 1 | 1 |
| 5 | 0x10892a4 | 0x10892ab | 2 | 2 |
| 6 | 0x10892ad | 0x10892ad | 1 | 1 |
| 7 | 0x10892b4 | 0x10892be | 2 | 1 |
| 8 | 0x10892c0 | 0x10892c6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089240["FUN_01089240"]
    FUN_01089030_caller["FUN_01089030"]
    FUN_01089030_caller --> FUN_01089240
    None_callee[""]
    FUN_01089240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089240 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089030` | `—` | `0x1089030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x1089264` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x10892b8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108914d` | FUN_01089030 | — | UNCONDITIONAL_CALL | Yes | Yes |
