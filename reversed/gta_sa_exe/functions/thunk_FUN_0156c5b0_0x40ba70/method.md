# Function: `thunk_FUN_0156c5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ba70` |
| **Signature** | `undefined thunk_FUN_0156c5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c5b0` @ `0x156c5b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40ba70\n0x156c5c0"]
    BB1["Block 1\n0x156c5c2\n0x156c5c9"]
    BB2["Block 2\n0x156c5ee\n0x156c5ef"]
    BB3["Block 3\n0x156c5cb\n0x156c5ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ba70 | 0x156c5c0 | 0 | 2 |
| 1 | 0x156c5c2 | 0x156c5c9 | 1 | 2 |
| 2 | 0x156c5ee | 0x156c5ef | 2 | 0 |
| 3 | 0x156c5cb | 0x156c5ea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c5b0["thunk_FUN_0156c5b0"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_0156c5b0
    _rand_callee["_rand"]
    thunk_FUN_0156c5b0 -->|"call"| _rand_callee
    None_callee[""]
    thunk_FUN_0156c5b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156c5b0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x156c5c2` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156c5df` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156c5df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431f05` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c5b0` | FUN_0156c5b0 | thunk_FUN_0156c5b0 | — | UNCONDITIONAL_JUMP | No | Yes |
