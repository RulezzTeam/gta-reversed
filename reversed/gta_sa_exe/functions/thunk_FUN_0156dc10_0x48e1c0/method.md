# Function: `thunk_FUN_0156dc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e1c0` |
| **Signature** | `undefined thunk_FUN_0156dc10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156dc10` @ `0x156dc10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48e1c0\n0x156dc4b"]
    BB1["Block 1\n0x156dc4d\n0x156dc4e"]
    BB2["Block 2\n0x156dc53\n0x156dc64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e1c0 | 0x156dc4b | 0 | 2 |
| 1 | 0x156dc4d | 0x156dc4e | 1 | 1 |
| 2 | 0x156dc53 | 0x156dc64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ac450, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156dc10["thunk_FUN_0156dc10"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> thunk_FUN_0156dc10
    FUN_0048e2a0_caller["FUN_0048e2a0"]
    FUN_0048e2a0_caller --> thunk_FUN_0156dc10
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> thunk_FUN_0156dc10
    FUN_004ac450_callee["FUN_004ac450"]
    thunk_FUN_0156dc10 -->|"call"| FUN_004ac450_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_0156dc10 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_0048e2a0` | `—` | `0x48e2a0` |
| `FUN_0064b950` | `—` | `0x64b950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x156dc2d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x156dc4e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64bb11` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e2d9` | FUN_0048e2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b3e` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492527` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492574` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156dc10` | FUN_0156dc10 | thunk_FUN_0156dc10 | — | UNCONDITIONAL_JUMP | No | Yes |
