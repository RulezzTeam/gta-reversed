# Function: `FUN_004a11c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a11c0` |
| **Signature** | `undefined FUN_004a11c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a11c0\n0x4a11cd"]
    BB1["Block 1\n0x4a11d8\n0x4a11db"]
    BB2["Block 2\n0x4a11cf\n0x4a11d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a11c0 | 0x4a11cd | 0 | 2 |
| 1 | 0x4a11d8 | 0x4a11db | 1 | 0 |
| 2 | 0x4a11cf | 0x4a11d0 | 1 | 0 |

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
| call_arg | callee: (ram, 0x49ea70, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a11c0["FUN_004a11c0"]
    thunk_FUN_004a8dc0_callee["thunk_FUN_004a8dc0"]
    FUN_004a11c0 -->|"call"| thunk_FUN_004a8dc0_callee
    _free_callee["_free"]
    FUN_004a11c0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004a8dc0` | `—` | `0x49ea70` | `0x4a11c3` | No | Yes | FUN_004a8dc0 |
| `_free` | `—` | `0x8214bd` | `0x4a11d0` | No | Yes | _free |
