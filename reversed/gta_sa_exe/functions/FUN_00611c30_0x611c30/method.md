# Function: `FUN_00611c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611c30` |
| **Signature** | `undefined FUN_00611c30(void)` |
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
    BB0["Block 0\n0x611c30\n0x611c32"]
    BB1["Block 1\n0x611c34\n0x611c39"]
    BB2["Block 2\n0x611c42\n0x611c42"]
    BB3["Block 3\n0x611c3b\n0x611c40"]
    BB4["Block 4\n0x611c42\n0x611c42"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611c30 | 0x611c32 | 0 | 1 |
| 1 | 0x611c34 | 0x611c39 | 2 | 2 |
| 2 | 0x611c42 | 0x611c42 | 1 | 0 |
| 3 | 0x611c3b | 0x611c40 | 1 | 2 |
| 4 | 0x611c42 | 0x611c42 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00611c30["FUN_00611c30"]
    FUN_0040afaa_caller["FUN_0040afaa"]
    FUN_0040afaa_caller --> FUN_00611c30
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_00611c30
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_00611c30
    FUN_0040aa10_caller["FUN_0040aa10"]
    FUN_0040aa10_caller --> FUN_00611c30
    FUN_0040c020_caller["FUN_0040c020"]
    FUN_0040c020_caller --> FUN_00611c30
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_00611c30
    FUN_0040b650_caller["FUN_0040b650"]
    FUN_0040b650_caller --> FUN_00611c30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040afaa` | `—` | `0x40afaa` |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_0040aa10` | `—` | `0x40aa10` |
| `FUN_0040c020` | `—` | `0x40c020` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_0040b650` | `—` | `0x40b650` |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c02c` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c07a` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c098` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c0a8` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c0eb` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c116` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c154` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e21c` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d18f` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1db` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1f3` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d219` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d231` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40af41` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aca0` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad35` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad5e` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad8a` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b6a5` | FUN_0040b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40afe3` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b01e` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b02d` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b064` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b99b` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563bd2` | FUN_01563b30 | — | DATA | No | Yes |
