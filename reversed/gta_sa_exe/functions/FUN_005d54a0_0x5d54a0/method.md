# Function: `FUN_005d54a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d54a0` |
| **Signature** | `undefined FUN_005d54a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d54a0\n0x5d54ba"]
    BB1["Block 1\n0x5d54c0\n0x5d54cc"]
    BB2["Block 2\n0x5d54d2\n0x5d54d4"]
    BB3["Block 3\n0x5d54ce\n0x5d54d0"]
    BB4["Block 4\n0x5d54d6\n0x5d54e7"]
    BB5["Block 5\n0x5d54e9\n0x5d54ef"]
    BB6["Block 6\n0x5d54f9\n0x5d54fe"]
    BB7["Block 7\n0x5d5500\n0x5d5505"]
    BB8["Block 8\n0x5d5507\n0x5d5508"]
    BB9["Block 9\n0x5d54f1\n0x5d54f7"]
    BB10["Block 10\n0x5d5510\n0x5d551a"]
    BB11["Block 11\n0x5d551c\n0x5d5524"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d54a0 | 0x5d54ba | 0 | 1 |
| 1 | 0x5d54c0 | 0x5d54cc | 2 | 2 |
| 2 | 0x5d54d2 | 0x5d54d4 | 1 | 1 |
| 3 | 0x5d54ce | 0x5d54d0 | 1 | 1 |
| 4 | 0x5d54d6 | 0x5d54e7 | 2 | 2 |
| 5 | 0x5d54e9 | 0x5d54ef | 1 | 2 |
| 6 | 0x5d54f9 | 0x5d54fe | 1 | 2 |
| 7 | 0x5d5500 | 0x5d5505 | 1 | 2 |
| 8 | 0x5d5507 | 0x5d5508 | 1 | 1 |
| 9 | 0x5d54f1 | 0x5d54f7 | 1 | 1 |
| 10 | 0x5d5510 | 0x5d551a | 5 | 2 |
| 11 | 0x5d551c | 0x5d5524 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5` | local | 7 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `uVar1` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x405850, 8) |
| call_arg | callee: (ram, 0x405890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d54a0["FUN_005d54a0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d54a0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d54a0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d54a0 -->|"call"| FUN_005d1300_callee
    thunk_FUN_01565190_callee["thunk_FUN_01565190"]
    FUN_005d54a0 -->|"call"| thunk_FUN_01565190_callee
    thunk_FUN_0156a140_callee["thunk_FUN_0156a140"]
    FUN_005d54a0 -->|"call"| thunk_FUN_0156a140_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d54ad` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d54dd` | No | No |  |
| `thunk_FUN_01565190` | `—` | `0x405850` | `0x5d54f2` | No | Yes | FUN_01565190 |
| `thunk_FUN_0156a140` | `—` | `0x405890` | `0x5d5508` | No | Yes | FUN_0156a140 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19a4` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
