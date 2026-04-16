# Function: `thunk_FUN_007452b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619af0` |
| **Signature** | `undefined thunk_FUN_007452b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007452b0` @ `0x7452b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x619af0\n0x745301"]
    BB1["Block 1\n0x745336\n0x745338"]
    BB2["Block 2\n0x745303\n0x745334"]
    BB3["Block 3\n0x74533a\n0x745361"]
    BB4["Block 4\n0x7453d3\n0x7453da"]
    BB5["Block 5\n0x745363\n0x745378"]
    BB6["Block 6\n0x745381\n0x7453c7"]
    BB7["Block 7\n0x7453ca\n0x7453d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619af0 | 0x745301 | 0 | 2 |
| 1 | 0x745336 | 0x745338 | 1 | 1 |
| 2 | 0x745303 | 0x745334 | 1 | 1 |
| 3 | 0x74533a | 0x745361 | 2 | 2 |
| 4 | 0x7453d3 | 0x7453da | 1 | 0 |
| 5 | 0x745363 | 0x745378 | 1 | 2 |
| 6 | 0x745381 | 0x7453c7 | 2 | 2 |
| 7 | 0x7453ca | 0x7453d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apiStack_5c` | local | 8 |
| `iStack_50` | local | 9 |
| `iVar3` | local | 1 |
| `pLStack_48` | local | 8 |
| `piStack_28` | local | 1 |
| `piStack_54` | local | 8 |
| `piVar1` | local | 1 |
| `piVar2` | local | 4 |
| `ptVar4` | local | 3 |
| `tStack_44` | local | 11 |
| `uStack_4c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8582f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007452b0["thunk_FUN_007452b0"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> thunk_FUN_007452b0
    FUN_007f9d50_callee["FUN_007f9d50"]
    thunk_FUN_007452b0 -->|"call"| FUN_007f9d50_callee
    None_callee[""]
    thunk_FUN_007452b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007452b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007452b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_007452b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007452b0 --->|"indirect"| None_callee
    FUN_008026e0_callee["FUN_008026e0"]
    thunk_FUN_007452b0 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    thunk_FUN_007452b0 -->|"call"| FUN_008027a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x7452b5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7452c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7452e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7452f1` | Yes | No |  |
| `0x8582f0` | `—` | `0x8582f0` | `0x74530b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745346` | Yes | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x745355` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x745365` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 63 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0481` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7452b0` | FUN_007452b0 | thunk_FUN_007452b0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
