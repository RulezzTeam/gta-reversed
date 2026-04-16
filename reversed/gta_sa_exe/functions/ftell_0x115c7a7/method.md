# Function: `_ftell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c7a7` |
| **Signature** | `long _ftell(FILE * _File)` |
| **Return Type** | `long` |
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
 _ftell

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x115c7a7\n0x115c7be"]
    BB1["Block 1\n0x115c7c0\n0x115c7c0"]
    BB2["Block 2\n0x115c7c3\n0x115c7d4"]
    BB3["Block 3\n0x115c7d6\n0x115c7de"]
    BB4["Block 4\n0x115c7e0\n0x115c8ff"]
    BB5["Block 5\n0x115c7e8\n0x115c7f7"]
    BB6["Block 6\n0x115c832\n0x115c834"]
    BB7["Block 7\n0x115c836\n0x115c836"]
    BB8["Block 8\n0x115c840\n0x115c843"]
    BB9["Block 9\n0x115c7f9\n0x115c80f"]
    BB10["Block 10\n0x115c811\n0x115c815"]
    BB11["Block 11\n0x115c817\n0x115c81a"]
    BB12["Block 12\n0x115c81c\n0x115c81c"]
    BB13["Block 13\n0x115c81f\n0x115c822"]
    BB14["Block 14\n0x115c824\n0x115c828"]
    BB15["Block 15\n0x115c848\n0x115c84c"]
    BB16["Block 16\n0x115c852\n0x115c857"]
    BB17["Block 17\n0x115c861\n0x115c881"]
    BB18["Block 18\n0x115c883\n0x115c895"]
    BB19["Block 19\n0x115c8b4\n0x115c8cc"]
    BB20["Block 20\n0x115c8ce\n0x115c8d4"]
    BB21["Block 21\n0x115c8d6\n0x115c8d9"]
    BB22["Block 22\n0x115c8db\n0x115c8db"]
    BB23["Block 23\n0x115c8de\n0x115c8e3"]
    BB24["Block 24\n0x115c897\n0x115c89f"]
    BB25["Block 25\n0x115c8aa\n0x115c8ac"]
    BB26["Block 26\n0x115c8a1\n0x115c8a4"]
    BB27["Block 27\n0x115c8a6\n0x115c8a6"]
    BB28["Block 28\n0x115c8a9\n0x115c8a9"]
    BB29["Block 29\n0x115c8ae\n0x115c8b2"]
    BB30["Block 30\n0x115c8e8\n0x115c8e8"]
    BB31["Block 31\n0x115c8ea\n0x115c8ea"]
    BB32["Block 32\n0x115c8ed\n0x115c8f0"]
    BB33["Block 33\n0x115c859\n0x115c85c"]
    BB34["Block 34\n0x115c8f3\n0x115c8f9"]
    BB35["Block 35\n0x115c8fb\n0x115c8ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB35
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c7a7 | 0x115c7be | 0 | 2 |
| 1 | 0x115c7c0 | 0x115c7c0 | 1 | 1 |
| 2 | 0x115c7c3 | 0x115c7d4 | 2 | 2 |
| 3 | 0x115c7d6 | 0x115c7de | 1 | 2 |
| 4 | 0x115c7e0 | 0x115c8ff | 1 | 0 |
| 5 | 0x115c7e8 | 0x115c7f7 | 1 | 2 |
| 6 | 0x115c832 | 0x115c834 | 1 | 2 |
| 7 | 0x115c836 | 0x115c836 | 1 | 1 |
| 8 | 0x115c840 | 0x115c843 | 2 | 1 |
| 9 | 0x115c7f9 | 0x115c80f | 1 | 2 |
| 10 | 0x115c811 | 0x115c815 | 1 | 2 |
| 11 | 0x115c817 | 0x115c81a | 2 | 2 |
| 12 | 0x115c81c | 0x115c81c | 1 | 1 |
| 13 | 0x115c81f | 0x115c822 | 2 | 2 |
| 14 | 0x115c824 | 0x115c828 | 4 | 2 |
| 15 | 0x115c848 | 0x115c84c | 1 | 2 |
| 16 | 0x115c852 | 0x115c857 | 1 | 2 |
| 17 | 0x115c861 | 0x115c881 | 1 | 2 |
| 18 | 0x115c883 | 0x115c895 | 1 | 2 |
| 19 | 0x115c8b4 | 0x115c8cc | 1 | 2 |
| 20 | 0x115c8ce | 0x115c8d4 | 1 | 2 |
| 21 | 0x115c8d6 | 0x115c8d9 | 1 | 2 |
| 22 | 0x115c8db | 0x115c8db | 3 | 1 |
| 23 | 0x115c8de | 0x115c8e3 | 2 | 1 |
| 24 | 0x115c897 | 0x115c89f | 1 | 1 |
| 25 | 0x115c8aa | 0x115c8ac | 2 | 2 |
| 26 | 0x115c8a1 | 0x115c8a4 | 1 | 2 |
| 27 | 0x115c8a6 | 0x115c8a6 | 1 | 1 |
| 28 | 0x115c8a9 | 0x115c8a9 | 2 | 1 |
| 29 | 0x115c8ae | 0x115c8b2 | 1 | 1 |
| 30 | 0x115c8e8 | 0x115c8e8 | 2 | 2 |
| 31 | 0x115c8ea | 0x115c8ea | 1 | 1 |
| 32 | 0x115c8ed | 0x115c8f0 | 3 | 1 |
| 33 | 0x115c859 | 0x115c85c | 1 | 1 |
| 34 | 0x115c8f3 | 0x115c8f9 | 3 | 1 |
| 35 | 0x115c8fb | 0x115c8ff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 9 |
| `_FileHandle` | local | 1 |
| `bVar2` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 10 |
| `iVar9` | local | 1 |
| `lVar4` | local | 1 |
| `pFVar3` | local | 5 |
| `pFVar6` | local | 4 |
| `pcVar5` | local | 4 |
| `pcVar7` | local | 2 |
| `pcVar8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ftell["_ftell"]
    _fseek_caller["_fseek"]
    _fseek_caller --> _ftell
    FUN_00cc3380_caller["FUN_00cc3380"]
    FUN_00cc3380_caller --> _ftell
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x115c900` |
| `FUN_00cc3380` | `—` | `0xcc3380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x1160e78` | `0x115c7c7` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x115c88a` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x115c8bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc33ca` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c92b` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
