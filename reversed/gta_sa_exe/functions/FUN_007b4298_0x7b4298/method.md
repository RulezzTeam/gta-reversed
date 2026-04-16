# Function: `FUN_007b4298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4298` |
| **Signature** | `undefined FUN_007b4298(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4298\n0x7b42aa"]
    BB1["Block 1\n0x7b42b0\n0x7b42d2"]
    BB2["Block 2\n0x7b42d8\n0x7b42f4"]
    BB3["Block 3\n0x7b42fa\n0x7b4309"]
    BB4["Block 4\n0x7b430b\n0x7b432d"]
    BB5["Block 5\n0x7b432f\n0x7b434b"]
    BB6["Block 6\n0x7b434d\n0x7b4366"]
    BB7["Block 7\n0x7b4368\n0x7b4371"]
    BB8["Block 8\n0x7b4373\n0x7b437c"]
    BB9["Block 9\n0x7b437e\n0x7b437e"]
    BB10["Block 10\n0x7b4380\n0x7b4382"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4298 | 0x7b42aa | 0 | 2 |
| 1 | 0x7b42b0 | 0x7b42d2 | 1 | 2 |
| 2 | 0x7b42d8 | 0x7b42f4 | 1 | 2 |
| 3 | 0x7b42fa | 0x7b4309 | 1 | 2 |
| 4 | 0x7b430b | 0x7b432d | 1 | 2 |
| 5 | 0x7b432f | 0x7b434b | 1 | 2 |
| 6 | 0x7b434d | 0x7b4366 | 1 | 2 |
| 7 | 0x7b4368 | 0x7b4371 | 1 | 2 |
| 8 | 0x7b4373 | 0x7b437c | 1 | 2 |
| 9 | 0x7b437e | 0x7b437e | 1 | 1 |
| 10 | 0x7b4380 | 0x7b4382 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4298["FUN_007b4298"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4298
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4298
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4298
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b4298 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4298 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b4298 -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b42a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b42cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b42ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4304` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4328` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4346` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4361` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b436c` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b4375` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a577c` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a881a` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab8a9` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
