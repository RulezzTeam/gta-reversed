# Function: `FUN_0059aa40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59aa40` |
| **Signature** | `undefined FUN_0059aa40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x59aa40\n0x59aa80"]
    BB1["Block 1\n0x59aa82\n0x59aa92"]
    BB2["Block 2\n0x59aa98\n0x59aa9b"]
    BB3["Block 3\n0x59aab1\n0x59aab1"]
    BB4["Block 4\n0x59aa9d\n0x59aaaf"]
    BB5["Block 5\n0x59aab5\n0x59ab17"]
    BB6["Block 6\n0x59abb2\n0x59ac3c"]
    BB7["Block 7\n0x59ab1d\n0x59abad"]
    BB8["Block 8\n0x59ac40\n0x59ac8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59aa40 | 0x59aa80 | 0 | 2 |
| 1 | 0x59aa82 | 0x59aa92 | 1 | 1 |
| 2 | 0x59aa98 | 0x59aa9b | 2 | 2 |
| 3 | 0x59aab1 | 0x59aab1 | 1 | 1 |
| 4 | 0x59aa9d | 0x59aaaf | 1 | 1 |
| 5 | 0x59aab5 | 0x59ab17 | 2 | 2 |
| 6 | 0x59abb2 | 0x59ac3c | 1 | 1 |
| 7 | 0x59ab1d | 0x59abad | 1 | 1 |
| 8 | 0x59ac40 | 0x59ac8c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_24` | local | 19 |
| `fStack_10` | local | 19 |
| `fStack_14` | local | 19 |
| `fStack_4` | local | 19 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `fVar1` | local | 2 |
| `fVar14` | local | 6 |
| `fVar15` | local | 3 |
| `fVar16` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0059aa40["FUN_0059aa40"]
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059aa40
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
    None_callee[""]
    FUN_0059aa40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df560` | `—` | `0x5df560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59aab9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59aac7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59aad1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59aad9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59aadf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59aae9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df6b1` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df82e` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
