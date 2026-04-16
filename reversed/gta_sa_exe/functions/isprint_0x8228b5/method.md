# Function: `_isprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8228b5` |
| **Signature** | `int _isprint(int _C)` |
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
 _isprint

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x8228b5\n0x8228c3"]
    BB1["Block 1\n0x8228c5\n0x8228c5"]
    BB2["Block 2\n0x8228ca\n0x8228ce"]
    BB3["Block 3\n0x8228e3\n0x8228f3"]
    BB4["Block 4\n0x8228d0\n0x8228e2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8228b5 | 0x8228c3 | 0 | 2 |
| 1 | 0x8228c5 | 0x8228c5 | 1 | 1 |
| 2 | 0x8228ca | 0x8228ce | 2 | 2 |
| 3 | 0x8228e3 | 0x8228f3 | 1 | 0 |
| 4 | 0x8228d0 | 0x8228e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82aae2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _isprint["_isprint"]
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> _isprint
    __getptd_callee["__getptd"]
    _isprint -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isprint -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isprint -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619d60` | `—` | `0x619d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8228b5` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x8228c5` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x8228da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619df8` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isprint | — | UNCONDITIONAL_CALL | No | Yes |
