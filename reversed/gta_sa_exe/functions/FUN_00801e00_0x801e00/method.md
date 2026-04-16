# Function: `FUN_00801e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801e00` |
| **Signature** | `undefined FUN_00801e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x801e00\n0x801e1a"]
    BB1["Block 1\n0x801e1a\n0x801e1a"]
    BB2["Block 2\n0x801e7f\n0x801e89"]
    BB3["Block 3\n0x801e1e\n0x801e35"]
    BB4["Block 4\n0x801e37\n0x801e42"]
    BB5["Block 5\n0x801e44\n0x801e46"]
    BB6["Block 6\n0x801e48\n0x801e60"]
    BB7["Block 7\n0x801e62\n0x801e70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801e00 | 0x801e1a | 0 | 1 |
| 1 | 0x801e1a | 0x801e1a | 3 | 2 |
| 2 | 0x801e7f | 0x801e89 | 1 | 0 |
| 3 | 0x801e1e | 0x801e35 | 1 | 2 |
| 4 | 0x801e37 | 0x801e42 | 2 | 2 |
| 5 | 0x801e44 | 0x801e46 | 1 | 2 |
| 6 | 0x801e48 | 0x801e60 | 2 | 1 |
| 7 | 0x801e62 | 0x801e70 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 4 |
| `uVar2` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801e00["FUN_00801e00"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_00801e00
    FUN_00801f90_caller["FUN_00801f90"]
    FUN_00801f90_caller --> FUN_00801e00
    FUN_007f9d50_caller["FUN_007f9d50"]
    FUN_007f9d50_caller --> FUN_00801e00
    FUN_007f6b40_caller["FUN_007f6b40"]
    FUN_007f6b40_caller --> FUN_00801e00
    None_callee[""]
    FUN_00801e00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |
| `FUN_00801f90` | `—` | `0x801f90` |
| `FUN_007f9d50` | `—` | `0x7f9d50` |
| `FUN_007f6b40` | `—` | `0x7f6b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801e4e` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9df1` | FUN_007f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7ff6` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801fa6` | FUN_00801f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6b88` | FUN_007f6b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
