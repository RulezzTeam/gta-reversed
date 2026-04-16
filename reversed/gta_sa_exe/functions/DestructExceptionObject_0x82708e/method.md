# Function: `___DestructExceptionObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82708e` |
| **Signature** | `undefined ___DestructExceptionObject(void)` |
| **Return Type** | `undefined` |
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
 ___DestructExceptionObject

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x82708e\n0x82709f"]
    BB1["Block 1\n0x8270a1\n0x8270a9"]
    BB2["Block 2\n0x8270ab\n0x8270b8"]
    BB3["Block 3\n0x8270bc\n0x8270c1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82708e | 0x82709f | 0 | 2 |
| 1 | 0x8270a1 | 0x8270a9 | 1 | 2 |
| 2 | 0x8270ab | 0x8270b8 | 1 | 1 |
| 3 | 0x8270bc | 0x8270c1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821539, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___DestructExceptionObject["___DestructExceptionObject"]
    FUN_008273fb_caller["FUN_008273fb"]
    FUN_008273fb_caller --> ___DestructExceptionObject
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> ___DestructExceptionObject
    _CallMemberFunction0_callee["_CallMemberFunction0"]
    ___DestructExceptionObject -->|"call"| _CallMemberFunction0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008273fb` | `—` | `0x8273fb` |
| `FUN_0082780e` | `—` | `0x82780e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_CallMemberFunction0` | `—` | `0x821539` | `0x8270b3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8279b6` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827457` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |
