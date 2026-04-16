# Function: `FUN_00441290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441290` |
| **Signature** | `undefined FUN_00441290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x441290\n0x4412ad"]
    BB1["Block 1\n0x4412af\n0x4412b7"]
    BB2["Block 2\n0x4412b9\n0x4412c2"]
    BB3["Block 3\n0x4412c4\n0x4412d1"]
    BB4["Block 4\n0x4412d7\n0x4412e6"]
    BB5["Block 5\n0x4412e8\n0x4412e8"]
    BB6["Block 6\n0x4412f0\n0x441330"]
    BB7["Block 7\n0x441332\n0x44136c"]
    BB8["Block 8\n0x441370\n0x441381"]
    BB9["Block 9\n0x441384\n0x441388"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441290 | 0x4412ad | 0 | 2 |
| 1 | 0x4412af | 0x4412b7 | 1 | 2 |
| 2 | 0x4412b9 | 0x4412c2 | 2 | 2 |
| 3 | 0x4412c4 | 0x4412d1 | 1 | 2 |
| 4 | 0x4412d7 | 0x4412e6 | 3 | 2 |
| 5 | 0x4412e8 | 0x4412e8 | 1 | 1 |
| 6 | 0x4412f0 | 0x441330 | 2 | 2 |
| 7 | 0x441332 | 0x44136c | 1 | 1 |
| 8 | 0x441370 | 0x441381 | 2 | 1 |
| 9 | 0x441384 | 0x441388 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00441290["FUN_00441290"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00441290
    FUN_00601110_callee["FUN_00601110"]
    FUN_00441290 -->|"call"| FUN_00601110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601110` | `—` | `0x601110` | `0x4412ca` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44386a` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4438b4` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
