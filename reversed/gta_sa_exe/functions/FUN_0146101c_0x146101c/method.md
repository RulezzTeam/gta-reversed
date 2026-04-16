# Function: `FUN_0146101c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146101c` |
| **Signature** | `undefined FUN_0146101c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x146101c\n0x146102a"]
    BB1["Block 1\n0x14610a5\n0x14610c8"]
    BB2["Block 2\n0x14610ce\n0x14610d8"]
    BB3["Block 3\n0x14610ca\n0x14610cc"]
    BB4["Block 4\n0x146102c\n0x146105b"]
    BB5["Block 5\n0x1461061\n0x1461084"]
    BB6["Block 6\n0x1461094\n0x14610a3"]
    BB7["Block 7\n0x1461086\n0x1461092"]
    BB8["Block 8\n0x146105d\n0x146105f"]
    BB9["Block 9\n0x14610dd\n0x14610e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146101c | 0x146102a | 0 | 2 |
| 1 | 0x14610a5 | 0x14610c8 | 1 | 2 |
| 2 | 0x14610ce | 0x14610d8 | 1 | 1 |
| 3 | 0x14610ca | 0x14610cc | 1 | 1 |
| 4 | 0x146102c | 0x146105b | 1 | 2 |
| 5 | 0x1461061 | 0x1461084 | 1 | 2 |
| 6 | 0x1461094 | 0x14610a3 | 1 | 1 |
| 7 | 0x1461086 | 0x1461092 | 1 | 1 |
| 8 | 0x146105d | 0x146105f | 1 | 1 |
| 9 | 0x14610dd | 0x14610e0 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146347c, 8) |
| call_arg | callee: (ram, 0x14633bc, 8) |
| call_arg | callee: (ram, 0x14633bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146101c["FUN_0146101c"]
    FUN_0146347c_callee["FUN_0146347c"]
    FUN_0146101c -->|"call"| FUN_0146347c_callee
    FUN_014633bc_callee["FUN_014633bc"]
    FUN_0146101c -->|"call"| FUN_014633bc_callee
    FUN_014633bc_callee["FUN_014633bc"]
    FUN_0146101c -->|"call"| FUN_014633bc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146347c` | `—` | `0x146347c` | `0x1461051` | No | No |  |
| `FUN_014633bc` | `—` | `0x14633bc` | `0x146107a` | No | No |  |
| `FUN_014633bc` | `—` | `0x14633bc` | `0x14610be` | No | No |  |
