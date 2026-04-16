# Function: `FUN_005eb640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb640` |
| **Signature** | `undefined FUN_005eb640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb640\n0x5eb64d"]
    BB1["Block 1\n0x5eb653\n0x5eb658"]
    BB2["Block 2\n0x5eb64f\n0x5eb651"]
    BB3["Block 3\n0x5eb65b\n0x5eb65f"]
    BB4["Block 4\n0x5eb665\n0x5eb66f"]
    BB5["Block 5\n0x5eb682\n0x5eb688"]
    BB6["Block 6\n0x5eb671\n0x5eb677"]
    BB7["Block 7\n0x5eb679\n0x5eb67f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb640 | 0x5eb64d | 0 | 2 |
| 1 | 0x5eb653 | 0x5eb658 | 1 | 1 |
| 2 | 0x5eb64f | 0x5eb651 | 1 | 1 |
| 3 | 0x5eb65b | 0x5eb65f | 2 | 2 |
| 4 | 0x5eb665 | 0x5eb66f | 2 | 2 |
| 5 | 0x5eb682 | 0x5eb688 | 1 | 0 |
| 6 | 0x5eb671 | 0x5eb677 | 1 | 2 |
| 7 | 0x5eb679 | 0x5eb67f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb4c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb640["FUN_005eb640"]
    FUN_005ebcb0_caller["FUN_005ebcb0"]
    FUN_005ebcb0_caller --> FUN_005eb640
    FUN_005eb4c0_callee["FUN_005eb4c0"]
    FUN_005eb640 -->|"call"| FUN_005eb4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebcb0` | `—` | `0x5ebcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb4c0` | `—` | `0x5eb4c0` | `0x5eb668` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebcba` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebcd1` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebce1` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebcf1` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd01` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd11` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd21` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd31` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd44` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd5b` | FUN_005ebcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
