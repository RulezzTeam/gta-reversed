# Function: `FUN_006740e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6740e0` |
| **Signature** | `undefined FUN_006740e0(void)` |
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
    BB0["Block 0\n0x6740e0\n0x6740f1"]
    BB1["Block 1\n0x674103\n0x674130"]
    BB2["Block 2\n0x6740f3\n0x674100"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6740e0 | 0x6740f1 | 0 | 2 |
| 1 | 0x674103 | 0x674130 | 1 | 0 |
| 2 | 0x6740f3 | 0x674100 | 1 | 0 |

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
| call_arg | callee: (ram, 0x671cb0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671cb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006740e0["FUN_006740e0"]
    FUN_00674860_caller["FUN_00674860"]
    FUN_00674860_caller --> FUN_006740e0
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_006740e0 -->|"call"| FUN_00671cb0_callee
    None_callee[""]
    FUN_006740e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006740e0 --->|"indirect"| None_callee
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_006740e0 -->|"call"| FUN_00671cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674860` | `—` | `0x674860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x6740f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674106` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67411e` | Yes | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x674129` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fea8` | — | — | DATA | No | Yes |
| `0x85a224` | — | — | DATA | No | Yes |
| `0x85a260` | — | — | DATA | No | Yes |
| `0x86f4b0` | — | — | DATA | No | Yes |
| `0x86f6b4` | — | — | DATA | No | Yes |
| `0x8700f8` | — | — | DATA | No | Yes |
| `0x870268` | — | — | DATA | No | Yes |
| `0x67483d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6748c4` | FUN_00674860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674920` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
