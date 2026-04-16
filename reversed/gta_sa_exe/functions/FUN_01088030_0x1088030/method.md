# Function: `FUN_01088030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088030` |
| **Signature** | `undefined FUN_01088030(void)` |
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
    BB0["Block 0\n0x1088030\n0x1088040"]
    BB1["Block 1\n0x108804a\n0x108804a"]
    BB2["Block 2\n0x1088042\n0x1088048"]
    BB3["Block 3\n0x108804c\n0x108804f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088030 | 0x1088040 | 0 | 2 |
| 1 | 0x108804a | 0x108804a | 1 | 1 |
| 2 | 0x1088042 | 0x1088048 | 1 | 1 |
| 3 | 0x108804c | 0x108804f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088030["FUN_01088030"]
    FUN_01088560_caller["FUN_01088560"]
    FUN_01088560_caller --> FUN_01088030
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_01088030
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_01088030
    FUN_01087fe0_caller["FUN_01087fe0"]
    FUN_01087fe0_caller --> FUN_01088030
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01088030
    FUN_01088050_callee["FUN_01088050"]
    FUN_01088030 -->|"call"| FUN_01088050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088560` | `—` | `0x1088560` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_01088730` | `—` | `0x1088730` |
| `FUN_01087fe0` | `—` | `0x1087fe0` |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088050` | `—` | `0x1088050` | `0x1088034` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087fe9` | FUN_01087fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108849f` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088564` | FUN_01088560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108874c` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108877c` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10887a1` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088816` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088910` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088916` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
