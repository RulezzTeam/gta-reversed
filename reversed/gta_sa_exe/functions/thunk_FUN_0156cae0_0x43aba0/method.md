# Function: `thunk_FUN_0156cae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aba0` |
| **Signature** | `undefined thunk_FUN_0156cae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cae0` @ `0x156cae0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x43aba0\n0x156caec"]
    BB1["Block 1\n0x156caf2\n0x156caff"]
    BB2["Block 2\n0x156cb05\n0x156cb0b"]
    BB3["Block 3\n0x156cb49\n0x156cb52"]
    BB4["Block 4\n0x156cb54\n0x156cb57"]
    BB5["Block 5\n0x156cb59\n0x156cb5c"]
    BB6["Block 6\n0x156cb5e\n0x156cb65"]
    BB7["Block 7\n0x156cb67\n0x156cb79"]
    BB8["Block 8\n0x156cb7b\n0x156cb8d"]
    BB9["Block 9\n0x156cb95\n0x156cb98"]
    BB10["Block 10\n0x156cb8f\n0x156cb92"]
    BB11["Block 11\n0x156cb0d\n0x156cb2e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aba0 | 0x156caec | 0 | 2 |
| 1 | 0x156caf2 | 0x156caff | 1 | 2 |
| 2 | 0x156cb05 | 0x156cb0b | 1 | 2 |
| 3 | 0x156cb49 | 0x156cb52 | 1 | 2 |
| 4 | 0x156cb54 | 0x156cb57 | 1 | 2 |
| 5 | 0x156cb59 | 0x156cb5c | 1 | 2 |
| 6 | 0x156cb5e | 0x156cb65 | 1 | 2 |
| 7 | 0x156cb67 | 0x156cb79 | 1 | 2 |
| 8 | 0x156cb7b | 0x156cb8d | 1 | 2 |
| 9 | 0x156cb95 | 0x156cb98 | 7 | 0 |
| 10 | 0x156cb8f | 0x156cb92 | 2 | 0 |
| 11 | 0x156cb0d | 0x156cb2e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 6 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cae0["thunk_FUN_0156cae0"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_0156cae0
    FUN_0043ac40_caller["FUN_0043ac40"]
    FUN_0043ac40_caller --> thunk_FUN_0156cae0
    FUN_00600f30_callee["FUN_00600f30"]
    thunk_FUN_0156cae0 -->|"call"| FUN_00600f30_callee
    None_callee[""]
    thunk_FUN_0156cae0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156cae0 -->|"call"| None_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    thunk_FUN_0156cae0 -->|"call"| FUN_00600ee0_callee
    FUN_004ab650_callee["FUN_004ab650"]
    thunk_FUN_0156cae0 -->|"call"| FUN_004ab650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0043ac40` | `—` | `0x43ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f30` | `—` | `0x600f30` | `0x156caf8` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156cb23` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156cb23` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x156cb72` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x156cb86` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ad87` | FUN_0043ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ad94` | FUN_0043ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b1b3` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b213` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cae0` | FUN_0156cae0 | thunk_FUN_0156cae0 | — | UNCONDITIONAL_JUMP | No | Yes |
