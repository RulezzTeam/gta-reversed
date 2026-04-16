# Function: `thunk_FUN_015647c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4810e0` |
| **Signature** | `undefined thunk_FUN_015647c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015647c0` @ `0x15647c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4810e0\n0x15647c1"]
    BB1["Block 1\n0x15647c3\n0x15647cb"]
    BB2["Block 2\n0x15647cd\n0x1564803"]
    BB3["Block 3\n0x1564806\n0x156480f"]
    BB4["Block 4\n0x1564811\n0x1564812"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4810e0 | 0x15647c1 | 0 | 1 |
| 1 | 0x15647c3 | 0x15647cb | 2 | 2 |
| 2 | 0x15647cd | 0x1564803 | 1 | 1 |
| 3 | 0x1564806 | 0x156480f | 2 | 2 |
| 4 | 0x1564811 | 0x1564812 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015647c0["thunk_FUN_015647c0"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> thunk_FUN_015647c0
    thunk_FUN_00402085_callee["thunk_FUN_00402085"]
    thunk_FUN_015647c0 -->|"call"| thunk_FUN_00402085_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00402085` | `—` | `0x725ba0` | `0x15647fe` | No | Yes | FUN_00402085 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a05d` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15647c0` | FUN_015647c0 | thunk_FUN_015647c0 | — | UNCONDITIONAL_JUMP | No | Yes |
