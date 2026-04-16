# Function: `FUN_005d0684`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0684` |
| **Signature** | `undefined FUN_005d0684(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0684\n0x5d06ae"]
    BB1["Block 1\n0x5d06b0\n0x5d06cf"]
    BB2["Block 2\n0x5d06f7\n0x5d06f7"]
    BB3["Block 3\n0x5d06d1\n0x5d06f3"]
    BB4["Block 4\n0x5d06f9\n0x5d070e"]
    BB5["Block 5\n0x5d0710\n0x5d071c"]
    BB6["Block 6\n0x5d071f\n0x5d0736"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0684 | 0x5d06ae | 0 | 2 |
| 1 | 0x5d06b0 | 0x5d06cf | 2 | 2 |
| 2 | 0x5d06f7 | 0x5d06f7 | 1 | 1 |
| 3 | 0x5d06d1 | 0x5d06f3 | 1 | 2 |
| 4 | 0x5d06f9 | 0x5d070e | 3 | 2 |
| 5 | 0x5d0710 | 0x5d071c | 1 | 1 |
| 6 | 0x5d071f | 0x5d0736 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c8690, 8) |
| call_arg | callee: (ram, 0x5d0570, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x5d0110, 8) |
| call_arg | callee: (ram, 0x5cfe00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0684["FUN_005d0684"]
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005d0684 -->|"call"| FUN_007fb2d0_callee
    FUN_005c8690_callee["FUN_005c8690"]
    FUN_005d0684 -->|"call"| FUN_005c8690_callee
    FUN_005d0570_callee["FUN_005d0570"]
    FUN_005d0684 -->|"call"| FUN_005d0570_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005d0684 -->|"call"| FUN_007faec0_callee
    FUN_005d0110_callee["FUN_005d0110"]
    FUN_005d0684 -->|"call"| FUN_005d0110_callee
    thunk_FUN_005c6b90_callee["thunk_FUN_005c6b90"]
    FUN_005d0684 -->|"call"| thunk_FUN_005c6b90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5d0693` | No | No |  |
| `FUN_005c8690` | `—` | `0x5c8690` | `0x5d06c4` | No | No |  |
| `FUN_005d0570` | `—` | `0x5d0570` | `0x5d06dc` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5d06fa` | No | No |  |
| `FUN_005d0110` | `—` | `0x5d0110` | `0x5d0717` | No | No |  |
| `thunk_FUN_005c6b90` | `—` | `0x5cfe00` | `0x5d0726` | No | Yes | FUN_005c6b90 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d066d` | FUN_005d05f0 | — | CONDITIONAL_JUMP | No | Yes |
