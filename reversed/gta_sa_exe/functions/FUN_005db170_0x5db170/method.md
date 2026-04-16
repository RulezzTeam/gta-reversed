# Function: `FUN_005db170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db170` |
| **Signature** | `undefined FUN_005db170(void)` |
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
    BB0["Block 0\n0x5db170\n0x5db180"]
    BB1["Block 1\n0x5db182\n0x5db187"]
    BB2["Block 2\n0x5db18d\n0x5db18f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db170 | 0x5db180 | 0 | 2 |
| 1 | 0x5db182 | 0x5db187 | 1 | 1 |
| 2 | 0x5db18d | 0x5db18f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db0c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db170["FUN_005db170"]
    FUN_005db0c0_callee["FUN_005db0c0"]
    FUN_005db170 -->|"call"| FUN_005db0c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db0c0` | `—` | `0x5db0c0` | `0x5db182` | No | No |  |
