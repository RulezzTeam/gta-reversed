# Function: `thunk_FUN_015640f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a0a0` |
| **Signature** | `undefined thunk_FUN_015640f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015640f0` @ `0x15640f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x45a0a0\n0x15640fe"]
    BB1["Block 1\n0x1564100\n0x1564103"]
    BB2["Block 2\n0x1564105\n0x1564109"]
    BB3["Block 3\n0x156410b\n0x1564110"]
    BB4["Block 4\n0x156412d\n0x1564137"]
    BB5["Block 5\n0x1564139\n0x156413c"]
    BB6["Block 6\n0x1564112\n0x1564113"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a0a0 | 0x15640fe | 0 | 1 |
| 1 | 0x1564100 | 0x1564103 | 2 | 2 |
| 2 | 0x1564105 | 0x1564109 | 1 | 2 |
| 3 | 0x156410b | 0x1564110 | 1 | 2 |
| 4 | 0x156412d | 0x1564137 | 3 | 2 |
| 5 | 0x1564139 | 0x156413c | 1 | 0 |
| 6 | 0x1564112 | 0x1564113 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015640f0["thunk_FUN_015640f0"]
    _free_callee["_free"]
    thunk_FUN_015640f0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x1564113` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47189a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15640f0` | FUN_015640f0 | thunk_FUN_015640f0 | — | UNCONDITIONAL_JUMP | No | Yes |
