# Function: `FUN_007f2bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2bb0` |
| **Signature** | `undefined FUN_007f2bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2bb0\n0x7f2bd3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2bb0 | 0x7f2bd3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8084a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2bb0["FUN_007f2bb0"]
    FUN_007587d0_caller["FUN_007587d0"]
    FUN_007587d0_caller --> FUN_007f2bb0
    FUN_00748f70_caller["FUN_00748f70"]
    FUN_00748f70_caller --> FUN_007f2bb0
    FUN_007ccca0_caller["FUN_007ccca0"]
    FUN_007ccca0_caller --> FUN_007f2bb0
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_007f2bb0
    FUN_007cb940_caller["FUN_007cb940"]
    FUN_007cb940_caller --> FUN_007f2bb0
    FUN_00810aa0_caller["FUN_00810aa0"]
    FUN_00810aa0_caller --> FUN_007f2bb0
    FUN_0074fda0_caller["FUN_0074fda0"]
    FUN_0074fda0_caller --> FUN_007f2bb0
    FUN_007c6820_caller["FUN_007c6820"]
    FUN_007c6820_caller --> FUN_007f2bb0
    FUN_007c4600_caller["FUN_007c4600"]
    FUN_007c4600_caller --> FUN_007f2bb0
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f2bb0 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007587d0` | `—` | `0x7587d0` |
| `FUN_00748f70` | `—` | `0x748f70` |
| `FUN_007ccca0` | `—` | `0x7ccca0` |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_007cb940` | `—` | `0x7cb940` |
| `FUN_00810aa0` | `—` | `0x810aa0` |
| `FUN_0074fda0` | `—` | `0x74fda0` |
| `FUN_007c6820` | `—` | `0x7c6820` |
| `FUN_007c4600` | `—` | `0x7c4600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f2bcb` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748f81` | FUN_00748f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdb2` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdca` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fde2` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdfa` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe15` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe2d` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe45` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe5d` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750062` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7587e1` | FUN_007587d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4611` | FUN_007c4600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6831` | FUN_007c6820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb951` | FUN_007cb940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cccb1` | FUN_007ccca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810ab1` | FUN_00810aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
