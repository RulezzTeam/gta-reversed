# Function: `thunk_FUN_00584c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584bf8` |
| **Signature** | `undefined thunk_FUN_00584c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00584c00` @ `0x584c00` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x584bf8\n0x584bf8"]
    BB1["Block 1\n0x584c00\n0x584c02"]
    BB2["Block 2\n0x584c04\n0x584c0a"]
    BB3["Block 3\n0x584c0c\n0x584c12"]
    BB4["Block 4\n0x584c14\n0x584c16"]
    BB5["Block 5\n0x584c18\n0x584c1b"]
    BB6["Block 6\n0x584c1d\n0x584c22"]
    BB7["Block 7\n0x584c24\n0x584c2f"]
    BB8["Block 8\n0x584c32\n0x584c39"]
    BB9["Block 9\n0x584c3b\n0x584c44"]
    BB10["Block 10\n0x584c46\n0x584c49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584bf8 | 0x584bf8 | 0 | 1 |
| 1 | 0x584c00 | 0x584c02 | 2 | 1 |
| 2 | 0x584c04 | 0x584c0a | 2 | 2 |
| 3 | 0x584c0c | 0x584c12 | 1 | 2 |
| 4 | 0x584c14 | 0x584c16 | 1 | 2 |
| 5 | 0x584c18 | 0x584c1b | 1 | 2 |
| 6 | 0x584c1d | 0x584c22 | 1 | 2 |
| 7 | 0x584c24 | 0x584c2f | 1 | 1 |
| 8 | 0x584c32 | 0x584c39 | 6 | 2 |
| 9 | 0x584c3b | 0x584c44 | 1 | 2 |
| 10 | 0x584c46 | 0x584c49 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `piVar2` | local | 3 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00584c00["thunk_FUN_00584c00"]
    FUN_00401c33_caller["FUN_00401c33"]
    FUN_00401c33_caller --> thunk_FUN_00584c00
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_00584c00 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c33` | `—` | `0x401c33` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x584c2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c38` | FUN_00401c33 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x584c00` | FUN_00584c00 | thunk_FUN_00584c00 | — | UNCONDITIONAL_JUMP | No | Yes |
