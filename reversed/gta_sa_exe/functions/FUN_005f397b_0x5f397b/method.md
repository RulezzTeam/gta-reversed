# Function: `FUN_005f397b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f397b` |
| **Signature** | `undefined FUN_005f397b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f397b\n0x5f3981"]
    BB1["Block 1\n0x5f3988\n0x5f3988"]
    BB2["Block 2\n0x5f3983\n0x5f3986"]
    BB3["Block 3\n0x5f398b\n0x5f39b7"]
    BB4["Block 4\n0x5f39bd\n0x5f39ff"]
    BB5["Block 5\n0x5f3a05\n0x5f3a2e"]
    BB6["Block 6\n0x5f3a35\n0x5f3a35"]
    BB7["Block 7\n0x5f3a30\n0x5f3a33"]
    BB8["Block 8\n0x5f3a38\n0x5f3a6b"]
    BB9["Block 9\n0x5f3a70\n0x5f3a97"]
    BB10["Block 10\n0x5f3aaa\n0x5f3ab1"]
    BB11["Block 11\n0x5f3a99\n0x5f3aa0"]
    BB12["Block 12\n0x5f3aa2\n0x5f3aa9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f397b | 0x5f3981 | 0 | 2 |
| 1 | 0x5f3988 | 0x5f3988 | 1 | 1 |
| 2 | 0x5f3983 | 0x5f3986 | 1 | 1 |
| 3 | 0x5f398b | 0x5f39b7 | 2 | 2 |
| 4 | 0x5f39bd | 0x5f39ff | 1 | 2 |
| 5 | 0x5f3a05 | 0x5f3a2e | 1 | 2 |
| 6 | 0x5f3a35 | 0x5f3a35 | 1 | 1 |
| 7 | 0x5f3a30 | 0x5f3a33 | 1 | 1 |
| 8 | 0x5f3a38 | 0x5f3a6b | 2 | 1 |
| 9 | 0x5f3a70 | 0x5f3a97 | 2 | 2 |
| 10 | 0x5f3aaa | 0x5f3ab1 | 3 | 0 |
| 11 | 0x5f3a99 | 0x5f3aa0 | 1 | 2 |
| 12 | 0x5f3aa2 | 0x5f3aa9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack0000000c` | local | 4 |
| `fStack00000010` | local | 4 |
| `fVar1` | local | 4 |
| `fVar3` | local | 2 |
| `iVar7` | local | 6 |
| `in_stack_00000084` | local | 4 |
| `in_stack_00000088` | local | 4 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 6 |
| `uVar2` | local | 1 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f397b["FUN_005f397b"]
    FUN_004096f8_caller["FUN_004096f8"]
    FUN_004096f8_caller --> FUN_005f397b
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_005f397b -->|"call"| FUN_00403d60_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f397b -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f397b -->|"call"| FUN_005f1670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004096f8` | `—` | `0x4096f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403d60` | `—` | `0x403d60` | `0x5f3a13` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3a48` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f3a5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4096ff` | FUN_004096f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
