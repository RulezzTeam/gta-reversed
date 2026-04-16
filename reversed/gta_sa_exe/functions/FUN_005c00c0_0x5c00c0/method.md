# Function: `FUN_005c00c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c00c0` |
| **Signature** | `undefined FUN_005c00c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c00c0\n0x5c00d2"]
    BB1["Block 1\n0x5c021a\n0x5c0220"]
    BB2["Block 2\n0x5c00d8\n0x5c0106"]
    BB3["Block 3\n0x5c0154\n0x5c0186"]
    BB4["Block 4\n0x5c0108\n0x5c0152"]
    BB5["Block 5\n0x5c018c\n0x5c01b0"]
    BB6["Block 6\n0x5c01b2\n0x5c01b2"]
    BB7["Block 7\n0x5c01b4\n0x5c01d9"]
    BB8["Block 8\n0x5c01db\n0x5c01db"]
    BB9["Block 9\n0x5c01dd\n0x5c0217"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c00c0 | 0x5c00d2 | 0 | 2 |
| 1 | 0x5c021a | 0x5c0220 | 1 | 0 |
| 2 | 0x5c00d8 | 0x5c0106 | 1 | 2 |
| 3 | 0x5c0154 | 0x5c0186 | 1 | 1 |
| 4 | 0x5c0108 | 0x5c0152 | 1 | 1 |
| 5 | 0x5c018c | 0x5c01b0 | 2 | 2 |
| 6 | 0x5c01b2 | 0x5c01b2 | 1 | 1 |
| 7 | 0x5c01b4 | 0x5c01d9 | 2 | 2 |
| 8 | 0x5c01db | 0x5c01db | 1 | 1 |
| 9 | 0x5c01dd | 0x5c0217 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar2` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |
| parameter | param_2 | undefined2 |
| parameter | param_3 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c00c0["FUN_005c00c0"]
    FUN_005c0230_caller["FUN_005c0230"]
    FUN_005c0230_caller --> FUN_005c00c0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c00c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c00c0 -->|"call"| FUN_00821b40_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005c00c0 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0230` | `—` | `0x5c0230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c0192` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c01bb` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5c020b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c025e` | FUN_005c0230 | — | UNCONDITIONAL_CALL | Yes | Yes |
