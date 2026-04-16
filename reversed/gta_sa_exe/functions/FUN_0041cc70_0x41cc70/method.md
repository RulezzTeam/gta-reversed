# Function: `FUN_0041cc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cc70` |
| **Signature** | `undefined FUN_0041cc70(void)` |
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
    BB0["Block 0\n0x41cc70\n0x41cc79"]
    BB1["Block 1\n0x41cc92\n0x41cca8"]
    BB2["Block 2\n0x41cc7b\n0x41cc8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cc70 | 0x41cc79 | 0 | 2 |
| 1 | 0x41cc92 | 0x41cca8 | 1 | 0 |
| 2 | 0x41cc7b | 0x41cc8f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041cc70["FUN_0041cc70"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_0041cc70
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0041cc70
    FUN_0042dab0_caller["FUN_0042dab0"]
    FUN_0042dab0_caller --> FUN_0041cc70
    None_callee[""]
    FUN_0041cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0041cc70 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0042dab0` | `—` | `0x42dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x41cc95` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x41cc9a` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637c5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dd02` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420310` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505c68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d8f` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
