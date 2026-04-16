# Function: `FUN_004cf190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf190` |
| **Signature** | `undefined FUN_004cf190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf190\n0x4cf19b"]
    BB1["Block 1\n0x4cf19d\n0x4cf1a3"]
    BB2["Block 2\n0x4cf1a5\n0x4cf1bc"]
    BB3["Block 3\n0x4cf1c0\n0x4cf1c2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf190 | 0x4cf19b | 0 | 2 |
| 1 | 0x4cf19d | 0x4cf1a3 | 1 | 1 |
| 2 | 0x4cf1a5 | 0x4cf1bc | 2 | 2 |
| 3 | 0x4cf1c0 | 0x4cf1c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf190["FUN_004cf190"]
    FUN_004d64a0_caller["FUN_004d64a0"]
    FUN_004d64a0_caller --> FUN_004cf190
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_004cf190
    FUN_004d66a0_caller["FUN_004d66a0"]
    FUN_004d66a0_caller --> FUN_004cf190
    FUN_004d6370_caller["FUN_004d6370"]
    FUN_004d6370_caller --> FUN_004cf190
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_004cf190
    FUN_004d6400_caller["FUN_004d6400"]
    FUN_004d6400_caller --> FUN_004cf190
    None_callee[""]
    FUN_004cf190 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d64a0` | `—` | `0x4d64a0` |
| `FUN_004d34f0` | `—` | `0x4d34f0` |
| `FUN_004d66a0` | `—` | `0x4d66a0` |
| `FUN_004d6370` | `—` | `0x4d6370` |
| `FUN_004d6510` | `—` | `0x4d6510` |
| `FUN_004d6400` | `—` | `0x4d6400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x4cf1ac` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d63b6` | FUN_004d6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d63ce` | FUN_004d6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6421` | FUN_004d6400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d65fe` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6702` | FUN_004d66a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d64ee` | FUN_004d64a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3664` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d367a` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d36d0` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d36eb` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3706` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
