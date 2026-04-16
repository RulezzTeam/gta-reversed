# Function: `thunk_FUN_01568940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459180` |
| **Signature** | `undefined thunk_FUN_01568940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01568940` @ `0x1568940` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x459180\n0x1568949"]
    BB1["Block 1\n0x1568955\n0x156895d"]
    BB2["Block 2\n0x156894b\n0x156895f"]
    BB3["Block 3\n0x1568962\n0x1568985"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459180 | 0x1568949 | 0 | 2 |
| 1 | 0x1568955 | 0x156895d | 1 | 1 |
| 2 | 0x156894b | 0x156895f | 1 | 1 |
| 3 | 0x1568962 | 0x1568985 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x458a80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01568940["thunk_FUN_01568940"]
    FUN_004591d0_caller["FUN_004591d0"]
    FUN_004591d0_caller --> thunk_FUN_01568940
    FUN_00458a80_callee["FUN_00458a80"]
    thunk_FUN_01568940 -->|"call"| FUN_00458a80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004591d0` | `—` | `0x4591d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00458a80` | `—` | `0x458a80` | `0x156897c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45924a` | FUN_004591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b163` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1568940` | FUN_01568940 | thunk_FUN_01568940 | — | UNCONDITIONAL_JUMP | No | Yes |
