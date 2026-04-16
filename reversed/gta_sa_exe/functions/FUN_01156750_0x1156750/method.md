# Function: `FUN_01156750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156750` |
| **Signature** | `undefined FUN_01156750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1156750\n0x1156771"]
    BB1["Block 1\n0x115677c\n0x1156780"]
    BB2["Block 2\n0x11567dd\n0x11567e5"]
    BB3["Block 3\n0x1156782\n0x115678f"]
    BB4["Block 4\n0x1156791\n0x11567d8"]
    BB5["Block 5\n0x1156773\n0x11567db"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156750 | 0x1156771 | 0 | 1 |
| 1 | 0x115677c | 0x1156780 | 2 | 2 |
| 2 | 0x11567dd | 0x11567e5 | 1 | 0 |
| 3 | 0x1156782 | 0x115678f | 1 | 2 |
| 4 | 0x1156791 | 0x11567d8 | 1 | 1 |
| 5 | 0x1156773 | 0x11567db | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0xcc36e0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156750["FUN_01156750"]
    _memset_callee["_memset"]
    FUN_01156750 -->|"call"| _memset_callee
    FUN_00cc36e0_callee["FUN_00cc36e0"]
    FUN_01156750 -->|"call"| FUN_00cc36e0_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01156750 -->|"call"| FUN_01134db0_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01156750 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01156750 -->|"call"| FUN_0115b470_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1156762` | No | No |  |
| `FUN_00cc36e0` | `—` | `0xcc36e0` | `0x11567a4` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11567b3` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11567c1` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11567d3` | No | No |  |
