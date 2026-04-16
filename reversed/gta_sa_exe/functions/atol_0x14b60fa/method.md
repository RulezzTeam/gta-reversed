# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b60fa` |
| **Signature** | `long _atol(char * _Str)` |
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
 _atol

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14b60fa\n0x14b60ff"]
    BB1["Block 1\n0x14b6102\n0x14b610e"]
    BB2["Block 2\n0x14b6101\n0x14b6101"]
    BB3["Block 3\n0x14b6110\n0x14b6119"]
    BB4["Block 4\n0x14b611b\n0x14b611e"]
    BB5["Block 5\n0x14b6120\n0x14b6123"]
    BB6["Block 6\n0x14b6124\n0x14b6124"]
    BB7["Block 7\n0x14b6126\n0x14b6129"]
    BB8["Block 8\n0x14b612b\n0x14b612e"]
    BB9["Block 9\n0x14b6135\n0x14b6135"]
    BB10["Block 10\n0x14b6130\n0x14b6133"]
    BB11["Block 11\n0x14b6138\n0x14b613b"]
    BB12["Block 12\n0x14b6149\n0x14b614d"]
    BB13["Block 13\n0x14b614f\n0x14b614f"]
    BB14["Block 14\n0x14b6151\n0x14b6151"]
    BB15["Block 15\n0x14b613d\n0x14b6147"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b60fa | 0x14b60ff | 0 | 1 |
| 1 | 0x14b6102 | 0x14b610e | 2 | 2 |
| 2 | 0x14b6101 | 0x14b6101 | 1 | 1 |
| 3 | 0x14b6110 | 0x14b6119 | 1 | 2 |
| 4 | 0x14b611b | 0x14b611e | 1 | 2 |
| 5 | 0x14b6120 | 0x14b6123 | 2 | 1 |
| 6 | 0x14b6124 | 0x14b6124 | 2 | 1 |
| 7 | 0x14b6126 | 0x14b6129 | 2 | 2 |
| 8 | 0x14b612b | 0x14b612e | 1 | 2 |
| 9 | 0x14b6135 | 0x14b6135 | 2 | 1 |
| 10 | 0x14b6130 | 0x14b6133 | 1 | 1 |
| 11 | 0x14b6138 | 0x14b613b | 2 | 2 |
| 12 | 0x14b6149 | 0x14b614d | 1 | 2 |
| 13 | 0x14b614f | 0x14b614f | 1 | 1 |
| 14 | 0x14b6151 | 0x14b6151 | 2 | 0 |
| 15 | 0x14b613d | 0x14b6147 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 3 |
| `iVar1` | local | 6 |
| `iVar4` | local | 3 |
| `pbVar5` | local | 5 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b6152, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    ___ansicp_caller["___ansicp"]
    ___ansicp_caller --> _atol
    __ismbcspace_callee["__ismbcspace"]
    _atol -->|"call"| __ismbcspace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___ansicp` | `—` | `0x14b585d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ismbcspace` | `—` | `0x14b6152` | `0x14b6106` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5890` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
