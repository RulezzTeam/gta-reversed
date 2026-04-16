# Function: `FUN_00588b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588b60` |
| **Signature** | `undefined FUN_00588b60(void)` |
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
    BB0["Block 0\n0x588b60\n0x588b89"]
    BB1["Block 1\n0x588b8b\n0x588ba6"]
    BB2["Block 2\n0x588baa\n0x588baa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588b60 | 0x588b89 | 0 | 2 |
| 1 | 0x588b8b | 0x588ba6 | 1 | 1 |
| 2 | 0x588baa | 0x588baa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_3 | char |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00588b60["FUN_00588b60"]
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_00588b60
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00588b60
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00588b60
    FUN_0058d9a0_caller["FUN_0058d9a0"]
    FUN_0058d9a0_caller --> FUN_00588b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d005` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d013` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d04e` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d05c` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b1da` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b1e8` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b20b` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b219` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b453` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df00` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dfbb` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ee70` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eed8` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eee6` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ef42` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58efa9` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58efb7` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f108` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f178` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f186` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f5e4` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f982` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa7d` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
