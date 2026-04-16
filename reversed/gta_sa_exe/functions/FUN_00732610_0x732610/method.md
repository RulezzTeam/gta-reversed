# Function: `FUN_00732610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732610` |
| **Signature** | `undefined FUN_00732610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x732610\n0x732619"]
    BB1["Block 1\n0x73261b\n0x732627"]
    BB2["Block 2\n0x73262a\n0x732642"]
    BB3["Block 3\n0x732644\n0x732650"]
    BB4["Block 4\n0x732653\n0x732653"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732610 | 0x732619 | 0 | 2 |
| 1 | 0x73261b | 0x732627 | 1 | 1 |
| 2 | 0x73262a | 0x732642 | 2 | 2 |
| 3 | 0x732644 | 0x732650 | 1 | 1 |
| 4 | 0x732653 | 0x732653 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x732480, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732610["FUN_00732610"]
    FUN_00732b40_caller["FUN_00732b40"]
    FUN_00732b40_caller --> FUN_00732610
    None_callee[""]
    FUN_00732610 --->|"indirect"| None_callee
    FUN_00732480_callee["FUN_00732480"]
    FUN_00732610 -->|"call"| FUN_00732480_callee
    None_callee[""]
    FUN_00732610 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732b40` | `—` | `0x732b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732624` | Yes | No |  |
| `FUN_00732480` | `—` | `0x732480` | `0x732634` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73264d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x732bd7` | FUN_00732b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
