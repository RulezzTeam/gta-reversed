# Function: `FUN_014605cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14605cc` |
| **Signature** | `undefined FUN_014605cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14605cc\n0x14605fe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14605cc | 0x14605fe | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146060c, 8) |
| call_arg | callee: (ram, 0x146072c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014605cc["FUN_014605cc"]
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_014605cc
    FUN_0146060c_callee["FUN_0146060c"]
    FUN_014605cc -->|"call"| FUN_0146060c_callee
    FUN_0146072c_callee["FUN_0146072c"]
    FUN_014605cc -->|"call"| FUN_0146072c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146004c` | `—` | `0x146004c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146060c` | `—` | `0x146060c` | `0x14605d8` | No | No |  |
| `FUN_0146072c` | `—` | `0x146072c` | `0x14605f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460339` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
