# Function: `thunk_FUN_007675b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7675ee` |
| **Signature** | `undefined thunk_FUN_007675b5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007675b5` @ `0x7675b5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7675ee\n0x7675ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7675ee | 0x7675ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d7524, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007675b5["thunk_FUN_007675b5"]
    FUN_0076ac85_caller["FUN_0076ac85"]
    FUN_0076ac85_caller --> thunk_FUN_007675b5
    FUN_00764b50_caller["FUN_00764b50"]
    FUN_00764b50_caller --> thunk_FUN_007675b5
    FUN_00764c60_caller["FUN_00764c60"]
    FUN_00764c60_caller --> thunk_FUN_007675b5
    FUN_007646e0_caller["FUN_007646e0"]
    FUN_007646e0_caller --> thunk_FUN_007675b5
    FUN_00764960_caller["FUN_00764960"]
    FUN_00764960_caller --> thunk_FUN_007675b5
    FUN_00764a70_caller["FUN_00764a70"]
    FUN_00764a70_caller --> thunk_FUN_007675b5
    FUN_00764730_caller["FUN_00764730"]
    FUN_00764730_caller --> thunk_FUN_007675b5
    FUN_007649d0_caller["FUN_007649d0"]
    FUN_007649d0_caller --> thunk_FUN_007675b5
    None_callee[""]
    thunk_FUN_007675b5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076ac85` | `—` | `0x76ac85` |
| `FUN_00764b50` | `—` | `0x764b50` |
| `FUN_00764c60` | `—` | `0x764c60` |
| `FUN_007646e0` | `—` | `0x7646e0` |
| `FUN_00764960` | `—` | `0x764960` |
| `FUN_00764a70` | `—` | `0x764a70` |
| `FUN_00764730` | `—` | `0x764730` |
| `FUN_007649d0` | `—` | `0x7649d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d7524, 4)` | `—` | `(ram, 0x8d7524, 4)` | `0x7675ee` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x764b25` | FUN_00764a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c54` | FUN_00764b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c97` | FUN_00764c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764ced` | FUN_00764c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7649a2` | FUN_00764960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764729` | FUN_007646e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764755` | FUN_00764730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a66` | FUN_007649d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ad2f` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ade7` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d7524` | — | thunk_FUN_007675b5 | — | INDIRECTION | No | Yes |
| `0x7675b5` | FUN_007675b5 | thunk_FUN_007675b5 | — | COMPUTED_JUMP | No | Yes |
