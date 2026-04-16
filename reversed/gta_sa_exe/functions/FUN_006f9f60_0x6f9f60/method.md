# Function: `FUN_006f9f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9f60` |
| **Signature** | `undefined FUN_006f9f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9f60\n0x6f9f6a"]
    BB1["Block 1\n0x6f9f70\n0x6f9f72"]
    BB2["Block 2\n0x6f9f7f\n0x6f9f80"]
    BB3["Block 3\n0x6f9f74\n0x6f9f7b"]
    BB4["Block 4\n0x6f9f7d\n0x6f9f80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9f60 | 0x6f9f6a | 0 | 1 |
| 1 | 0x6f9f70 | 0x6f9f72 | 2 | 2 |
| 2 | 0x6f9f7f | 0x6f9f80 | 1 | 0 |
| 3 | 0x6f9f74 | 0x6f9f7b | 1 | 2 |
| 4 | 0x6f9f7d | 0x6f9f80 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f9f60["FUN_006f9f60"]
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_006f9f60
    FUN_005efca0_caller["FUN_005efca0"]
    FUN_005efca0_caller --> FUN_006f9f60
    FUN_00603570_caller["FUN_00603570"]
    FUN_00603570_caller --> FUN_006f9f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_005efca0` | `—` | `0x5efca0` |
| `FUN_00603570` | `—` | `0x603570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6000b2` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603659` | FUN_00603570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efcaa` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6324b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639e78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
