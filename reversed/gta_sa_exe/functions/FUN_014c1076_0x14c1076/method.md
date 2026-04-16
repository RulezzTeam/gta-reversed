# Function: `FUN_014c1076`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1076` |
| **Signature** | `undefined FUN_014c1076(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1076\n0x14c1085"]
    BB1["Block 1\n0x14c1087\n0x14c1092"]
    BB2["Block 2\n0x14c1098\n0x14c10ae"]
    BB3["Block 3\n0x14c10b0\n0x14c10b7"]
    BB4["Block 4\n0x14c10b9\n0x14c10c5"]
    BB5["Block 5\n0x14c10c7\n0x14c10cb"]
    BB6["Block 6\n0x14c10cd\n0x14c10cd"]
    BB7["Block 7\n0x14c10cf\n0x14c10d8"]
    BB8["Block 8\n0x14c10db\n0x14c10eb"]
    BB9["Block 9\n0x14c10ec\n0x14c1100"]
    BB10["Block 10\n0x14c1102\n0x14c1108"]
    BB11["Block 11\n0x14c1109\n0x14c111a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1076 | 0x14c1085 | 0 | 2 |
| 1 | 0x14c1087 | 0x14c1092 | 1 | 1 |
| 2 | 0x14c1098 | 0x14c10ae | 2 | 2 |
| 3 | 0x14c10b0 | 0x14c10b7 | 1 | 2 |
| 4 | 0x14c10b9 | 0x14c10c5 | 1 | 2 |
| 5 | 0x14c10c7 | 0x14c10cb | 2 | 2 |
| 6 | 0x14c10cd | 0x14c10cd | 1 | 1 |
| 7 | 0x14c10cf | 0x14c10d8 | 2 | 2 |
| 8 | 0x14c10db | 0x14c10eb | 3 | 1 |
| 9 | 0x14c10ec | 0x14c1100 | 2 | 2 |
| 10 | 0x14c1102 | 0x14c1108 | 1 | 0 |
| 11 | 0x14c1109 | 0x14c111a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c111b, 8) |
| call_arg | callee: (ram, 0x10006038, 4) |
| call_arg | callee: (ram, 0x10006034, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14c112d, 8) |
| call_arg | callee: (ram, 0x14c112d, 8) |
| call_arg | callee: (ram, 0x14c1124, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x10006030, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1076["FUN_014c1076"]
    FUN_014c1067_caller["FUN_014c1067"]
    FUN_014c1067_caller --> FUN_014c1076
    FUN_014c111b_callee["FUN_014c111b"]
    FUN_014c1076 -->|"call"| FUN_014c111b_callee
    None_callee[""]
    FUN_014c1076 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1076 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1076 --->|"indirect"| None_callee
    FUN_014c112d_callee["FUN_014c112d"]
    FUN_014c1076 -->|"call"| FUN_014c112d_callee
    FUN_014c112d_callee["FUN_014c112d"]
    FUN_014c1076 -->|"call"| FUN_014c112d_callee
    FUN_014c1124_callee["FUN_014c1124"]
    FUN_014c1076 -->|"call"| FUN_014c1124_callee
    None_callee[""]
    FUN_014c1076 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1067` | `—` | `0x14c1067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c111b` | `—` | `0x14c111b` | `0x14c1077` | No | No |  |
| `(ram, 0x10006038, 4)` | `—` | `(ram, 0x10006038, 4)` | `0x14c108b` | Yes | No |  |
| `(ram, 0x10006034, 4)` | `—` | `(ram, 0x10006034, 4)` | `0x14c1092` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c10cd` | Yes | No |  |
| `FUN_014c112d` | `—` | `0x14c112d` | `0x14c10e5` | No | No |  |
| `FUN_014c112d` | `—` | `0x14c112d` | `0x14c10f6` | No | No |  |
| `FUN_014c1124` | `—` | `0x14c1124` | `0x14c1102` | No | No |  |
| `(ram, 0x10006030, 4)` | `—` | `(ram, 0x10006030, 4)` | `0x14c1113` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c106d` | FUN_014c1067 | — | UNCONDITIONAL_CALL | Yes | Yes |
