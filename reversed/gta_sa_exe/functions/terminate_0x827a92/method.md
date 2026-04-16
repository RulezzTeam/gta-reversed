# Function: `terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827a92` |
| **Signature** | `void terminate(void)` |
| **Return Type** | `void` |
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
 void __cdecl terminate(void)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x827a92\n0x827aa7"]
    BB1["Block 1\n0x827aa9\n0x827abe"]
    BB2["Block 2\n0x827ac2\n0x827ac2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827a92 | 0x827aa7 | 0 | 2 |
| 1 | 0x827aa9 | 0x827abe | 1 | 1 |
| 2 | 0x827ac2 | 0x827ac2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (unique, 0x10000059, 4) |
| call_arg | callee: (ram, 0x832ee7, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    terminate["terminate"]
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> terminate
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> terminate
    FUN_0082ac0e_caller["FUN_0082ac0e"]
    FUN_0082ac0e_caller --> terminate
    __getptd_callee["__getptd"]
    terminate -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    terminate -->|"call"| __getptd_callee
    None_callee[""]
    terminate --->|"indirect"| None_callee
    _abort_callee["_abort"]
    terminate -->|"call"| _abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_inconsistency` | `—` | `0x827adf` |
| `FUN_0082780e` | `—` | `0x82780e` |
| `FUN_0082ac0e` | `—` | `0x82ac0e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x827a9e` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827aad` | No | No |  |
| `(unique, 0x10000059, 4)` | `—` | `(unique, 0x10000059, 4)` | `0x827ab2` | Yes | No |  |
| `_abort` | `—` | `0x832ee7` | `0x827ac2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ac2c` | FUN_0082ac0e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8279eb` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827b07` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827af8` | _inconsistency | — | COMPUTED_CALL | Yes | Yes |
| `0x8e310c` | — | — | DATA | No | Yes |
