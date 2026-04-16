# Function: `FUN_005deb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5deb90` |
| **Signature** | `undefined FUN_005deb90(void)` |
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
    BB0["Block 0\n0x5deb90\n0x5deb9d"]
    BB1["Block 1\n0x5deb9f\n0x5deba5"]
    BB2["Block 2\n0x5deba8\n0x5debab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5deb90 | 0x5deb9d | 0 | 2 |
| 1 | 0x5deb9f | 0x5deba5 | 1 | 1 |
| 2 | 0x5deba8 | 0x5debab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x607300, 8) |
| call_arg | callee: (ram, 0x6074e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005deb90["FUN_005deb90"]
    FUN_00607300_callee["FUN_00607300"]
    FUN_005deb90 -->|"call"| FUN_00607300_callee
    FUN_006074e0_callee["FUN_006074e0"]
    FUN_005deb90 -->|"call"| FUN_006074e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` | `0x5deb93` | No | No |  |
| `FUN_006074e0` | `—` | `0x6074e0` | `0x5deba0` | No | No |  |
