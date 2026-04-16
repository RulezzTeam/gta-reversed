# Function: `__commit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b55f9` |
| **Signature** | `int __commit(int _FileHandle)` |
| **Return Type** | `int` |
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
 __commit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14b55f9\n0x14b5603"]
    BB1["Block 1\n0x14b5605\n0x14b561b"]
    BB2["Block 2\n0x14b561d\n0x14b562d"]
    BB3["Block 3\n0x14b5637\n0x14b5637"]
    BB4["Block 4\n0x14b562f\n0x14b5635"]
    BB5["Block 5\n0x14b5639\n0x14b563b"]
    BB6["Block 6\n0x14b564f\n0x14b564f"]
    BB7["Block 7\n0x14b5642\n0x14b564f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b55f9 | 0x14b5603 | 0 | 2 |
| 1 | 0x14b5605 | 0x14b561b | 1 | 2 |
| 2 | 0x14b561d | 0x14b562d | 1 | 2 |
| 3 | 0x14b5637 | 0x14b5637 | 1 | 1 |
| 4 | 0x14b562f | 0x14b5635 | 1 | 1 |
| 5 | 0x14b5639 | 0x14b563b | 2 | 2 |
| 6 | 0x14b564f | 0x14b564f | 1 | 0 |
| 7 | 0x14b5642 | 0x14b564f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (const, 0x24448d56, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __commit["__commit"]
    _fflush_caller["_fflush"]
    _fflush_caller --> __commit
    __get_osfhandle_callee["__get_osfhandle"]
    __commit -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __commit --->|"indirect"| None_callee
    None_callee[""]
    __commit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fflush` | `—` | `0x14b43a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b561e` | No | No |  |
| `(const, 0x24448d56, 4)` | `—` | `(const, 0x24448d56, 4)` | `0x14b5625` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b562f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b43cf` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
