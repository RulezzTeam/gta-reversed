# Function: `thunk_FUN_0156bfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470890` |
| **Signature** | `undefined thunk_FUN_0156bfb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156bfb0` @ `0x156bfb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x470890\n0x156bfc5"]
    BB1["Block 1\n0x156bfc7\n0x156bff3"]
    BB2["Block 2\n0x156bff4\n0x156bff7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470890 | 0x156bfc5 | 0 | 2 |
| 1 | 0x156bfc7 | 0x156bff3 | 1 | 1 |
| 2 | 0x156bff4 | 0x156bff7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464c20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| call_arg | callee: (ram, 0x409c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156bfb0["thunk_FUN_0156bfb0"]
    FUN_0046b270_caller["FUN_0046b270"]
    FUN_0046b270_caller --> thunk_FUN_0156bfb0
    thunk_FUN_0156a2a0_callee["thunk_FUN_0156a2a0"]
    thunk_FUN_0156bfb0 -->|"call"| thunk_FUN_0156a2a0_callee
    FUN_00409c90_callee["FUN_00409c90"]
    thunk_FUN_0156bfb0 -->|"call"| FUN_00409c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b270` | `—` | `0x46b270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a2a0` | `—` | `0x464c20` | `0x156bfc9` | No | Yes | FUN_0156a2a0 |
| `FUN_00409c90` | `—` | `0x409c90` | `0x156bfe9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b286` | FUN_0046b270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47676d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156bfb0` | FUN_0156bfb0 | thunk_FUN_0156bfb0 | — | UNCONDITIONAL_JUMP | No | Yes |
