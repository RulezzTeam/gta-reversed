# Function: `FUN_0041cd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cd00` |
| **Signature** | `undefined FUN_0041cd00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x41cd00\n0x41cd10"]
    BB1["Block 1\n0x41cd12\n0x41cd12"]
    BB2["Block 2\n0x41cd15\n0x41cd1f"]
    BB3["Block 3\n0x41cd26\n0x41cd26"]
    BB4["Block 4\n0x41cd21\n0x41cd24"]
    BB5["Block 5\n0x41cd29\n0x41cd53"]
    BB6["Block 6\n0x41cd7a\n0x41cd86"]
    BB7["Block 7\n0x41cd55\n0x41cd78"]
    BB8["Block 8\n0x41cd8c\n0x41cdb0"]
    BB9["Block 9\n0x41cdb2\n0x41cdb7"]
    BB10["Block 10\n0x41cdde\n0x41cdea"]
    BB11["Block 11\n0x41cdb9\n0x41cddc"]
    BB12["Block 12\n0x41cdf0\n0x41ce13"]
    BB13["Block 13\n0x41ce1c\n0x41ce22"]
    BB14["Block 14\n0x41ce15\n0x41ce1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cd00 | 0x41cd10 | 0 | 2 |
| 1 | 0x41cd12 | 0x41cd12 | 1 | 1 |
| 2 | 0x41cd15 | 0x41cd1f | 2 | 2 |
| 3 | 0x41cd26 | 0x41cd26 | 1 | 1 |
| 4 | 0x41cd21 | 0x41cd24 | 1 | 1 |
| 5 | 0x41cd29 | 0x41cd53 | 2 | 2 |
| 6 | 0x41cd7a | 0x41cd86 | 1 | 1 |
| 7 | 0x41cd55 | 0x41cd78 | 1 | 1 |
| 8 | 0x41cd8c | 0x41cdb0 | 2 | 2 |
| 9 | 0x41cdb2 | 0x41cdb7 | 1 | 2 |
| 10 | 0x41cdde | 0x41cdea | 1 | 1 |
| 11 | 0x41cdb9 | 0x41cddc | 1 | 1 |
| 12 | 0x41cdf0 | 0x41ce13 | 2 | 2 |
| 13 | 0x41ce1c | 0x41ce22 | 1 | 0 |
| 14 | 0x41ce15 | 0x41ce1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 6 |
| `fVar12` | local | 10 |
| `fVar13` | local | 8 |
| `fVar14` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar11` | local | 3 |
| `pfVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041cd00["FUN_0041cd00"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041cd00
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0041cd00 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0041cd00 -->|"call"| None_callee
    None_callee[""]
    FUN_0041cd00 -->|"call"| None_callee
    None_callee[""]
    FUN_0041cd00 -->|"call"| None_callee
    None_callee[""]
    FUN_0041cd00 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x41cd49` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x41cd7d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x41cd84` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x41cde1` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x41cde8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e039` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
