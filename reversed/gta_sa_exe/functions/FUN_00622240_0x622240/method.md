# Function: `FUN_00622240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622240` |
| **Signature** | `undefined FUN_00622240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x622240\n0x622282"]
    BB1["Block 1\n0x622284\n0x622285"]
    BB2["Block 2\n0x62228a\n0x62229b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622240 | 0x622282 | 0 | 2 |
| 1 | 0x622284 | 0x622285 | 1 | 1 |
| 2 | 0x62228a | 0x62229b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00622240["FUN_00622240"]
    FUN_006237c0_caller["FUN_006237c0"]
    FUN_006237c0_caller --> FUN_00622240
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_00622240
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00622240
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00622240
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_00622240
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00622240 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00622240 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006237c0` | `—` | `0x6237c0` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x62225d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x622285` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6237fd` | FUN_006237c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bef7` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c17c` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdd4` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d261` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d61c` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
