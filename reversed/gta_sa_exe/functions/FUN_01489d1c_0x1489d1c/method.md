# Function: `FUN_01489d1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489d1c` |
| **Signature** | `undefined FUN_01489d1c(void)` |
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
    BB0["Block 0\n0x1489d1c\n0x1489d2b"]
    BB1["Block 1\n0x1489d2d\n0x1489d3a"]
    BB2["Block 2\n0x1489d3c\n0x1489d47"]
    BB3["Block 3\n0x1489d49\n0x1489d6d"]
    BB4["Block 4\n0x1489d52\n0x1489d64"]
    BB5["Block 5\n0x1489d67\n0x1489d6d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489d1c | 0x1489d2b | 0 | 2 |
| 1 | 0x1489d2d | 0x1489d3a | 1 | 2 |
| 2 | 0x1489d3c | 0x1489d47 | 1 | 2 |
| 3 | 0x1489d49 | 0x1489d6d | 1 | 0 |
| 4 | 0x1489d52 | 0x1489d64 | 2 | 1 |
| 5 | 0x1489d67 | 0x1489d6d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | _GUID * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1489d7c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489d1c["FUN_01489d1c"]
    InlineIsEqualUnknown_callee["InlineIsEqualUnknown"]
    FUN_01489d1c -->|"call"| InlineIsEqualUnknown_callee
    None_callee[""]
    FUN_01489d1c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InlineIsEqualUnknown` | `ATL` | `0x1489d7c` | `0x1489d40` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489d61` | Yes | No |  |
