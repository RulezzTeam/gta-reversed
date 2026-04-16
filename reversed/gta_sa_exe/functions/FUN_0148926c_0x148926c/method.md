# Function: `FUN_0148926c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148926c` |
| **Signature** | `undefined FUN_0148926c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x148926c\n0x1489283"]
    BB1["Block 1\n0x1489285\n0x148928b"]
    BB2["Block 2\n0x148928e\n0x1489292"]
    BB3["Block 3\n0x1489294\n0x14892a6"]
    BB4["Block 4\n0x14892a9\n0x14892af"]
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
| 0 | 0x148926c | 0x1489283 | 0 | 2 |
| 1 | 0x1489285 | 0x148928b | 1 | 1 |
| 2 | 0x148928e | 0x1489292 | 2 | 2 |
| 3 | 0x1489294 | 0x14892a6 | 1 | 1 |
| 4 | 0x14892a9 | 0x14892af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10014838, 4) |
| call_arg | callee: (ram, 0x14892bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148926c["FUN_0148926c"]
    FUN_014888bc_caller["FUN_014888bc"]
    FUN_014888bc_caller --> FUN_0148926c
    None_callee[""]
    FUN_0148926c --->|"indirect"| None_callee
    FUN_014892bc_callee["FUN_014892bc"]
    FUN_0148926c -->|"call"| FUN_014892bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014888bc` | `—` | `0x14888bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10014838, 4)` | `—` | `(ram, 0x10014838, 4)` | `0x1489285` | Yes | No |  |
| `FUN_014892bc` | `—` | `0x14892bc` | `0x14892a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488951` | FUN_014888bc | — | UNCONDITIONAL_CALL | Yes | Yes |
