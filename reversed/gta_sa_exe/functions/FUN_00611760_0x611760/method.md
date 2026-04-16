# Function: `FUN_00611760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611760` |
| **Signature** | `undefined FUN_00611760(void)` |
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
    BB0["Block 0\n0x611760\n0x611771"]
    BB1["Block 1\n0x611773\n0x611776"]
    BB2["Block 2\n0x61177b\n0x61177d"]
    BB3["Block 3\n0x611778\n0x61177a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611760 | 0x611771 | 0 | 2 |
| 1 | 0x611773 | 0x611776 | 1 | 2 |
| 2 | 0x61177b | 0x61177d | 2 | 0 |
| 3 | 0x611778 | 0x61177a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00611760["FUN_00611760"]
    FUN_00612f98_caller["FUN_00612f98"]
    FUN_00612f98_caller --> FUN_00611760
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00611760
    FUN_00639cb0_caller["FUN_00639cb0"]
    FUN_00639cb0_caller --> FUN_00611760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00612f98` | `—` | `0x612f98` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00639cb0` | `—` | `0x639cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61311f` | FUN_00612f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6152e4` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6153bc` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639cfa` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635232` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
