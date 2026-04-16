# Function: `thunk_FUN_005de5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611550` |
| **Signature** | `undefined thunk_FUN_005de5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005de5a0` @ `0x5de5a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5de5a0\n0x611550"]
    BB1["Block 1\n0x5de658\n0x5de677"]
    BB2["Block 2\n0x5de5ba\n0x5de5e6"]
    BB3["Block 3\n0x5de5e8\n0x5de5eb"]
    BB4["Block 4\n0x5de5f0\n0x5de621"]
    BB5["Block 5\n0x5de63e\n0x5de657"]
    BB6["Block 6\n0x5de623\n0x5de635"]
    BB7["Block 7\n0x5de637\n0x5de63d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de5a0 | 0x611550 | 0 | 2 |
| 1 | 0x5de658 | 0x5de677 | 1 | 0 |
| 2 | 0x5de5ba | 0x5de5e6 | 1 | 2 |
| 3 | 0x5de5e8 | 0x5de5eb | 1 | 1 |
| 4 | 0x5de5f0 | 0x5de621 | 2 | 2 |
| 5 | 0x5de63e | 0x5de657 | 1 | 0 |
| 6 | 0x5de623 | 0x5de635 | 1 | 2 |
| 7 | 0x5de637 | 0x5de63d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421740, 8) |
| call_arg | callee: (ram, 0x421770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005de5a0["thunk_FUN_005de5a0"]
    FUN_0060fbd0_caller["FUN_0060fbd0"]
    FUN_0060fbd0_caller --> thunk_FUN_005de5a0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> thunk_FUN_005de5a0
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> thunk_FUN_005de5a0
    thunk_FUN_015616e0_callee["thunk_FUN_015616e0"]
    thunk_FUN_005de5a0 -->|"call"| thunk_FUN_015616e0_callee
    thunk_FUN_01565130_callee["thunk_FUN_01565130"]
    thunk_FUN_005de5a0 -->|"call"| thunk_FUN_01565130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015616e0` | `—` | `0x421740` | `0x5de5cd` | No | Yes | FUN_015616e0 |
| `thunk_FUN_01565130` | `—` | `0x421770` | `0x5de5f1` | No | Yes | FUN_01565130 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5966b5` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59672f` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff26` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcad9` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcbb4` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd08c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd53f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5de5a0` | FUN_005de5a0 | thunk_FUN_005de5a0 | — | UNCONDITIONAL_JUMP | No | Yes |
