# Function: `thunk_FUN_0156b9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492f90` |
| **Signature** | `undefined thunk_FUN_0156b9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b9b0` @ `0x156b9b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x492f90\n0x156b9ba"]
    BB1["Block 1\n0x156b9ba\n0x156b9ba"]
    BB2["Block 2\n0x156b9bf\n0x156b9c2"]
    BB3["Block 3\n0x156b9c4\n0x156b9ce"]
    BB4["Block 4\n0x156b9d0\n0x156b9ee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492f90 | 0x156b9ba | 0 | 1 |
| 1 | 0x156b9ba | 0x156b9ba | 2 | 2 |
| 2 | 0x156b9bf | 0x156b9c2 | 1 | 2 |
| 3 | 0x156b9c4 | 0x156b9ce | 1 | 1 |
| 4 | 0x156b9d0 | 0x156b9ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x483720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b9b0["thunk_FUN_0156b9b0"]
    FUN_00483720_callee["FUN_00483720"]
    thunk_FUN_0156b9b0 -->|"call"| FUN_00483720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00483720` | `—` | `0x483720` | `0x156b9e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4942d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494d8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b9b0` | FUN_0156b9b0 | thunk_FUN_0156b9b0 | — | UNCONDITIONAL_JUMP | No | Yes |
