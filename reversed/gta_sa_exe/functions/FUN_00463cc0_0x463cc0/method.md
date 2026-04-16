# Function: `FUN_00463cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463cc0` |
| **Signature** | `undefined FUN_00463cc0(void)` |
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
    BB0["Block 0\n0x463cc0\n0x463cd9"]
    BB1["Block 1\n0x463ce5\n0x463ce9"]
    BB2["Block 2\n0x463cdb\n0x463ce2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463cc0 | 0x463cd9 | 0 | 2 |
| 1 | 0x463ce5 | 0x463ce9 | 1 | 0 |
| 2 | 0x463cdb | 0x463ce2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | byte |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00463cc0["FUN_00463cc0"]
    FUN_00463d50_caller["FUN_00463d50"]
    FUN_00463d50_caller --> FUN_00463cc0
    FUN_00464790_caller["FUN_00464790"]
    FUN_00464790_caller --> FUN_00463cc0
    FUN_00464250_caller["FUN_00464250"]
    FUN_00464250_caller --> FUN_00463cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00463d50` | `—` | `0x463d50` |
| `FUN_00464790` | `—` | `0x464790` |
| `FUN_00464250` | `—` | `0x464250` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46489b` | FUN_00464790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46433e` | FUN_00464250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e96` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463eb6` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
