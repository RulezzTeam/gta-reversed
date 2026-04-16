# Function: `FUN_007dff00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dff00` |
| **Signature** | `undefined FUN_007dff00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7dff00\n0x7dff08"]
    BB1["Block 1\n0x7dff0e\n0x7dff13"]
    BB2["Block 2\n0x7dff19\n0x7dff1f"]
    BB3["Block 3\n0x7dff21\n0x7dff24"]
    BB4["Block 4\n0x7dff26\n0x7dff2c"]
    BB5["Block 5\n0x7dffa2\n0x7dffa9"]
    BB6["Block 6\n0x7dff2e\n0x7dff33"]
    BB7["Block 7\n0x7dff35\n0x7dff3d"]
    BB8["Block 8\n0x7dff40\n0x7dff48"]
    BB9["Block 9\n0x7dff4a\n0x7dff52"]
    BB10["Block 10\n0x7dff55\n0x7dff5d"]
    BB11["Block 11\n0x7dff5f\n0x7dff67"]
    BB12["Block 12\n0x7dff6a\n0x7dff72"]
    BB13["Block 13\n0x7dff74\n0x7dff7c"]
    BB14["Block 14\n0x7dff7f\n0x7dffa1"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dff00 | 0x7dff08 | 0 | 2 |
| 1 | 0x7dff0e | 0x7dff13 | 1 | 2 |
| 2 | 0x7dff19 | 0x7dff1f | 1 | 2 |
| 3 | 0x7dff21 | 0x7dff24 | 1 | 2 |
| 4 | 0x7dff26 | 0x7dff2c | 1 | 2 |
| 5 | 0x7dffa2 | 0x7dffa9 | 3 | 0 |
| 6 | 0x7dff2e | 0x7dff33 | 3 | 2 |
| 7 | 0x7dff35 | 0x7dff3d | 1 | 1 |
| 8 | 0x7dff40 | 0x7dff48 | 2 | 2 |
| 9 | 0x7dff4a | 0x7dff52 | 1 | 1 |
| 10 | 0x7dff55 | 0x7dff5d | 2 | 2 |
| 11 | 0x7dff5f | 0x7dff67 | 1 | 1 |
| 12 | 0x7dff6a | 0x7dff72 | 2 | 2 |
| 13 | 0x7dff74 | 0x7dff7c | 1 | 1 |
| 14 | 0x7dff7f | 0x7dffa1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007dff00["FUN_007dff00"]
    FUN_007dffb0_caller["FUN_007dffb0"]
    FUN_007dffb0_caller --> FUN_007dff00
    FUN_007df4b0_caller["FUN_007df4b0"]
    FUN_007df4b0_caller --> FUN_007dff00
    FUN_007d0ae0_caller["FUN_007d0ae0"]
    FUN_007d0ae0_caller --> FUN_007dff00
    None_callee[""]
    FUN_007dff00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dff00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dff00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dff00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dff00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dffb0` | `—` | `0x7dffb0` |
| `FUN_007df4b0` | `—` | `0x7df4b0` |
| `FUN_007d0ae0` | `—` | `0x7d0ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dff3a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dff4f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dff64` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dff79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dff87` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0aef` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df785` | FUN_007df4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0143` | FUN_007dffb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
