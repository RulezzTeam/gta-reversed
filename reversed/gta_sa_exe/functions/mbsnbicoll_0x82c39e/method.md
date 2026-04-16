# Function: `__mbsnbicoll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c39e` |
| **Signature** | `int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)` |
| **Return Type** | `int` |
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
 __mbsnbicoll

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | uchar * | stack[4] |
| 1 | _Str2 | uchar * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x82c39e\n0x82c3af"]
    BB1["Block 1\n0x82c3b1\n0x82c3b1"]
    BB2["Block 2\n0x82c3b6\n0x82c3ba"]
    BB3["Block 3\n0x82c3c0\n0x82c3de"]
    BB4["Block 4\n0x82c3e7\n0x82c3eb"]
    BB5["Block 5\n0x82c3e0\n0x82c3e6"]
    BB6["Block 6\n0x82c3bc\n0x82c3bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c39e | 0x82c3af | 0 | 2 |
| 1 | 0x82c3b1 | 0x82c3b1 | 1 | 1 |
| 2 | 0x82c3b6 | 0x82c3ba | 2 | 2 |
| 3 | 0x82c3c0 | 0x82c3de | 1 | 2 |
| 4 | 0x82c3e7 | 0x82c3eb | 1 | 0 |
| 5 | 0x82c3e0 | 0x82c3e6 | 1 | 0 |
| 6 | 0x82c3bc | 0x82c3bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 1 |
| `_Str1` | param | 1 |
| `_Str2` | param | 1 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `pvVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | uchar * |
| parameter | _Str2 | uchar * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x83312f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x834b8a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __mbsnbicoll["__mbsnbicoll"]
    findenv_caller["findenv"]
    findenv_caller --> __mbsnbicoll
    __getenv_lk_caller["__getenv_lk"]
    __getenv_lk_caller --> __mbsnbicoll
    __getptd_callee["__getptd"]
    __mbsnbicoll -->|"call"| __getptd_callee
    FUN_0083312f_callee["FUN_0083312f"]
    __mbsnbicoll -->|"call"| FUN_0083312f_callee
    FUN_00834b8a_callee["FUN_00834b8a"]
    __mbsnbicoll -->|"call"| FUN_00834b8a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `findenv` | `—` | `0x834f14` |
| `__getenv_lk` | `—` | `0x824046` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82c3a1` | No | No |  |
| `FUN_0083312f` | `—` | `0x83312f` | `0x82c3b1` | No | No |  |
| `FUN_00834b8a` | `—` | `0x834b8a` | `0x82c3d4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8240a4` | __getenv_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834f23` | findenv | — | UNCONDITIONAL_CALL | Yes | Yes |
