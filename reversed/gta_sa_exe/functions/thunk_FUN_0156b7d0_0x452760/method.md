# Function: `thunk_FUN_0156b7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452760` |
| **Signature** | `undefined thunk_FUN_0156b7d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b7d0` @ `0x156b7d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x452760\n0x156b7e1"]
    BB1["Block 1\n0x156b7e6\n0x156b7ef"]
    BB2["Block 2\n0x156b7f1\n0x156b86d"]
    BB3["Block 3\n0x156b870\n0x156b875"]
    BB4["Block 4\n0x156b877\n0x156b87f"]
    BB5["Block 5\n0x156b881\n0x156b884"]
    BB6["Block 6\n0x156b886\n0x156b88b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452760 | 0x156b7e1 | 0 | 1 |
| 1 | 0x156b7e6 | 0x156b7ef | 2 | 2 |
| 2 | 0x156b7f1 | 0x156b86d | 1 | 2 |
| 3 | 0x156b870 | 0x156b875 | 2 | 2 |
| 4 | 0x156b877 | 0x156b87f | 1 | 1 |
| 5 | 0x156b881 | 0x156b884 | 2 | 2 |
| 6 | 0x156b886 | 0x156b88b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar1` | local | 3 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | int * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009f, 4) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b7d0["thunk_FUN_0156b7d0"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> thunk_FUN_0156b7d0
    FUN_004515d0_callee["FUN_004515d0"]
    thunk_FUN_0156b7d0 -->|"call"| FUN_004515d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x156b855` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f049` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f38d` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f3e0` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b7d0` | FUN_0156b7d0 | thunk_FUN_0156b7d0 | — | UNCONDITIONAL_JUMP | No | Yes |
