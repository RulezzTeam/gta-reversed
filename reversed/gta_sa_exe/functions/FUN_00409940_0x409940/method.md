# Function: `FUN_00409940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409940` |
| **Signature** | `undefined FUN_00409940(void)` |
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
    BB0["Block 0\n0x409940\n0x40994b"]
    BB1["Block 1\n0x4099cc\n0x4099d1"]
    BB2["Block 2\n0x40994e\n0x40994e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409940 | 0x40994b | 0 | 2 |
| 1 | 0x4099cc | 0x4099d1 | 1 | 0 |
| 2 | 0x40994e | 0x40994e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409bd3, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00409940["FUN_00409940"]
    FUN_0040d7c0_caller["FUN_0040d7c0"]
    FUN_0040d7c0_caller --> FUN_00409940
    FUN_00409bd3_callee["FUN_00409bd3"]
    FUN_00409940 -->|"call"| FUN_00409bd3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409bd3` | `—` | `0x409bd3` | `0x40994e` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d994` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d9ce` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d9f9` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc32` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc6a` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc95` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ddd6` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40de10` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40de3b` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e069` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e0a3` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e0ca` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
