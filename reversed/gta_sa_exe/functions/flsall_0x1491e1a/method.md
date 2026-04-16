# Function: `flsall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491e1a` |
| **Signature** | `undefined flsall(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _flsall

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x1491e1a\n0x1491e29"]
    BB1["Block 1\n0x1491e2b\n0x1491e35"]
    BB2["Block 2\n0x1491e37\n0x1491e3d"]
    BB3["Block 3\n0x1491e3f\n0x1491e44"]
    BB4["Block 4\n0x1491e55\n0x1491e5a"]
    BB5["Block 5\n0x1491e5c\n0x1491e5f"]
    BB6["Block 6\n0x1491e61\n0x1491e6b"]
    BB7["Block 7\n0x1491e6d\n0x1491e6d"]
    BB8["Block 8\n0x1491e46\n0x1491e50"]
    BB9["Block 9\n0x1491e52\n0x1491e53"]
    BB10["Block 10\n0x1491e6f\n0x1491e76"]
    BB11["Block 11\n0x1491e78\n0x1491e7f"]
    BB12["Block 12\n0x1491e81\n0x1491e81"]
    BB13["Block 13\n0x1491e83\n0x1491e86"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1491e1a | 0x1491e29 | 0 | 2 |
| 1 | 0x1491e2b | 0x1491e35 | 2 | 2 |
| 2 | 0x1491e37 | 0x1491e3d | 1 | 2 |
| 3 | 0x1491e3f | 0x1491e44 | 1 | 2 |
| 4 | 0x1491e55 | 0x1491e5a | 1 | 2 |
| 5 | 0x1491e5c | 0x1491e5f | 1 | 2 |
| 6 | 0x1491e61 | 0x1491e6b | 1 | 2 |
| 7 | 0x1491e6d | 0x1491e6d | 1 | 1 |
| 8 | 0x1491e46 | 0x1491e50 | 1 | 2 |
| 9 | 0x1491e52 | 0x1491e53 | 1 | 1 |
| 10 | 0x1491e6f | 0x1491e76 | 8 | 2 |
| 11 | 0x1491e78 | 0x1491e7f | 2 | 2 |
| 12 | 0x1491e81 | 0x1491e81 | 1 | 1 |
| 13 | 0x1491e83 | 0x1491e86 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 8 |
| `iVar3` | local | 3 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1491ddf, 8) |
| call_arg | callee: (ram, 0x1491ddf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    flsall["flsall"]
    _fflush_caller["_fflush"]
    _fflush_caller --> flsall
    _fflush_callee["_fflush"]
    flsall -->|"call"| _fflush_callee
    _fflush_callee["_fflush"]
    flsall -->|"call"| _fflush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fflush` | `—` | `0x1491ddf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fflush` | `—` | `0x1491ddf` | `0x1491e47` | No | No |  |
| `_fflush` | `—` | `0x1491ddf` | `0x1491e62` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491de9` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
