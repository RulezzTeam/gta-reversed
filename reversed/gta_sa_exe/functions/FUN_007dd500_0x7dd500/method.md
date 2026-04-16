# Function: `FUN_007dd500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd500` |
| **Signature** | `undefined FUN_007dd500(void)` |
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
    BB0["Block 0\n0x7dd500\n0x7dd510"]
    BB1["Block 1\n0x7dd512\n0x7dd51d"]
    BB2["Block 2\n0x7dd520\n0x7dd601"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd500 | 0x7dd510 | 0 | 2 |
| 1 | 0x7dd512 | 0x7dd51d | 1 | 1 |
| 2 | 0x7dd520 | 0x7dd601 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 11 |
| `uStack_4` | local | 8 |
| `uStack_5` | local | 8 |
| `uStack_6` | local | 8 |
| `uStack_7` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_9` | local | 8 |
| `uStack_a` | local | 8 |
| `uStack_b` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dd500["FUN_007dd500"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dd500
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dd500 -->|"call"| FUN_007d3510_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd500 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd500 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dd500 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd500 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd500 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd500 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd500 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dd518` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd585` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd592` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dd598` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd5a5` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd5b2` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd5bf` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd5f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0113` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
