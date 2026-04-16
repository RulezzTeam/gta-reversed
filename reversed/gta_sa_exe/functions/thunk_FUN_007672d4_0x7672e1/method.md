# Function: `thunk_FUN_007672d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7672e1` |
| **Signature** | `undefined thunk_FUN_007672d4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007672d4` @ `0x7672d4` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7672e1\n0x7672e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7672e1 | 0x7672e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d749c, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007672d4["thunk_FUN_007672d4"]
    FUN_0076ac85_caller["FUN_0076ac85"]
    FUN_0076ac85_caller --> thunk_FUN_007672d4
    FUN_0076a798_caller["FUN_0076a798"]
    FUN_0076a798_caller --> thunk_FUN_007672d4
    FUN_0076a93e_caller["FUN_0076a93e"]
    FUN_0076a93e_caller --> thunk_FUN_007672d4
    FUN_00768418_caller["FUN_00768418"]
    FUN_00768418_caller --> thunk_FUN_007672d4
    FUN_007646e0_caller["FUN_007646e0"]
    FUN_007646e0_caller --> thunk_FUN_007672d4
    FUN_0076a40b_caller["FUN_0076a40b"]
    FUN_0076a40b_caller --> thunk_FUN_007672d4
    FUN_0076a598_caller["FUN_0076a598"]
    FUN_0076a598_caller --> thunk_FUN_007672d4
    None_callee[""]
    thunk_FUN_007672d4 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076ac85` | `—` | `0x76ac85` |
| `FUN_0076a798` | `—` | `0x76a798` |
| `FUN_0076a93e` | `—` | `0x76a93e` |
| `FUN_00768418` | `—` | `0x768418` |
| `FUN_007646e0` | `—` | `0x7646e0` |
| `FUN_0076a40b` | `—` | `0x76a40b` |
| `FUN_0076a598` | `—` | `0x76a598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d749c, 4)` | `—` | `(ram, 0x8d749c, 4)` | `0x7672e1` | Yes | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7646fb` | FUN_007646e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7684ad` | FUN_00768418 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7684ce` | FUN_00768418 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ada7` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76adb3` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76adbf` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76adf3` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76adff` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aee8` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76af09` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4e1` | FUN_0076a40b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4d1` | FUN_0076a40b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a751` | FUN_0076a598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ab28` | FUN_0076a93e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa12` | FUN_0076a93e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa02` | FUN_0076a93e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a671` | FUN_0076a598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a661` | FUN_0076a598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a869` | FUN_0076a798 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a859` | FUN_0076a798 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d749c` | — | thunk_FUN_007672d4 | — | INDIRECTION | No | Yes |
| `0x7672d4` | FUN_007672d4 | thunk_FUN_007672d4 | — | COMPUTED_JUMP | No | Yes |
