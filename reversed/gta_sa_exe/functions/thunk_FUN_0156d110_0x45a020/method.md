# Function: `thunk_FUN_0156d110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a020` |
| **Signature** | `undefined thunk_FUN_0156d110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d110` @ `0x156d110` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x45a020\n0x156d11b"]
    BB1["Block 1\n0x156d11d\n0x156d121"]
    BB2["Block 2\n0x156d126\n0x156d128"]
    BB3["Block 3\n0x156d12a\n0x156d130"]
    BB4["Block 4\n0x156d132\n0x156d132"]
    BB5["Block 5\n0x156d134\n0x156d145"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a020 | 0x156d11b | 0 | 2 |
| 1 | 0x156d11d | 0x156d121 | 1 | 1 |
| 2 | 0x156d126 | 0x156d128 | 2 | 2 |
| 3 | 0x156d12a | 0x156d130 | 1 | 2 |
| 4 | 0x156d132 | 0x156d132 | 2 | 1 |
| 5 | 0x156d134 | 0x156d145 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d110["thunk_FUN_0156d110"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156d110
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156d110 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156d13c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c6b1` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d110` | FUN_0156d110 | thunk_FUN_0156d110 | — | UNCONDITIONAL_JUMP | No | Yes |
