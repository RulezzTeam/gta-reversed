# Function: `thunk_FUN_01561730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f870` |
| **Signature** | `undefined thunk_FUN_01561730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561730` @ `0x1561730` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x40f870\n0x156175a"]
    BB1["Block 1\n0x1561764\n0x1561769"]
    BB2["Block 2\n0x156175c\n0x1561762"]
    BB3["Block 3\n0x156176b\n0x15617d8"]
    BB4["Block 4\n0x15617fb\n0x15617fb"]
    BB5["Block 5\n0x15617da\n0x15617e6"]
    BB6["Block 6\n0x15617f2\n0x15617f9"]
    BB7["Block 7\n0x15617e8\n0x15617f0"]
    BB8["Block 8\n0x15617fe\n0x1561805"]
    BB9["Block 9\n0x1561811\n0x1561811"]
    BB10["Block 10\n0x1561807\n0x156180f"]
    BB11["Block 11\n0x1561814\n0x156181b"]
    BB12["Block 12\n0x156182c\n0x156182c"]
    BB13["Block 13\n0x156181d\n0x156182a"]
    BB14["Block 14\n0x156182f\n0x156183a"]
    BB15["Block 15\n0x1561843\n0x1561843"]
    BB16["Block 16\n0x156183c\n0x1561841"]
    BB17["Block 17\n0x1561846\n0x1561866"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f870 | 0x156175a | 0 | 2 |
| 1 | 0x1561764 | 0x1561769 | 1 | 1 |
| 2 | 0x156175c | 0x1561762 | 1 | 1 |
| 3 | 0x156176b | 0x15617d8 | 2 | 2 |
| 4 | 0x15617fb | 0x15617fb | 1 | 1 |
| 5 | 0x15617da | 0x15617e6 | 1 | 2 |
| 6 | 0x15617f2 | 0x15617f9 | 1 | 1 |
| 7 | 0x15617e8 | 0x15617f0 | 1 | 1 |
| 8 | 0x15617fe | 0x1561805 | 3 | 2 |
| 9 | 0x1561811 | 0x1561811 | 1 | 1 |
| 10 | 0x1561807 | 0x156180f | 1 | 1 |
| 11 | 0x1561814 | 0x156181b | 2 | 2 |
| 12 | 0x156182c | 0x156182c | 1 | 1 |
| 13 | 0x156181d | 0x156182a | 1 | 1 |
| 14 | 0x156182f | 0x156183a | 2 | 2 |
| 15 | 0x1561843 | 0x1561843 | 1 | 1 |
| 16 | 0x156183c | 0x1561841 | 1 | 1 |
| 17 | 0x1561846 | 0x1561866 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_6 | byte |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561730["thunk_FUN_01561730"]
    FUN_0067a890_caller["FUN_0067a890"]
    FUN_0067a890_caller --> thunk_FUN_01561730
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> thunk_FUN_01561730
    FUN_0073c710_caller["FUN_0073c710"]
    FUN_0073c710_caller --> thunk_FUN_01561730
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> thunk_FUN_01561730
    FUN_005ba8c0_caller["FUN_005ba8c0"]
    FUN_005ba8c0_caller --> thunk_FUN_01561730
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_01561730 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067a890` | `—` | `0x67a890` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_0073c710` | `—` | `0x73c710` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1561793` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6e0f` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bab5c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bacc6` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baf71` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb082` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb1c4` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb306` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb44c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb592` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb66a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb742` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a8a3` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ad9c` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67af72` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b11e` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c72d` | FUN_0073c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738423` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561730` | FUN_01561730 | thunk_FUN_01561730 | — | UNCONDITIONAL_JUMP | No | Yes |
