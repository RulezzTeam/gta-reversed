# Function: `FUN_01094a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094a20` |
| **Signature** | `undefined FUN_01094a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1094a20\n0x1094a2a"]
    BB1["Block 1\n0x1094a36\n0x1094a92"]
    BB2["Block 2\n0x1094a94\n0x1094ab0"]
    BB3["Block 3\n0x1094ab2\n0x1094abe"]
    BB4["Block 4\n0x1094ab6\n0x1094ab6"]
    BB5["Block 5\n0x1094a2c\n0x1094a31"]
    BB6["Block 6\n0x1094abb\n0x1094abe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094a20 | 0x1094a2a | 0 | 2 |
| 1 | 0x1094a36 | 0x1094a92 | 1 | 2 |
| 2 | 0x1094a94 | 0x1094ab0 | 1 | 2 |
| 3 | 0x1094ab2 | 0x1094abe | 1 | 0 |
| 4 | 0x1094ab6 | 0x1094ab6 | 2 | 1 |
| 5 | 0x1094a2c | 0x1094a31 | 1 | 1 |
| 6 | 0x1094abb | 0x1094abe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_8` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094a20["FUN_01094a20"]
    FUN_01093a20_caller["FUN_01093a20"]
    FUN_01093a20_caller --> FUN_01094a20
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094a20 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094a20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093a20` | `—` | `0x1093a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094a3c` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094aa6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093a3c` | FUN_01093a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
