# Function: `__d_inttype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164b35` |
| **Signature** | `undefined __d_inttype(void)` |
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
 __d_inttype

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1164b35\n0x1164b4b"]
    BB1["Block 1\n0x1164b4d\n0x1164b6c"]
    BB2["Block 2\n0x1164b9f\n0x1164ba2"]
    BB3["Block 3\n0x1164b6e\n0x1164b93"]
    BB4["Block 4\n0x1164b9a\n0x1164b9e"]
    BB5["Block 5\n0x1164b95\n0x1164b99"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164b35 | 0x1164b4b | 0 | 2 |
| 1 | 0x1164b4d | 0x1164b6c | 1 | 2 |
| 2 | 0x1164b9f | 0x1164ba2 | 2 | 0 |
| 3 | 0x1164b6e | 0x1164b93 | 1 | 2 |
| 4 | 0x1164b9a | 0x1164b9e | 1 | 0 |
| 5 | 0x1164b95 | 0x1164b99 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar2` | local | 2 |
| `param_1` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166637, 8) |
| call_arg | callee: (ram, 0x1166626, 8) |
| call_arg | callee: (ram, 0x1166626, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __d_inttype["__d_inttype"]
    __powhlp_caller["__powhlp"]
    __powhlp_caller --> __d_inttype
    __fpclass_callee["__fpclass"]
    __d_inttype -->|"call"| __fpclass_callee
    __frnd_callee["__frnd"]
    __d_inttype -->|"call"| __frnd_callee
    __frnd_callee["__frnd"]
    __d_inttype -->|"call"| __frnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__powhlp` | `—` | `0x1164ba3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fpclass` | `—` | `0x1166637` | `0x1164b42` | No | No |  |
| `__frnd` | `—` | `0x1166626` | `0x1164b55` | No | No |  |
| `__frnd` | `—` | `0x1166626` | `0x1164b82` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164ca4` | __powhlp | — | UNCONDITIONAL_CALL | Yes | Yes |
