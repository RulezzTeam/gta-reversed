# Function: `__mtinitlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ac74` |
| **Signature** | `int __mtinitlocks(void)` |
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
 __mtinitlocks

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x82ac74\n0x82ac78"]
    BB1["Block 1\n0x82ac7d\n0x82ac85"]
    BB2["Block 2\n0x82ac87\n0x82aca3"]
    BB3["Block 3\n0x82acae\n0x82acbb"]
    BB4["Block 4\n0x82aca5\n0x82aca9"]
    BB5["Block 5\n0x82acab\n0x82acb0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ac74 | 0x82ac78 | 0 | 1 |
| 1 | 0x82ac7d | 0x82ac85 | 2 | 2 |
| 2 | 0x82ac87 | 0x82aca3 | 1 | 2 |
| 3 | 0x82acae | 0x82acbb | 1 | 0 |
| 4 | 0x82aca5 | 0x82aca9 | 2 | 2 |
| 5 | 0x82acab | 0x82acb0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `p_Var3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    __mtinitlocks["__mtinitlocks"]
    FUN_00827d25_caller["FUN_00827d25"]
    FUN_00827d25_caller --> __mtinitlocks
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    __mtinitlocks -->|"call"| ___crtInitCritSecAndSpinCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827d25` | `—` | `0x827d25` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x82ac9a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827d25` | FUN_00827d25 | — | UNCONDITIONAL_CALL | Yes | Yes |
