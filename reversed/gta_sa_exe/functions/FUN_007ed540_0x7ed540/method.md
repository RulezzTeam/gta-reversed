# Function: `FUN_007ed540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed540` |
| **Signature** | `undefined FUN_007ed540(void)` |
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
    BB0["Block 0\n0x7ed540\n0x7ed55d"]
    BB1["Block 1\n0x7ed589\n0x7ed58f"]
    BB2["Block 2\n0x7ed55f\n0x7ed588"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed540 | 0x7ed55d | 0 | 2 |
| 1 | 0x7ed589 | 0x7ed58f | 1 | 0 |
| 2 | 0x7ed55f | 0x7ed588 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed540["FUN_007ed540"]
    FUN_00811b90_caller["FUN_00811b90"]
    FUN_00811b90_caller --> FUN_007ed540
    FUN_00749120_caller["FUN_00749120"]
    FUN_00749120_caller --> FUN_007ed540
    FUN_007c8be0_caller["FUN_007c8be0"]
    FUN_007c8be0_caller --> FUN_007ed540
    FUN_007cbf70_caller["FUN_007cbf70"]
    FUN_007cbf70_caller --> FUN_007ed540
    FUN_007c64c0_caller["FUN_007c64c0"]
    FUN_007c64c0_caller --> FUN_007ed540
    FUN_00811a90_caller["FUN_00811a90"]
    FUN_00811a90_caller --> FUN_007ed540
    FUN_007ccf6c_caller["FUN_007ccf6c"]
    FUN_007ccf6c_caller --> FUN_007ed540
    FUN_007c88b0_caller["FUN_007c88b0"]
    FUN_007c88b0_caller --> FUN_007ed540
    FUN_00761e00_caller["FUN_00761e00"]
    FUN_00761e00_caller --> FUN_007ed540
    FUN_00761d60_caller["FUN_00761d60"]
    FUN_00761d60_caller --> FUN_007ed540
    FUN_0074e600_caller["FUN_0074e600"]
    FUN_0074e600_caller --> FUN_007ed540
    FUN_0074d7d0_caller["FUN_0074d7d0"]
    FUN_0074d7d0_caller --> FUN_007ed540
    FUN_00758ec0_caller["FUN_00758ec0"]
    FUN_00758ec0_caller --> FUN_007ed540
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_007ed540
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007ed540 -->|"call"| FUN_007ec9d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed540 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed540 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00811b90` | `—` | `0x811b90` |
| `FUN_00749120` | `—` | `0x749120` |
| `FUN_007c8be0` | `—` | `0x7c8be0` |
| `FUN_007cbf70` | `—` | `0x7cbf70` |
| `FUN_007c64c0` | `—` | `0x7c64c0` |
| `FUN_00811a90` | `—` | `0x811a90` |
| `FUN_007ccf6c` | `—` | `0x7ccf6c` |
| `FUN_007c88b0` | `—` | `0x7c88b0` |
| `FUN_00761e00` | `—` | `0x761e00` |
| `FUN_00761d60` | `—` | `0x761d60` |
| `FUN_0074e600` | `—` | `0x74e600` |
| `FUN_0074d7d0` | `—` | `0x74d7d0` |
| `FUN_00758ec0` | `—` | `0x758ec0` |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ed553` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed56c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed57a` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b995` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba9a` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e64a` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e737` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccf77` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccfa3` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd020` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd03b` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64f9` | FUN_007c64c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74907f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74912d` | FUN_00749120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74914a` | FUN_00749120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d7dd` | FUN_0074d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d7fa` | FUN_0074d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758ed6` | FUN_00758ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758fba` | FUN_00758ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75903d` | FUN_00758ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761d6d` | FUN_00761d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761d8a` | FUN_00761d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761e0d` | FUN_00761e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761e2a` | FUN_00761e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4a23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4a4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4a6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4a93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4aaf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4baf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6d4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88f0` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c892c` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8bfa` | FUN_007c8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8c16` | FUN_007c8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8c32` | FUN_007c8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c72d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c73aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811473` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8114a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8114d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8114ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8115f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81160b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8117a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81182c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811a9d` | FUN_00811a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811b9d` | FUN_00811b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd233` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd263` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd2e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc883` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc8e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbfb3` | FUN_007cbf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
