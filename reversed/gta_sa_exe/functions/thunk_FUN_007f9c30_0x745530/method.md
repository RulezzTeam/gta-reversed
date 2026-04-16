# Function: `thunk_FUN_007f9c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745530` |
| **Signature** | `undefined thunk_FUN_007f9c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007f9c30` @ `0x7f9c30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x745530\n0x7f9c5d"]
    BB1["Block 1\n0x7f9c63\n0x7f9c8d"]
    BB2["Block 2\n0x7f9c93\n0x7f9cbd"]
    BB3["Block 3\n0x7f9cbf\n0x7f9ce9"]
    BB4["Block 4\n0x7f9ceb\n0x7f9d15"]
    BB5["Block 5\n0x7f9d1e\n0x7f9d21"]
    BB6["Block 6\n0x7f9d17\n0x7f9d1d"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745530 | 0x7f9c5d | 0 | 2 |
| 1 | 0x7f9c63 | 0x7f9c8d | 1 | 2 |
| 2 | 0x7f9c93 | 0x7f9cbd | 1 | 2 |
| 3 | 0x7f9cbf | 0x7f9ce9 | 1 | 2 |
| 4 | 0x7f9ceb | 0x7f9d15 | 1 | 2 |
| 5 | 0x7f9d1e | 0x7f9d21 | 1 | 0 |
| 6 | 0x7f9d17 | 0x7f9d1d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007f9c30["thunk_FUN_007f9c30"]
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> thunk_FUN_007f9c30
    None_callee[""]
    thunk_FUN_007f9c30 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007f9c30 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007f9c30 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007f9c30 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007f9c30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9c58` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9c88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9cb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9ce4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9d10` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619d40` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f9c30` | FUN_007f9c30 | thunk_FUN_007f9c30 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
