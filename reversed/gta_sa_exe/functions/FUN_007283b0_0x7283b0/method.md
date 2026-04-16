# Function: `FUN_007283b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7283b0` |
| **Signature** | `undefined FUN_007283b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7283b0\n0x7283e6"]
    BB1["Block 1\n0x7283f6\n0x728401"]
    BB2["Block 2\n0x7283e8\n0x7283f4"]
    BB3["Block 3\n0x728404\n0x72841a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7283b0 | 0x7283e6 | 0 | 2 |
| 1 | 0x7283f6 | 0x728401 | 1 | 1 |
| 2 | 0x7283e8 | 0x7283f4 | 1 | 1 |
| 3 | 0x728404 | 0x72841a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727420, 8) |
| call_arg | callee: (ram, 0x728150, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007283b0["FUN_007283b0"]
    FUN_00727420_callee["FUN_00727420"]
    FUN_007283b0 -->|"call"| FUN_00727420_callee
    FUN_00728150_callee["FUN_00728150"]
    FUN_007283b0 -->|"call"| FUN_00728150_callee
    None_callee[""]
    FUN_007283b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007283b0 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_007283b0 -->|"call"| FUN_00734e90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727420` | `—` | `0x727420` | `0x7283c5` | No | No |  |
| `FUN_00728150` | `—` | `0x728150` | `0x7283da` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7283f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728401` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x728410` | No | No |  |
