# Function: `FUN_01462c4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1462c4c` |
| **Signature** | `undefined FUN_01462c4c(void)` |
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
    BB0["Block 0\n0x1462c4c\n0x1462c70"]
    BB1["Block 1\n0x1462c72\n0x1462c86"]
    BB2["Block 2\n0x1462c89\n0x1462c8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1462c4c | 0x1462c70 | 0 | 2 |
| 1 | 0x1462c72 | 0x1462c86 | 1 | 1 |
| 2 | 0x1462c89 | 0x1462c8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14628ac, 8) |
| call_arg | callee: (ram, 0x1462a7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01462c4c["FUN_01462c4c"]
    FUN_014628ac_callee["FUN_014628ac"]
    FUN_01462c4c -->|"call"| FUN_014628ac_callee
    FUN_01462a7c_callee["FUN_01462a7c"]
    FUN_01462c4c -->|"call"| FUN_01462a7c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014628ac` | `—` | `0x14628ac` | `0x1462c64` | No | No |  |
| `FUN_01462a7c` | `—` | `0x1462a7c` | `0x1462c81` | No | No |  |
