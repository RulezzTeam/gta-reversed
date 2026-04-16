# Function: `FUN_0148791c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148791c` |
| **Signature** | `undefined FUN_0148791c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x148791c\n0x148792c"]
    BB1["Block 1\n0x1487937\n0x148793b"]
    BB2["Block 2\n0x148795c\n0x1487964"]
    BB3["Block 3\n0x148793d\n0x1487954"]
    BB4["Block 4\n0x1487956\n0x1487964"]
    BB5["Block 5\n0x148792e\n0x148795a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148791c | 0x148792c | 0 | 1 |
| 1 | 0x1487937 | 0x148793b | 2 | 2 |
| 2 | 0x148795c | 0x1487964 | 1 | 0 |
| 3 | 0x148793d | 0x1487954 | 1 | 2 |
| 4 | 0x1487956 | 0x1487964 | 1 | 0 |
| 5 | 0x148792e | 0x148795a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011068, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148791c["FUN_0148791c"]
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_0148791c
    None_callee[""]
    FUN_0148791c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x148794c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486713` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486c64` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
