# Function: `FUN_00551830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x551830` |
| **Signature** | `undefined FUN_00551830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x551830\n0x551838"]
    BB1["Block 1\n0x55183a\n0x55183f"]
    BB2["Block 2\n0x551855\n0x551869"]
    BB3["Block 3\n0x551870\n0x551875"]
    BB4["Block 4\n0x551880\n0x551883"]
    BB5["Block 5\n0x551877\n0x551878"]
    BB6["Block 6\n0x551841\n0x551844"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x551830 | 0x551838 | 0 | 2 |
| 1 | 0x55183a | 0x55183f | 1 | 2 |
| 2 | 0x551855 | 0x551869 | 1 | 1 |
| 3 | 0x551870 | 0x551875 | 2 | 2 |
| 4 | 0x551880 | 0x551883 | 1 | 0 |
| 5 | 0x551877 | 0x551878 | 1 | 0 |
| 6 | 0x551841 | 0x551844 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00551830["FUN_00551830"]
    _free_callee["_free"]
    FUN_00551830 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00551830 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x551844` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551878` | No | Yes | _free |
