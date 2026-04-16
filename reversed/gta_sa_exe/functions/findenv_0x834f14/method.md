# Function: `findenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834f14` |
| **Signature** | `undefined findenv(void)` |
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
 _findenv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x834f14\n0x834f1b"]
    BB1["Block 1\n0x834f3f\n0x834f43"]
    BB2["Block 2\n0x834f1d\n0x834f2d"]
    BB3["Block 3\n0x834f2f\n0x834f36"]
    BB4["Block 4\n0x834f38\n0x834f3a"]
    BB5["Block 5\n0x834f54\n0x834f60"]
    BB6["Block 6\n0x834f3c\n0x834f3c"]
    BB7["Block 7\n0x834f45\n0x834f53"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834f14 | 0x834f1b | 0 | 1 |
| 1 | 0x834f3f | 0x834f43 | 2 | 2 |
| 2 | 0x834f1d | 0x834f2d | 1 | 2 |
| 3 | 0x834f2f | 0x834f36 | 1 | 2 |
| 4 | 0x834f38 | 0x834f3a | 1 | 2 |
| 5 | 0x834f54 | 0x834f60 | 2 | 0 |
| 6 | 0x834f3c | 0x834f3c | 2 | 1 |
| 7 | 0x834f45 | 0x834f53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82c39e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    findenv["findenv"]
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> findenv
    __mbsnbicoll_callee["__mbsnbicoll"]
    findenv -->|"call"| __mbsnbicoll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00834fc2` | `—` | `0x834fc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x82c39e` | `0x834f23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83507a` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
