# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469b41` |
| **Signature** | `long _atol(char * _Str)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_atol` @ `0x1469ae9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x1469ae9\n0x1469b41"]
    BB1["Block 1\n0x1469af1\n0x1469afd"]
    BB2["Block 2\n0x1469af0\n0x1469af0"]
    BB3["Block 3\n0x1469aff\n0x1469b08"]
    BB4["Block 4\n0x1469b0a\n0x1469b0d"]
    BB5["Block 5\n0x1469b0f\n0x1469b12"]
    BB6["Block 6\n0x1469b13\n0x1469b13"]
    BB7["Block 7\n0x1469b15\n0x1469b18"]
    BB8["Block 8\n0x1469b1a\n0x1469b1d"]
    BB9["Block 9\n0x1469b24\n0x1469b24"]
    BB10["Block 10\n0x1469b1f\n0x1469b22"]
    BB11["Block 11\n0x1469b27\n0x1469b2a"]
    BB12["Block 12\n0x1469b38\n0x1469b3c"]
    BB13["Block 13\n0x1469b3e\n0x1469b3e"]
    BB14["Block 14\n0x1469b40\n0x1469b40"]
    BB15["Block 15\n0x1469b2c\n0x1469b36"]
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
| 0 | 0x1469ae9 | 0x1469b41 | 0 | 1 |
| 1 | 0x1469af1 | 0x1469afd | 2 | 2 |
| 2 | 0x1469af0 | 0x1469af0 | 1 | 1 |
| 3 | 0x1469aff | 0x1469b08 | 1 | 2 |
| 4 | 0x1469b0a | 0x1469b0d | 1 | 2 |
| 5 | 0x1469b0f | 0x1469b12 | 2 | 1 |
| 6 | 0x1469b13 | 0x1469b13 | 2 | 1 |
| 7 | 0x1469b15 | 0x1469b18 | 2 | 2 |
| 8 | 0x1469b1a | 0x1469b1d | 1 | 2 |
| 9 | 0x1469b24 | 0x1469b24 | 2 | 1 |
| 10 | 0x1469b1f | 0x1469b22 | 1 | 1 |
| 11 | 0x1469b27 | 0x1469b2a | 2 | 2 |
| 12 | 0x1469b38 | 0x1469b3c | 1 | 2 |
| 13 | 0x1469b3e | 0x1469b3e | 1 | 1 |
| 14 | 0x1469b40 | 0x1469b40 | 2 | 0 |
| 15 | 0x1469b2c | 0x1469b36 | 1 | 1 |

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
| call_arg | callee: (ram, 0x146ce1b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> _atol
    __ismbcspace_callee["__ismbcspace"]
    _atol -->|"call"| __ismbcspace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ismbcspace` | `—` | `0x146ce1b` | `0x1469af5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463dbd` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464064` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464330` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1469ae9` | _atol | _atol | — | UNCONDITIONAL_JUMP | No | Yes |
