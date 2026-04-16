# Function: `FUN_0078506d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78506d` |
| **Signature** | `undefined FUN_0078506d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x78506d\n0x78507b"]
    BB1["Block 1\n0x785088\n0x785088"]
    BB2["Block 2\n0x78507d\n0x785086"]
    BB3["Block 3\n0x78508a\n0x78508c"]
    BB4["Block 4\n0x78508e\n0x78509b"]
    BB5["Block 5\n0x7850ab\n0x7850b5"]
    BB6["Block 6\n0x78509d\n0x7850a1"]
    BB7["Block 7\n0x7850a6\n0x7850b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78506d | 0x78507b | 0 | 2 |
| 1 | 0x785088 | 0x785088 | 1 | 1 |
| 2 | 0x78507d | 0x785086 | 1 | 1 |
| 3 | 0x78508a | 0x78508c | 2 | 2 |
| 4 | 0x78508e | 0x78509b | 1 | 2 |
| 5 | 0x7850ab | 0x7850b5 | 1 | 0 |
| 6 | 0x78509d | 0x7850a1 | 1 | 1 |
| 7 | 0x7850a6 | 0x7850b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x78543d, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784e17, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078506d["FUN_0078506d"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_0078506d
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_0078506d
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_0078506d
    FUN_0079e3be_caller["FUN_0079e3be"]
    FUN_0079e3be_caller --> FUN_0078506d
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_0078506d
    operator_new_callee["operator_new"]
    FUN_0078506d -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0078506d -->|"call"| FUN_007851ab_callee
    FUN_0078543d_callee["FUN_0078543d"]
    FUN_0078506d -->|"call"| FUN_0078543d_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0078506d -->|"call"| FUN_00784bd1_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_0078506d -->|"call"| FUN_00784e17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0079e3be` | `—` | `0x79e3be` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x785073` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x78507f` | No | No |  |
| `FUN_0078543d` | `—` | `0x78543d` | `0x785094` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7850a1` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7850ae` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78837e` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e936` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e94e` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a86be` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7608` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7a0d` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7b9c` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7bb5` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b02be` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
