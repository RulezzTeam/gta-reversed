# Function: `FUN_00697600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697600` |
| **Signature** | `undefined FUN_00697600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x697600\n0x69760a"]
    BB1["Block 1\n0x697611\n0x697611"]
    BB2["Block 2\n0x69760c\n0x69760f"]
    BB3["Block 3\n0x697614\n0x697627"]
    BB4["Block 4\n0x697629\n0x69762e"]
    BB5["Block 5\n0x697635\n0x697635"]
    BB6["Block 6\n0x697630\n0x697633"]
    BB7["Block 7\n0x697638\n0x697672"]
    BB8["Block 8\n0x69767a\n0x69767d"]
    BB9["Block 9\n0x697674\n0x697677"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697600 | 0x69760a | 0 | 2 |
| 1 | 0x697611 | 0x697611 | 1 | 1 |
| 2 | 0x69760c | 0x69760f | 1 | 1 |
| 3 | 0x697614 | 0x697627 | 2 | 2 |
| 4 | 0x697629 | 0x69762e | 1 | 2 |
| 5 | 0x697635 | 0x697635 | 1 | 1 |
| 6 | 0x697630 | 0x697633 | 1 | 1 |
| 7 | 0x697638 | 0x697672 | 2 | 2 |
| 8 | 0x69767a | 0x69767d | 2 | 0 |
| 9 | 0x697674 | 0x697677 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00697600["FUN_00697600"]
    FUN_00698330_caller["FUN_00698330"]
    FUN_00698330_caller --> FUN_00697600
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_00697600 -->|"call"| FUN_00538f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00698330` | `—` | `0x698330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538f40` | `—` | `0x538f40` | `0x69761e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69834a` | FUN_00698330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698388` | FUN_00698330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69816c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698255` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6982ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
