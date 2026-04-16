# Function: `FUN_005d5970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5970` |
| **Signature** | `undefined FUN_005d5970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5970\n0x5d598f"]
    BB1["Block 1\n0x5d5991\n0x5d59cf"]
    BB2["Block 2\n0x5d59d1\n0x5d59db"]
    BB3["Block 3\n0x5d59e0\n0x5d59e7"]
    BB4["Block 4\n0x5d59e9\n0x5d59ed"]
    BB5["Block 5\n0x5d59ef\n0x5d59f8"]
    BB6["Block 6\n0x5d59fa\n0x5d5a13"]
    BB7["Block 7\n0x5d5a15\n0x5d5a18"]
    BB8["Block 8\n0x5d5a1a\n0x5d5a25"]
    BB9["Block 9\n0x5d5a27\n0x5d5a27"]
    BB10["Block 10\n0x5d5a2f\n0x5d5a58"]
    BB11["Block 11\n0x5d5a5b\n0x5d5a65"]
    BB12["Block 12\n0x5d5a6b\n0x5d5a8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5970 | 0x5d598f | 0 | 2 |
| 1 | 0x5d5991 | 0x5d59cf | 2 | 2 |
| 2 | 0x5d59d1 | 0x5d59db | 2 | 1 |
| 3 | 0x5d59e0 | 0x5d59e7 | 2 | 2 |
| 4 | 0x5d59e9 | 0x5d59ed | 1 | 2 |
| 5 | 0x5d59ef | 0x5d59f8 | 1 | 2 |
| 6 | 0x5d59fa | 0x5d5a13 | 1 | 2 |
| 7 | 0x5d5a15 | 0x5d5a18 | 1 | 2 |
| 8 | 0x5d5a1a | 0x5d5a25 | 1 | 2 |
| 9 | 0x5d5a27 | 0x5d5a27 | 4 | 1 |
| 10 | 0x5d5a2f | 0x5d5a58 | 2 | 1 |
| 11 | 0x5d5a5b | 0x5d5a65 | 3 | 2 |
| 12 | 0x5d5a6b | 0x5d5a8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 14 |
| `iStack_8` | local | 8 |
| `iVar1` | local | 3 |
| `iVar2` | local | 6 |
| `iVar4` | local | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5970["FUN_005d5970"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5970 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d597e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d59bf` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5a36` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5a41` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5a4d` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5a7a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 12 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1598` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
