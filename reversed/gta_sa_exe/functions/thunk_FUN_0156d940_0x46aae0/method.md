# Function: `thunk_FUN_0156d940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46aae0` |
| **Signature** | `undefined thunk_FUN_0156d940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d940` @ `0x156d940` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x46aae0\n0x156d952"]
    BB1["Block 1\n0x156d954\n0x156d96f"]
    BB2["Block 2\n0x156d971\n0x156d973"]
    BB3["Block 3\n0x156d975\n0x156d976"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46aae0 | 0x156d952 | 0 | 2 |
| 1 | 0x156d954 | 0x156d96f | 1 | 2 |
| 2 | 0x156d971 | 0x156d973 | 1 | 1 |
| 3 | 0x156d975 | 0x156d976 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46aa30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d940["thunk_FUN_0156d940"]
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> thunk_FUN_0156d940
    thunk_FUN_01569100_callee["thunk_FUN_01569100"]
    thunk_FUN_0156d940 -->|"call"| thunk_FUN_01569100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533bf0` | `—` | `0x533bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `—` | `0x46aa30` | `0x156d94a` | No | Yes | FUN_01569100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533c46` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d940` | FUN_0156d940 | thunk_FUN_0156d940 | — | UNCONDITIONAL_JUMP | No | Yes |
