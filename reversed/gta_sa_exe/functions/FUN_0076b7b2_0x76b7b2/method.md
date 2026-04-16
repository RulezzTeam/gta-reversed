# Function: `FUN_0076b7b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b7b2` |
| **Signature** | `undefined FUN_0076b7b2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76b7b2\n0x76b7d0"]
    BB1["Block 1\n0x76b7ed\n0x76b80e"]
    BB2["Block 2\n0x76b810\n0x76b810"]
    BB3["Block 3\n0x76b7d2\n0x76b7eb"]
    BB4["Block 4\n0x76b812\n0x76b815"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b7b2 | 0x76b7d0 | 0 | 2 |
| 1 | 0x76b7ed | 0x76b80e | 1 | 2 |
| 2 | 0x76b810 | 0x76b810 | 1 | 1 |
| 3 | 0x76b7d2 | 0x76b7eb | 1 | 1 |
| 4 | 0x76b812 | 0x76b815 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781bbd, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e687, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b7b2["FUN_0076b7b2"]
    FUN_0076df6c_caller["FUN_0076df6c"]
    FUN_0076df6c_caller --> FUN_0076b7b2
    FUN_00781bbd_callee["FUN_00781bbd"]
    FUN_0076b7b2 -->|"call"| FUN_00781bbd_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076b7b2 -->|"call"| FUN_0076eb84_callee
    FUN_0076e687_callee["FUN_0076e687"]
    FUN_0076b7b2 -->|"call"| FUN_0076e687_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076df6c` | `—` | `0x76df6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781bbd` | `—` | `0x781bbd` | `0x76b7c7` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76b7e1` | No | No |  |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76b807` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76dfa7` | FUN_0076df6c | — | UNCONDITIONAL_CALL | Yes | Yes |
