# Function: `FUN_00415590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415590` |
| **Signature** | `undefined FUN_00415590(void)` |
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
    BB0["Block 0\n0x415590\n0x4155a5"]
    BB1["Block 1\n0x4155a9\n0x4155a9"]
    BB2["Block 2\n0x4155ab\n0x415614"]
    BB3["Block 3\n0x4155a9\n0x4155a9"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415590 | 0x4155a5 | 0 | 1 |
| 1 | 0x4155a9 | 0x4155a9 | 2 | 2 |
| 2 | 0x4155ab | 0x415614 | 1 | 0 |
| 3 | 0x4155a9 | 0x4155a9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_3c` | local | 6 |
| `cVar2` | local | 1 |
| `fStack_28` | local | 6 |
| `fStack_2c` | local | 6 |
| `fVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x412c70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00415590["FUN_00415590"]
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_00415590
    FUN_004181b0_caller["FUN_004181b0"]
    FUN_004181b0_caller --> FUN_00415590
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00415590 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00412c70_callee["FUN_00412c70"]
    FUN_00415590 -->|"call"| FUN_00412c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_004181b0` | `—` | `0x4181b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x4155f3` | No | Yes | FUN_015611b0 |
| `FUN_00412c70` | `—` | `0x412c70` | `0x415602` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418411` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a0c5` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a219` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a514` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
