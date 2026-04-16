# Function: `FUN_0053ded0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ded0` |
| **Signature** | `undefined FUN_0053ded0(void)` |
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
    BB0["Block 0\n0x53ded0\n0x53ded6"]
    BB1["Block 1\n0x53ded8\n0x53dee3"]
    BB2["Block 2\n0x53dee6\n0x53dee6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ded0 | 0x53ded6 | 0 | 2 |
| 1 | 0x53ded8 | 0x53dee3 | 1 | 1 |
| 2 | 0x53dee6 | 0x53dee6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x590240, 8) |
| call_arg | callee: (ram, 0x590d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ded0["FUN_0053ded0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0053ded0
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_0053ded0
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_0053ded0
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> FUN_0053ded0
    FUN_005b3680_caller["FUN_005b3680"]
    FUN_005b3680_caller --> FUN_0053ded0
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_0053ded0
    FUN_00590240_callee["FUN_00590240"]
    FUN_0053ded0 -->|"call"| FUN_00590240_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_0053ded0 -->|"call"| FUN_00590d00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bc80` | `—` | `0x53bc80` |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_005b3680` | `—` | `0x5b3680` |
| `FUN_005ba400` | `—` | `0x5ba400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00590240` | `—` | `0x590240` | `0x53dede` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x53dee6` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bcbc` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9100` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b36b5` | FUN_005b3680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba1ad` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba1c8` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba210` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba24d` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba26f` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba285` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2a2` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2bd` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2d5` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2ea` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2fa` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba316` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba33b` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba356` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba378` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba38d` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3ac` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3d5` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3f1` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba40c` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba451` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba103` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
