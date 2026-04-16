# Function: `thunk_FUN_01561400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4495f0` |
| **Signature** | `undefined thunk_FUN_01561400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561400` @ `0x1561400` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4495f0\n0x156141c"]
    BB1["Block 1\n0x156141e\n0x1561429"]
    BB2["Block 2\n0x156142c\n0x1561439"]
    BB3["Block 3\n0x156143b\n0x156143f"]
    BB4["Block 4\n0x1561441\n0x1561445"]
    BB5["Block 5\n0x1561447\n0x156144c"]
    BB6["Block 6\n0x1561453\n0x1561453"]
    BB7["Block 7\n0x156144e\n0x1561451"]
    BB8["Block 8\n0x1561456\n0x1561476"]
    BB9["Block 9\n0x1561478\n0x1561478"]
    BB10["Block 10\n0x156147c\n0x156147e"]
    BB11["Block 11\n0x1561484\n0x156148b"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4495f0 | 0x156141c | 0 | 2 |
| 1 | 0x156141e | 0x1561429 | 1 | 1 |
| 2 | 0x156142c | 0x1561439 | 2 | 2 |
| 3 | 0x156143b | 0x156143f | 1 | 2 |
| 4 | 0x1561441 | 0x1561445 | 1 | 2 |
| 5 | 0x1561447 | 0x156144c | 1 | 2 |
| 6 | 0x1561453 | 0x1561453 | 1 | 1 |
| 7 | 0x156144e | 0x1561451 | 1 | 1 |
| 8 | 0x1561456 | 0x1561476 | 2 | 2 |
| 9 | 0x1561478 | 0x1561478 | 1 | 1 |
| 10 | 0x156147c | 0x156147e | 5 | 2 |
| 11 | 0x1561484 | 0x156148b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `iVar4` | local | 5 |
| `iVar6` | local | 5 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561400["thunk_FUN_01561400"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01561400
    FUN_00448740_callee["FUN_00448740"]
    thunk_FUN_01561400 -->|"call"| FUN_00448740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448740` | `—` | `0x448740` | `0x156146f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44bda7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561400` | FUN_01561400 | thunk_FUN_01561400 | — | UNCONDITIONAL_JUMP | No | Yes |
