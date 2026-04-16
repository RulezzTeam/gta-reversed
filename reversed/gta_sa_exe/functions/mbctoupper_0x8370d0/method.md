# Function: `__mbctoupper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8370d0` |
| **Signature** | `uint __mbctoupper(uint _Ch)` |
| **Return Type** | `uint` |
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
 __mbctoupper

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x8370d0\n0x8370e3"]
    BB1["Block 1\n0x8370e5\n0x8370e5"]
    BB2["Block 2\n0x8370ea\n0x8370f4"]
    BB3["Block 3\n0x83713f\n0x837145"]
    BB4["Block 4\n0x837147\n0x83714e"]
    BB5["Block 5\n0x8370f6\n0x837109"]
    BB6["Block 6\n0x83710b\n0x83712e"]
    BB7["Block 7\n0x837130\n0x83713d"]
    BB8["Block 8\n0x837152\n0x837154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8370d0 | 0x8370e3 | 0 | 2 |
| 1 | 0x8370e5 | 0x8370e5 | 1 | 1 |
| 2 | 0x8370ea | 0x8370f4 | 2 | 2 |
| 3 | 0x83713f | 0x837145 | 1 | 2 |
| 4 | 0x837147 | 0x83714e | 1 | 1 |
| 5 | 0x8370f6 | 0x837109 | 1 | 2 |
| 6 | 0x83710b | 0x83712e | 1 | 2 |
| 7 | 0x837130 | 0x83713d | 1 | 1 |
| 8 | 0x837152 | 0x837154 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 4 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `pvVar2` | local | 3 |
| `uStack_6` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x83312f, 8) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __mbctoupper["__mbctoupper"]
    FUN_00836f1e_caller["FUN_00836f1e"]
    FUN_00836f1e_caller --> __mbctoupper
    __getptd_callee["__getptd"]
    __mbctoupper -->|"call"| __getptd_callee
    FUN_0083312f_callee["FUN_0083312f"]
    __mbctoupper -->|"call"| FUN_0083312f_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    __mbctoupper -->|"call"| FUN_0082bb1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00836f1e` | `—` | `0x836f1e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8370d5` | No | No |  |
| `FUN_0083312f` | `—` | `0x83312f` | `0x8370e5` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x837124` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x836f73` | FUN_00836f1e | — | UNCONDITIONAL_CALL | Yes | Yes |
