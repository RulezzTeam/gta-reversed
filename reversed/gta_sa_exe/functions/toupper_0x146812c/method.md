# Function: `_toupper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146812c` |
| **Signature** | `int _toupper(int _C)` |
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
 _toupper

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x146812c\n0x146814e"]
    BB1["Block 1\n0x14681f1\n0x14681f4"]
    BB2["Block 2\n0x14681f6\n0x14681fc"]
    BB3["Block 3\n0x1468200\n0x1468202"]
    BB4["Block 4\n0x1468154\n0x146815a"]
    BB5["Block 5\n0x146815c\n0x146817f"]
    BB6["Block 6\n0x1468181\n0x1468194"]
    BB7["Block 7\n0x14681a5\n0x14681ae"]
    BB8["Block 8\n0x1468196\n0x14681a3"]
    BB9["Block 9\n0x14681af\n0x14681d7"]
    BB10["Block 10\n0x14681d9\n0x14681dc"]
    BB11["Block 11\n0x14681e4\n0x1468202"]
    BB12["Block 12\n0x14681de\n0x1468202"]
    BB13["Block 13\n0x14681fe\n0x1468202"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146812c | 0x146814e | 0 | 2 |
| 1 | 0x14681f1 | 0x14681f4 | 1 | 2 |
| 2 | 0x14681f6 | 0x14681fc | 1 | 2 |
| 3 | 0x1468200 | 0x1468202 | 1 | 0 |
| 4 | 0x1468154 | 0x146815a | 1 | 2 |
| 5 | 0x146815c | 0x146817f | 1 | 2 |
| 6 | 0x1468181 | 0x1468194 | 2 | 2 |
| 7 | 0x14681a5 | 0x14681ae | 1 | 1 |
| 8 | 0x1468196 | 0x14681a3 | 1 | 1 |
| 9 | 0x14681af | 0x14681d7 | 2 | 2 |
| 10 | 0x14681d9 | 0x14681dc | 1 | 2 |
| 11 | 0x14681e4 | 0x1468202 | 1 | 0 |
| 12 | 0x14681de | 0x1468202 | 1 | 0 |
| 13 | 0x14681fe | 0x1468202 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `_LpSrcStr` | local | 3 |
| `auStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_6` | local | 1 |
| `uStack_c` | local | 2 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146b15b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _toupper["_toupper"]
    FUN_0145e62c_caller["FUN_0145e62c"]
    FUN_0145e62c_caller --> _toupper
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    _toupper -->|"call"| ___crtLCMapStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e62c` | `—` | `0x145e62c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x14681cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e634` | FUN_0145e62c | — | UNCONDITIONAL_CALL | Yes | Yes |
