# Function: `FUN_0113f800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f800` |
| **Signature** | `undefined FUN_0113f800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x113f800\n0x113f803"]
    BB1["Block 1\n0x113f80d\n0x113f81e"]
    BB2["Block 2\n0x113f820\n0x113f83a"]
    BB3["Block 3\n0x113f840\n0x113f84c"]
    BB4["Block 4\n0x113f805\n0x113f83e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f800 | 0x113f803 | 0 | 1 |
| 1 | 0x113f80d | 0x113f81e | 2 | 2 |
| 2 | 0x113f820 | 0x113f83a | 1 | 2 |
| 3 | 0x113f840 | 0x113f84c | 2 | 0 |
| 4 | 0x113f805 | 0x113f83e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 6 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243960, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x113f3e0, 8) |
| call_arg | callee: (ram, 0x113f850, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f800["FUN_0113f800"]
    FUN_0113efb0_caller["FUN_0113efb0"]
    FUN_0113efb0_caller --> FUN_0113f800
    FUN_01243960_callee["FUN_01243960"]
    FUN_0113f800 -->|"call"| FUN_01243960_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0113f800 -->|"call"| const_iterator__operator___callee
    FUN_0113f3e0_callee["FUN_0113f3e0"]
    FUN_0113f800 -->|"call"| FUN_0113f3e0_callee
    FUN_0113f850_callee["FUN_0113f850"]
    FUN_0113f800 -->|"call"| FUN_0113f850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113efb0` | `—` | `0x113efb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243960` | `—` | `0x1243960` | `0x113f808` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x113f814` | No | No |  |
| `FUN_0113f3e0` | `—` | `0x113f3e0` | `0x113f829` | No | No |  |
| `FUN_0113f850` | `—` | `0x113f850` | `0x113f830` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113efdf` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
