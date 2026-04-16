# Function: `FUN_0059a140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a140` |
| **Signature** | `undefined FUN_0059a140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59a140\n0x59a14b"]
    BB1["Block 1\n0x59a14d\n0x59a173"]
    BB2["Block 2\n0x59a1a4\n0x59a1ac"]
    BB3["Block 3\n0x59a175\n0x59a1a1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a140 | 0x59a14b | 0 | 2 |
| 1 | 0x59a14d | 0x59a173 | 1 | 2 |
| 2 | 0x59a1a4 | 0x59a1ac | 2 | 0 |
| 3 | 0x59a175 | 0x59a1a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a140["FUN_0059a140"]
    FUN_0059a590_caller["FUN_0059a590"]
    FUN_0059a590_caller --> FUN_0059a140
    _rand_callee["_rand"]
    FUN_0059a140 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a140 -->|"call"| FUN_00821b40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_0059a140 -->|"call"| FUN_00591e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a590` | `—` | `0x59a590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x59a14d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a16b` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a192` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a6e9` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
