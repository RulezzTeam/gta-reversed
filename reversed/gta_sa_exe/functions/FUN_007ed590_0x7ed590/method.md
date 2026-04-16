# Function: `FUN_007ed590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed590` |
| **Signature** | `undefined FUN_007ed590(void)` |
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
    BB0["Block 0\n0x7ed590\n0x7ed5b7"]
    BB1["Block 1\n0x7ed5be\n0x7ed5ef"]
    BB2["Block 2\n0x7ed5b9\n0x7ed5bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed590 | 0x7ed5b7 | 0 | 2 |
| 1 | 0x7ed5be | 0x7ed5ef | 1 | 0 |
| 2 | 0x7ed5b9 | 0x7ed5bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed0f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed1e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed590["FUN_007ed590"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007ed590
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_007ed590 -->|"call"| FUN_007ed0f0_callee
    FUN_007ed1e0_callee["FUN_007ed1e0"]
    FUN_007ed590 -->|"call"| FUN_007ed1e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x7ed5ad` | No | No |  |
| `FUN_007ed1e0` | `—` | `0x7ed1e0` | `0x7ed5de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c796` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
