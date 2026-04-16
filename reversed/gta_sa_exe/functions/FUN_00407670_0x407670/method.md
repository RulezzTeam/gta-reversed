# Function: `FUN_00407670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407670` |
| **Signature** | `undefined FUN_00407670(void)` |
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
    BB0["Block 0\n0x407670\n0x40767d"]
    BB1["Block 1\n0x407688\n0x40768b"]
    BB2["Block 2\n0x40767f\n0x407680"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407670 | 0x40767d | 0 | 2 |
| 1 | 0x407688 | 0x40768b | 1 | 0 |
| 2 | 0x40767f | 0x407680 | 1 | 0 |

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
| call_arg | callee: (ram, 0x5322d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407670["FUN_00407670"]
    FUN_005322d0_callee["FUN_005322d0"]
    FUN_00407670 -->|"call"| FUN_005322d0_callee
    _free_callee["_free"]
    FUN_00407670 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005322d0` | `—` | `0x5322d0` | `0x407673` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x407680` | No | Yes | _free |
