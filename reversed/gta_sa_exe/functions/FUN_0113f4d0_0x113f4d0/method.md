# Function: `FUN_0113f4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f4d0` |
| **Signature** | `undefined FUN_0113f4d0(void)` |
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
    BB0["Block 0\n0x113f4d0\n0x113f525"]
    BB1["Block 1\n0x113f527\n0x113f544"]
    BB2["Block 2\n0x113f54d\n0x113f58a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f4d0 | 0x113f525 | 0 | 2 |
| 1 | 0x113f527 | 0x113f544 | 1 | 1 |
| 2 | 0x113f54d | 0x113f58a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f610, 8) |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0x113f6b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f4d0["FUN_0113f4d0"]
    FUN_0113f1d0_caller["FUN_0113f1d0"]
    FUN_0113f1d0_caller --> FUN_0113f4d0
    FUN_0113f610_callee["FUN_0113f610"]
    FUN_0113f4d0 -->|"call"| FUN_0113f610_callee
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_0113f4d0 -->|"call"| FUN_00cc22b0_callee
    FUN_0113f6b0_callee["FUN_0113f6b0"]
    FUN_0113f4d0 -->|"call"| FUN_0113f6b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f1d0` | `—` | `0x113f1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f610` | `—` | `0x113f610` | `0x113f4fa` | No | No |  |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x113f512` | No | No |  |
| `FUN_0113f6b0` | `—` | `0x113f6b0` | `0x113f536` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f1fe` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
