# Function: `FUN_00609f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609f80` |
| **Signature** | `undefined FUN_00609f80(void)` |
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
    BB0["Block 0\n0x609f80\n0x609fa2"]
    BB1["Block 1\n0x609fa4\n0x609fd7"]
    BB2["Block 2\n0x609fe0\n0x609fe4"]
    BB3["Block 3\n0x609fd9\n0x609fdd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609f80 | 0x609fa2 | 0 | 2 |
| 1 | 0x609fa4 | 0x609fd7 | 1 | 2 |
| 2 | 0x609fe0 | 0x609fe4 | 2 | 0 |
| 3 | 0x609fd9 | 0x609fdd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609f80["FUN_00609f80"]
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_00609f80
    FUN_0060c0c0_caller["FUN_0060c0c0"]
    FUN_0060c0c0_caller --> FUN_00609f80
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_00609f80
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_00609f80 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00609f80 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0060c0c0` | `—` | `0x60c0c0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x609f8b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x609f92` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c1c7` | FUN_0060c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e3a6` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e469` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e729` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e80a` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e8f1` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
