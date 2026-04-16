# Function: `FUN_007ee200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee200` |
| **Signature** | `undefined FUN_007ee200(void)` |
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
    BB0["Block 0\n0x7ee200\n0x7ee226"]
    BB1["Block 1\n0x7ee23c\n0x7ee23c"]
    BB2["Block 2\n0x7ee228\n0x7ee23a"]
    BB3["Block 3\n0x7ee242\n0x7ee295"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee200 | 0x7ee226 | 0 | 2 |
| 1 | 0x7ee23c | 0x7ee23c | 1 | 1 |
| 2 | 0x7ee228 | 0x7ee23a | 1 | 1 |
| 3 | 0x7ee242 | 0x7ee295 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee200["FUN_007ee200"]
    FUN_007ee2a0_caller["FUN_007ee2a0"]
    FUN_007ee2a0_caller --> FUN_007ee200
    FUN_007ee1d0_caller["FUN_007ee1d0"]
    FUN_007ee1d0_caller --> FUN_007ee200
    FUN_007ee4f0_caller["FUN_007ee4f0"]
    FUN_007ee4f0_caller --> FUN_007ee200
    FUN_007ee3a0_caller["FUN_007ee3a0"]
    FUN_007ee3a0_caller --> FUN_007ee200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` |
| `FUN_007ee4f0` | `—` | `0x7ee4f0` |
| `FUN_007ee3a0` | `—` | `0x7ee3a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ee1e0` | FUN_007ee1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee2b0` | FUN_007ee2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee3c9` | FUN_007ee3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee581` | FUN_007ee4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
