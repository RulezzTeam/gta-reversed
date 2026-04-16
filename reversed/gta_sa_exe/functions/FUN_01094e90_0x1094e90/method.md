# Function: `FUN_01094e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094e90` |
| **Signature** | `undefined FUN_01094e90(void)` |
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
    BB0["Block 0\n0x1094e90\n0x1094e9a"]
    BB1["Block 1\n0x1094ea3\n0x1094ea7"]
    BB2["Block 2\n0x1094eb0\n0x1094eea"]
    BB3["Block 3\n0x1094f1d\n0x1094f1d"]
    BB4["Block 4\n0x1094eec\n0x1094f1b"]
    BB5["Block 5\n0x1094ea9\n0x1094eae"]
    BB6["Block 6\n0x1094e9c\n0x1094ea1"]
    BB7["Block 7\n0x1094f22\n0x1094f25"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094e90 | 0x1094e9a | 0 | 2 |
| 1 | 0x1094ea3 | 0x1094ea7 | 1 | 2 |
| 2 | 0x1094eb0 | 0x1094eea | 1 | 2 |
| 3 | 0x1094f1d | 0x1094f1d | 1 | 1 |
| 4 | 0x1094eec | 0x1094f1b | 1 | 1 |
| 5 | 0x1094ea9 | 0x1094eae | 1 | 1 |
| 6 | 0x1094e9c | 0x1094ea1 | 1 | 1 |
| 7 | 0x1094f22 | 0x1094f25 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 3 |
| `bStack_15` | local | 4 |
| `bStack_16` | local | 4 |
| `bStack_17` | local | 4 |
| `bStack_18` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094e90["FUN_01094e90"]
    FUN_01093c40_caller["FUN_01093c40"]
    FUN_01093c40_caller --> FUN_01094e90
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094e90 -->|"call"| FUN_010948f0_callee
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094e90 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094e90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093c40` | `—` | `0x1093c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094eb6` | No | No |  |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094ec8` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094ee0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093c54` | FUN_01093c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
