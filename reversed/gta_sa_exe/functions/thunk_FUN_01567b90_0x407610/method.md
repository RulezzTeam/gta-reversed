# Function: `thunk_FUN_01567b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407610` |
| **Signature** | `undefined thunk_FUN_01567b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567b90` @ `0x1567b90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x407610\n0x1567b93"]
    BB1["Block 1\n0x1567b98\n0x1567b9b"]
    BB2["Block 2\n0x1567bac\n0x1567bc0"]
    BB3["Block 3\n0x1567bc2\n0x1567bca"]
    BB4["Block 4\n0x1567bcc\n0x1567bec"]
    BB5["Block 5\n0x1567b9d\n0x1567ba6"]
    BB6["Block 6\n0x1567ba8\n0x1567bab"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407610 | 0x1567b93 | 0 | 1 |
| 1 | 0x1567b98 | 0x1567b9b | 2 | 2 |
| 2 | 0x1567bac | 0x1567bc0 | 1 | 1 |
| 3 | 0x1567bc2 | 0x1567bca | 2 | 2 |
| 4 | 0x1567bcc | 0x1567bec | 1 | 0 |
| 5 | 0x1567b9d | 0x1567ba6 | 1 | 2 |
| 6 | 0x1567ba8 | 0x1567bab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4067b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567b90["thunk_FUN_01567b90"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> thunk_FUN_01567b90
    FUN_005a80d0_caller["FUN_005a80d0"]
    FUN_005a80d0_caller --> thunk_FUN_01567b90
    thunk_FUN_01564a90_callee["thunk_FUN_01564a90"]
    thunk_FUN_01567b90 -->|"call"| thunk_FUN_01564a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_005a80d0` | `—` | `0x5a80d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564a90` | `—` | `0x4067b0` | `0x1567bcf` | No | Yes | FUN_01564a90 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b915b` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8108` | FUN_005a80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567b90` | FUN_01567b90 | thunk_FUN_01567b90 | — | UNCONDITIONAL_JUMP | No | Yes |
