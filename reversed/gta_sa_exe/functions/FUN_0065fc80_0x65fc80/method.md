# Function: `FUN_0065fc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65fc80` |
| **Signature** | `undefined FUN_0065fc80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x65fc80\n0x65fc9f"]
    BB1["Block 1\n0x65fca5\n0x65fcaa"]
    BB2["Block 2\n0x65fcac\n0x65fcb6"]
    BB3["Block 3\n0x65fdb0\n0x65fdc2"]
    BB4["Block 4\n0x65fcbc\n0x65fcd0"]
    BB5["Block 5\n0x65fd2a\n0x65fd2f"]
    BB6["Block 6\n0x65fd31\n0x65fd3b"]
    BB7["Block 7\n0x65fdb0\n0x65fdc2"]
    BB8["Block 8\n0x65fd3d\n0x65fd42"]
    BB9["Block 9\n0x65fd44\n0x65fd4e"]
    BB10["Block 10\n0x65fdb0\n0x65fdc2"]
    BB11["Block 11\n0x65fd50\n0x65fd68"]
    BB12["Block 12\n0x65fd6a\n0x65fdad"]
    BB13["Block 13\n0x65fcd2\n0x65fcea"]
    BB14["Block 14\n0x65fcf0\n0x65fd27"]
    BB15["Block 15\n0x65fdb0\n0x65fdc2"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65fc80 | 0x65fc9f | 0 | 2 |
| 1 | 0x65fca5 | 0x65fcaa | 1 | 2 |
| 2 | 0x65fcac | 0x65fcb6 | 1 | 2 |
| 3 | 0x65fdb0 | 0x65fdc2 | 1 | 0 |
| 4 | 0x65fcbc | 0x65fcd0 | 2 | 2 |
| 5 | 0x65fd2a | 0x65fd2f | 1 | 2 |
| 6 | 0x65fd31 | 0x65fd3b | 1 | 2 |
| 7 | 0x65fdb0 | 0x65fdc2 | 1 | 0 |
| 8 | 0x65fd3d | 0x65fd42 | 2 | 2 |
| 9 | 0x65fd44 | 0x65fd4e | 1 | 2 |
| 10 | 0x65fdb0 | 0x65fdc2 | 1 | 0 |
| 11 | 0x65fd50 | 0x65fd68 | 2 | 2 |
| 12 | 0x65fd6a | 0x65fdad | 1 | 0 |
| 13 | 0x65fcd2 | 0x65fcea | 1 | 2 |
| 14 | 0x65fcf0 | 0x65fd27 | 1 | 0 |
| 15 | 0x65fdb0 | 0x65fdc2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65f3b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065fc80["FUN_0065fc80"]
    None_callee[""]
    FUN_0065fc80 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065fc80 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_0065fc80 -->|"call"| FUN_0065c430_callee
    None_callee[""]
    FUN_0065fc80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065fc80 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065fc80 -->|"call"| FUN_0061a5a0_callee
    FUN_0065f3b0_callee["FUN_0065f3b0"]
    FUN_0065fc80 -->|"call"| FUN_0065f3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65fcae` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65fcd4` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x65fd12` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65fd33` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65fd46` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65fd52` | No | No |  |
| `FUN_0065f3b0` | `—` | `0x65f3b0` | `0x65fd98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f9f4` | — | — | DATA | No | Yes |
