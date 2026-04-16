# Function: `FUN_005517d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5517d0` |
| **Signature** | `undefined FUN_005517d0(void)` |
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
    BB0["Block 0\n0x5517d0\n0x5517d8"]
    BB1["Block 1\n0x5517da\n0x5517df"]
    BB2["Block 2\n0x5517f5\n0x551809"]
    BB3["Block 3\n0x551810\n0x551815"]
    BB4["Block 4\n0x551820\n0x551823"]
    BB5["Block 5\n0x551817\n0x551818"]
    BB6["Block 6\n0x5517e1\n0x5517e4"]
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
| 0 | 0x5517d0 | 0x5517d8 | 0 | 2 |
| 1 | 0x5517da | 0x5517df | 1 | 2 |
| 2 | 0x5517f5 | 0x551809 | 1 | 1 |
| 3 | 0x551810 | 0x551815 | 2 | 2 |
| 4 | 0x551820 | 0x551823 | 1 | 0 |
| 5 | 0x551817 | 0x551818 | 1 | 0 |
| 6 | 0x5517e1 | 0x5517e4 | 1 | 0 |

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
    FUN_005517d0["FUN_005517d0"]
    _free_callee["_free"]
    FUN_005517d0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005517d0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x5517e4` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551818` | No | Yes | _free |
