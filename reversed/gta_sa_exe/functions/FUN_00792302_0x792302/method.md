# Function: `FUN_00792302`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792302` |
| **Signature** | `undefined FUN_00792302(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x792302\n0x79230a"]
    BB1["Block 1\n0x79230c\n0x792311"]
    BB2["Block 2\n0x792313\n0x792316"]
    BB3["Block 3\n0x79231a\n0x792324"]
    BB4["Block 4\n0x79233c\n0x79233c"]
    BB5["Block 5\n0x792326\n0x79233a"]
    BB6["Block 6\n0x79233e\n0x792340"]
    BB7["Block 7\n0x792359\n0x79235c"]
    BB8["Block 8\n0x792342\n0x792357"]
    BB9["Block 9\n0x79235e\n0x79235f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792302 | 0x79230a | 0 | 2 |
| 1 | 0x79230c | 0x792311 | 1 | 2 |
| 2 | 0x792313 | 0x792316 | 1 | 1 |
| 3 | 0x79231a | 0x792324 | 3 | 2 |
| 4 | 0x79233c | 0x79233c | 1 | 1 |
| 5 | 0x792326 | 0x79233a | 1 | 1 |
| 6 | 0x79233e | 0x792340 | 2 | 2 |
| 7 | 0x792359 | 0x79235c | 1 | 1 |
| 8 | 0x792342 | 0x792357 | 1 | 1 |
| 9 | 0x79235e | 0x79235f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pvVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782357, 8) |
| call_arg | callee: (ram, 0x79227b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00792302["FUN_00792302"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00792302
    operator_new_callee["operator_new"]
    FUN_00792302 -->|"call"| operator_new_callee
    FUN_00782357_callee["FUN_00782357"]
    FUN_00792302 -->|"call"| FUN_00782357_callee
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_00792302 -->|"call"| FUN_0079227b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79231c` | No | No |  |
| `FUN_00782357` | `—` | `0x782357` | `0x792335` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x79234a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b5a5` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3de` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b462` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
