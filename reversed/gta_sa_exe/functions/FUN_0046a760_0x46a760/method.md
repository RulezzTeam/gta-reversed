# Function: `FUN_0046a760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a760` |
| **Signature** | `undefined FUN_0046a760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x46a760\n0x46a76d"]
    BB1["Block 1\n0x46a76f\n0x46a781"]
    BB2["Block 2\n0x46a786\n0x46a792"]
    BB3["Block 3\n0x46a794\n0x46a798"]
    BB4["Block 4\n0x46a79d\n0x46a7a2"]
    BB5["Block 5\n0x46a79a\n0x46a79c"]
    BB6["Block 6\n0x46a783\n0x46a785"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a760 | 0x46a76d | 0 | 2 |
| 1 | 0x46a76f | 0x46a781 | 1 | 2 |
| 2 | 0x46a786 | 0x46a792 | 1 | 2 |
| 3 | 0x46a794 | 0x46a798 | 1 | 2 |
| 4 | 0x46a79d | 0x46a7a2 | 2 | 0 |
| 5 | 0x46a79a | 0x46a79c | 1 | 0 |
| 6 | 0x46a783 | 0x46a785 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0046a760["FUN_0046a760"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_0046a760
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0046a760
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_0046a760
    FUN_00614580_caller["FUN_00614580"]
    FUN_00614580_caller --> FUN_0046a760
    FUN_00532b70_caller["FUN_00532b70"]
    FUN_00532b70_caller --> FUN_0046a760
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0046a760
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0046a760
    None_callee[""]
    FUN_0046a760 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00614580` | `—` | `0x614580` |
| `FUN_00532b70` | `—` | `0x532b70` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46a77c` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538110` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145cd` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532c9e` | FUN_00532b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5489da` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548eec` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549092` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a7c9` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a9b2` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567887` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53651f` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d771` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
