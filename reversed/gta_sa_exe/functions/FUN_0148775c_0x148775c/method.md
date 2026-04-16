# Function: `FUN_0148775c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148775c` |
| **Signature** | `undefined FUN_0148775c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148775c\n0x148776f"]
    BB1["Block 1\n0x1487772\n0x1487798"]
    BB2["Block 2\n0x148779a\n0x14877b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148775c | 0x148776f | 0 | 1 |
| 1 | 0x1487772 | 0x1487798 | 2 | 2 |
| 2 | 0x148779a | 0x14877b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x10011018, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148775c["FUN_0148775c"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_0148775c
    None_callee[""]
    FUN_0148775c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148775c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1487776` | Yes | No |  |
| `(ram, 0x10011018, 4)` | `—` | `(ram, 0x10011018, 4)` | `0x14877b0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487368` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
