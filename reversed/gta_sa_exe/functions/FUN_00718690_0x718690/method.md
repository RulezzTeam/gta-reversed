# Function: `FUN_00718690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718690` |
| **Signature** | `undefined FUN_00718690(void)` |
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
    BB0["Block 0\n0x718690\n0x71869a"]
    BB1["Block 1\n0x71869a\n0x71869a"]
    BB2["Block 2\n0x7186a0\n0x7186a7"]
    BB3["Block 3\n0x7186a9\n0x7186a9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718690 | 0x71869a | 0 | 1 |
| 1 | 0x71869a | 0x71869a | 2 | 2 |
| 2 | 0x7186a0 | 0x7186a7 | 1 | 1 |
| 3 | 0x7186a9 | 0x7186a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00718690["FUN_00718690"]
    FUN_005d1b80_caller["FUN_005d1b80"]
    FUN_005d1b80_caller --> FUN_00718690
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_00718690
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d1b80` | `—` | `0x5d1b80` |
| `FUN_005794a0` | `—` | `0x5794a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1beb` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579bf0` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
