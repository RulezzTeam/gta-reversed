# Function: `FUN_014598ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14598ac` |
| **Signature** | `undefined FUN_014598ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14598ac\n0x14598da"]
    BB1["Block 1\n0x14598fb\n0x145991c"]
    BB2["Block 2\n0x14598dc\n0x14598f9"]
    BB3["Block 3\n0x145991f\n0x1459938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14598ac | 0x14598da | 0 | 2 |
| 1 | 0x14598fb | 0x145991c | 1 | 1 |
| 2 | 0x14598dc | 0x14598f9 | 1 | 1 |
| 3 | 0x145991f | 0x1459938 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_101` | local | 10 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x145984c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145974c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014598ac["FUN_014598ac"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_014598ac
    None_callee[""]
    FUN_014598ac --->|"indirect"| None_callee
    FUN_0145984c_callee["FUN_0145984c"]
    FUN_014598ac -->|"call"| FUN_0145984c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014598ac -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_014598ac -->|"call"| FUN_01467dac_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014598ac -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_014598ac -->|"call"| FUN_01467dac_callee
    FUN_0145974c_callee["FUN_0145974c"]
    FUN_014598ac -->|"call"| FUN_0145974c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x14598c7` | Yes | No |  |
| `FUN_0145984c` | `—` | `0x145984c` | `0x14598d3` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14598e1` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x14598f1` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459907` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459917` | No | No |  |
| `FUN_0145974c` | `—` | `0x145974c` | `0x1459930` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a276` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
