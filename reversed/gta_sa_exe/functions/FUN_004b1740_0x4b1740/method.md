# Function: `FUN_004b1740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1740` |
| **Signature** | `undefined FUN_004b1740(void)` |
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
    BB0["Block 0\n0x4b1740\n0x4b178b"]
    BB1["Block 1\n0x4b178d\n0x4b178e"]
    BB2["Block 2\n0x4b1793\n0x4b1797"]
    BB3["Block 3\n0x4b1799\n0x4b179a"]
    BB4["Block 4\n0x4b179f\n0x4b17b1"]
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
| 0 | 0x4b1740 | 0x4b178b | 0 | 2 |
| 1 | 0x4b178d | 0x4b178e | 1 | 1 |
| 2 | 0x4b1793 | 0x4b1797 | 2 | 2 |
| 3 | 0x4b1799 | 0x4b179a | 1 | 1 |
| 4 | 0x4b179f | 0x4b17b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1740["FUN_004b1740"]
    FUN_004b78b0_caller["FUN_004b78b0"]
    FUN_004b78b0_caller --> FUN_004b1740
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004b1740
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_004b1740
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_004b1740
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b1740 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b1740 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b78b0` | `—` | `0x4b78b0` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00644470` | `—` | `0x644470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b178e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b179a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64bd73` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b78ee` | FUN_004b78b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6de` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644635` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
