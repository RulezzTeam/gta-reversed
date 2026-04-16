# Function: `FUN_005e05b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e05b7` |
| **Signature** | `undefined FUN_005e05b7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e05b7\n0x5e0615"]
    BB1["Block 1\n0x5e0617\n0x5e0618"]
    BB2["Block 2\n0x5e061d\n0x5e0621"]
    BB3["Block 3\n0x5e0623\n0x5e0633"]
    BB4["Block 4\n0x5e063a\n0x5e063a"]
    BB5["Block 5\n0x5e0635\n0x5e0638"]
    BB6["Block 6\n0x5e063d\n0x5e064a"]
    BB7["Block 7\n0x5e064d\n0x5e0661"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e05b7 | 0x5e0615 | 0 | 2 |
| 1 | 0x5e0617 | 0x5e0618 | 1 | 1 |
| 2 | 0x5e061d | 0x5e0621 | 2 | 2 |
| 3 | 0x5e0623 | 0x5e0633 | 1 | 2 |
| 4 | 0x5e063a | 0x5e063a | 1 | 1 |
| 5 | 0x5e0635 | 0x5e0638 | 1 | 1 |
| 6 | 0x5e063d | 0x5e064a | 2 | 1 |
| 7 | 0x5e064d | 0x5e0661 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 3 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ac450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e05b7["FUN_005e05b7"]
    FUN_004040a5_caller["FUN_004040a5"]
    FUN_004040a5_caller --> FUN_005e05b7
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_005e05b7 -->|"call"| FUN_004ac450_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e05b7 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004040a5` | `—` | `0x4040a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x5e05d0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e0618` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4040bb` | FUN_004040a5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005e05b7 | — | READ | Yes | Yes |
