# Function: `FUN_0146363c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146363c` |
| **Signature** | `undefined FUN_0146363c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146363c\n0x1463646"]
    BB1["Block 1\n0x146364f\n0x146368f"]
    BB2["Block 2\n0x1463695\n0x1463695"]
    BB3["Block 3\n0x1463691\n0x1463693"]
    BB4["Block 4\n0x1463648\n0x146364d"]
    BB5["Block 5\n0x146369a\n0x146369d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146363c | 0x1463646 | 0 | 2 |
| 1 | 0x146364f | 0x146368f | 1 | 2 |
| 2 | 0x1463695 | 0x1463695 | 1 | 1 |
| 3 | 0x1463691 | 0x1463693 | 1 | 1 |
| 4 | 0x1463648 | 0x146364d | 1 | 1 |
| 5 | 0x146369a | 0x146369d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_18` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (ram, 0x14636ac, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146363c["FUN_0146363c"]
    FUN_0146163c_caller["FUN_0146163c"]
    FUN_0146163c_caller --> FUN_0146363c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146363c -->|"call"| FUN_014631ec_callee
    FUN_014636ac_callee["FUN_014636ac"]
    FUN_0146363c -->|"call"| FUN_014636ac_callee
    None_callee[""]
    FUN_0146363c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146163c` | `—` | `0x146163c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x1463655` | No | No |  |
| `FUN_014636ac` | `—` | `0x14636ac` | `0x146366d` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1463685` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461650` | FUN_0146163c | — | UNCONDITIONAL_CALL | Yes | Yes |
