# Function: `FUN_00658ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658ba0` |
| **Signature** | `undefined FUN_00658ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x658ba0\n0x658bf7"]
    BB1["Block 1\n0x658bf9\n0x658bfa"]
    BB2["Block 2\n0x658bff\n0x658c03"]
    BB3["Block 3\n0x658c05\n0x658c06"]
    BB4["Block 4\n0x658c0b\n0x658c1d"]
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
| 0 | 0x658ba0 | 0x658bf7 | 0 | 2 |
| 1 | 0x658bf9 | 0x658bfa | 1 | 1 |
| 2 | 0x658bff | 0x658c03 | 2 | 2 |
| 3 | 0x658c05 | 0x658c06 | 1 | 1 |
| 4 | 0x658c0b | 0x658c1d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658ba0["FUN_00658ba0"]
    FUN_00659af0_caller["FUN_00659af0"]
    FUN_00659af0_caller --> FUN_00658ba0
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_00658ba0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00658ba0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00658ba0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00658ba0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00659af0` | `—` | `0x659af0` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x658bbe` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x658bfa` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x658c06` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659b33` | FUN_00659af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d80` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563e01` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
