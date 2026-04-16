# Function: `__lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4a9e` |
| **Signature** | `long __lseek(int _FileHandle, long _Offset, int _Origin)` |
| **Return Type** | `long` |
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
 __lseek

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Offset | long | stack[8] |
| 2 | _Origin | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x14b4a9e\n0x14b4aab"]
    BB1["Block 1\n0x14b4aad\n0x14b4ac8"]
    BB2["Block 2\n0x14b4aca\n0x14b4ad4"]
    BB3["Block 3\n0x14b4ad6\n0x14b4aec"]
    BB4["Block 4\n0x14b4af6\n0x14b4af6"]
    BB5["Block 5\n0x14b4aee\n0x14b4af4"]
    BB6["Block 6\n0x14b4af8\n0x14b4afa"]
    BB7["Block 7\n0x14b4afc\n0x14b4b29"]
    BB8["Block 8\n0x14b4b05\n0x14b4b29"]
    BB9["Block 9\n0x14b4b19\n0x14b4b29"]
    BB10["Block 10\n0x14b4b12\n0x14b4b29"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4a9e | 0x14b4aab | 0 | 2 |
| 1 | 0x14b4aad | 0x14b4ac8 | 1 | 2 |
| 2 | 0x14b4aca | 0x14b4ad4 | 1 | 2 |
| 3 | 0x14b4ad6 | 0x14b4aec | 1 | 2 |
| 4 | 0x14b4af6 | 0x14b4af6 | 1 | 1 |
| 5 | 0x14b4aee | 0x14b4af4 | 1 | 1 |
| 6 | 0x14b4af8 | 0x14b4afa | 2 | 2 |
| 7 | 0x14b4afc | 0x14b4b29 | 1 | 0 |
| 8 | 0x14b4b05 | 0x14b4b29 | 1 | 0 |
| 9 | 0x14b4b19 | 0x14b4b29 | 1 | 0 |
| 10 | 0x14b4b12 | 0x14b4b29 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_Offset` | param | 1 |
| `_Origin` | param | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `pbVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Offset | long |
| parameter | _Origin | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (const, 0x4428908, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (ram, 0x14b5d06, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __lseek["__lseek"]
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __lseek
    __get_osfhandle_callee["__get_osfhandle"]
    __lseek -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __lseek --->|"indirect"| None_callee
    None_callee[""]
    __lseek --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __lseek -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__flsbuf` | `—` | `0x14b212a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b4acb` | No | No |  |
| `(const, 0x4428908, 4)` | `—` | `(const, 0x4428908, 4)` | `0x14b4ae1` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b4aee` | Yes | No |  |
| `__dosmaperr` | `—` | `0x14b5d06` | `0x14b4afd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b21f7` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
