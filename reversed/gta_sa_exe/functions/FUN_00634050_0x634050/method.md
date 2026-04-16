# Function: `FUN_00634050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634050` |
| **Signature** | `undefined FUN_00634050(void)` |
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
    BB0["Block 0\n0x634050\n0x63405d"]
    BB1["Block 1\n0x63405f\n0x634060"]
    BB2["Block 2\n0x634065\n0x63406e"]
    BB3["Block 3\n0x63407c\n0x63407c"]
    BB4["Block 4\n0x634070\n0x63407a"]
    BB5["Block 5\n0x634080\n0x6340de"]
    BB6["Block 6\n0x6340e0\n0x63410f"]
    BB7["Block 7\n0x634114\n0x634117"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634050 | 0x63405d | 0 | 2 |
| 1 | 0x63405f | 0x634060 | 1 | 1 |
| 2 | 0x634065 | 0x63406e | 2 | 2 |
| 3 | 0x63407c | 0x63407c | 1 | 1 |
| 4 | 0x634070 | 0x63407a | 1 | 1 |
| 5 | 0x634080 | 0x6340de | 2 | 2 |
| 6 | 0x6340e0 | 0x63410f | 1 | 1 |
| 7 | 0x634114 | 0x634117 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | int |
| parameter | param_9 | undefined1 |
| parameter | param_8 | undefined4 |
| parameter | param_11 | int |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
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
| call_arg | callee: (ram, 0x617e00, 8) |
| call_arg | callee: (ram, 0x617e20, 8) |
| call_arg | callee: (ram, 0x617e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00634050["FUN_00634050"]
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_00634050
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00634050 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00634050 -->|"call"| FUN_00571b70_callee
    FUN_00617e00_callee["FUN_00617e00"]
    FUN_00634050 -->|"call"| FUN_00617e00_callee
    FUN_00617e20_callee["FUN_00617e20"]
    FUN_00634050 -->|"call"| FUN_00617e20_callee
    FUN_00617e50_callee["FUN_00617e50"]
    FUN_00634050 -->|"call"| FUN_00617e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618970` | `—` | `0x618970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x634060` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x634071` | No | No |  |
| `FUN_00617e00` | `—` | `0x617e00` | `0x6340e4` | No | No |  |
| `FUN_00617e20` | `—` | `0x617e20` | `0x634105` | No | No |  |
| `FUN_00617e50` | `—` | `0x617e50` | `0x63410f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618ab8` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
