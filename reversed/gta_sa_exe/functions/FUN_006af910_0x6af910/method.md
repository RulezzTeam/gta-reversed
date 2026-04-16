# Function: `FUN_006af910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af910` |
| **Signature** | `undefined FUN_006af910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6af910\n0x6af93b"]
    BB1["Block 1\n0x6af93d\n0x6af940"]
    BB2["Block 2\n0x6af946\n0x6afa01"]
    BB3["Block 3\n0x6afa06\n0x6afa15"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af910 | 0x6af93b | 0 | 2 |
| 1 | 0x6af93d | 0x6af940 | 1 | 2 |
| 2 | 0x6af946 | 0x6afa01 | 2 | 1 |
| 3 | 0x6afa06 | 0x6afa15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_6c` | local | 5 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 8 |
| `fStack_24` | local | 8 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 5 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006af910["FUN_006af910"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_006af910
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006af910 -->|"call"| FUN_006c2230_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006af910 -->|"call"| FUN_0059c050_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006af910 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006af910 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006af910 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6af933` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6af962` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6af9c3` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6af9f0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6afa01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c1fa` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006af910 | — | READ | Yes | Yes |
