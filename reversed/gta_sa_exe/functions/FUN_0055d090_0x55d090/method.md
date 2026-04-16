# Function: `FUN_0055d090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d090` |
| **Signature** | `undefined FUN_0055d090(void)` |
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
    BB0["Block 0\n0x55d090\n0x55d09f"]
    BB1["Block 1\n0x55d0a6\n0x55d0bd"]
    BB2["Block 2\n0x55d0a1\n0x55d0a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d090 | 0x55d09f | 0 | 2 |
| 1 | 0x55d0a6 | 0x55d0bd | 1 | 0 |
| 2 | 0x55d0a1 | 0x55d0a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x559fa0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055d090["FUN_0055d090"]
    FUN_0049be70_caller["FUN_0049be70"]
    FUN_0049be70_caller --> FUN_0055d090
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_0055d090
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055d090 -->|"call"| FUN_0055c180_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_0055d090 -->|"call"| FUN_00559fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049be70` | `—` | `0x49be70` |
| `FUN_0049bf70` | `—` | `0x49bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55d0a1` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x55d0b5` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c054` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bed9` | FUN_0049be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c083` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c09f` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c0b2` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c131` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c19b` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c1e6` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c1ee` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c201` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
