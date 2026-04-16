# Function: `flsall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ccbf` |
| **Signature** | `undefined flsall(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x115ccbf\n0x115ccce"]
    BB1["Block 1\n0x115ccd0\n0x115ccda"]
    BB2["Block 2\n0x115ccdc\n0x115cce2"]
    BB3["Block 3\n0x115cce4\n0x115cce9"]
    BB4["Block 4\n0x115ccfa\n0x115ccff"]
    BB5["Block 5\n0x115cd01\n0x115cd04"]
    BB6["Block 6\n0x115cd06\n0x115cd10"]
    BB7["Block 7\n0x115cd12\n0x115cd12"]
    BB8["Block 8\n0x115cceb\n0x115ccf5"]
    BB9["Block 9\n0x115ccf7\n0x115ccf8"]
    BB10["Block 10\n0x115cd14\n0x115cd1b"]
    BB11["Block 11\n0x115cd1d\n0x115cd24"]
    BB12["Block 12\n0x115cd26\n0x115cd26"]
    BB13["Block 13\n0x115cd28\n0x115cd2b"]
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
| 0 | 0x115ccbf | 0x115ccce | 0 | 2 |
| 1 | 0x115ccd0 | 0x115ccda | 2 | 2 |
| 2 | 0x115ccdc | 0x115cce2 | 1 | 2 |
| 3 | 0x115cce4 | 0x115cce9 | 1 | 2 |
| 4 | 0x115ccfa | 0x115ccff | 1 | 2 |
| 5 | 0x115cd01 | 0x115cd04 | 1 | 2 |
| 6 | 0x115cd06 | 0x115cd10 | 1 | 2 |
| 7 | 0x115cd12 | 0x115cd12 | 1 | 1 |
| 8 | 0x115cceb | 0x115ccf5 | 1 | 2 |
| 9 | 0x115ccf7 | 0x115ccf8 | 1 | 1 |
| 10 | 0x115cd14 | 0x115cd1b | 8 | 2 |
| 11 | 0x115cd1d | 0x115cd24 | 2 | 2 |
| 12 | 0x115cd26 | 0x115cd26 | 1 | 1 |
| 13 | 0x115cd28 | 0x115cd2b | 2 | 0 |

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
| call_arg | callee: (ram, 0x115cc84, 8) |
| call_arg | callee: (ram, 0x115cc84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    flsall["flsall"]
    __flushall_caller["__flushall"]
    __flushall_caller --> flsall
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
| `__flushall` | `—` | `0x115cd2c` |
| `_fflush` | `—` | `0x115cc84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fflush` | `—` | `0x115cc84` | `0x115ccec` | No | No |  |
| `_fflush` | `—` | `0x115cc84` | `0x115cd07` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cc8e` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cd2e` | __flushall | — | UNCONDITIONAL_CALL | Yes | Yes |
