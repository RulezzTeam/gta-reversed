# Function: `thunk_FUN_015616e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421740` |
| **Signature** | `undefined thunk_FUN_015616e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015616e0` @ `0x15616e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421740\n0x156170a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421740 | 0x156170a | 0 | 0 |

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
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015616e0["thunk_FUN_015616e0"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> thunk_FUN_015616e0
    FUN_00443b00_caller["FUN_00443b00"]
    FUN_00443b00_caller --> thunk_FUN_015616e0
    FUN_005de5a0_caller["FUN_005de5a0"]
    FUN_005de5a0_caller --> thunk_FUN_015616e0
    _rand_callee["_rand"]
    thunk_FUN_015616e0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    thunk_FUN_015616e0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_00443b00` | `—` | `0x443b00` |
| `FUN_005de5a0` | `—` | `0x5de5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x15616e9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x15616fb` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de5cd` | FUN_005de5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c354` | terminate | — | DATA | No | Yes |
| `0x42e039` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b0f` | FUN_00443b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15616e0` | FUN_015616e0 | thunk_FUN_015616e0 | — | UNCONDITIONAL_JUMP | No | Yes |
