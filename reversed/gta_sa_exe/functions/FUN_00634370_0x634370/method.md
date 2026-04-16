# Function: `FUN_00634370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634370` |
| **Signature** | `undefined FUN_00634370(void)` |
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
    BB0["Block 0\n0x634370\n0x63437d"]
    BB1["Block 1\n0x63437f\n0x634380"]
    BB2["Block 2\n0x634385\n0x63438e"]
    BB3["Block 3\n0x63439c\n0x63439c"]
    BB4["Block 4\n0x634390\n0x63439a"]
    BB5["Block 5\n0x6343a0\n0x6343f4"]
    BB6["Block 6\n0x6343f6\n0x634425"]
    BB7["Block 7\n0x63442a\n0x63442d"]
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
| 0 | 0x634370 | 0x63437d | 0 | 2 |
| 1 | 0x63437f | 0x634380 | 1 | 1 |
| 2 | 0x634385 | 0x63438e | 2 | 2 |
| 3 | 0x63439c | 0x63439c | 1 | 1 |
| 4 | 0x634390 | 0x63439a | 1 | 1 |
| 5 | 0x6343a0 | 0x6343f4 | 2 | 2 |
| 6 | 0x6343f6 | 0x634425 | 1 | 1 |
| 7 | 0x63442a | 0x63442d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 2 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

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
| call_arg | callee: (ram, 0x617e00, 8) |
| call_arg | callee: (ram, 0x617e20, 8) |
| call_arg | callee: (ram, 0x617e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00634370["FUN_00634370"]
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_00634370
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00634370 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00634370 -->|"call"| FUN_00571b70_callee
    FUN_00617e00_callee["FUN_00617e00"]
    FUN_00634370 -->|"call"| FUN_00617e00_callee
    FUN_00617e20_callee["FUN_00617e20"]
    FUN_00634370 -->|"call"| FUN_00617e20_callee
    FUN_00617e50_callee["FUN_00617e50"]
    FUN_00634370 -->|"call"| FUN_00617e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618b66` | `—` | `0x618b66` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x634380` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x634391` | No | No |  |
| `FUN_00617e00` | `—` | `0x617e00` | `0x6343fa` | No | No |  |
| `FUN_00617e20` | `—` | `0x617e20` | `0x63441b` | No | No |  |
| `FUN_00617e50` | `—` | `0x617e50` | `0x634425` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618c68` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
