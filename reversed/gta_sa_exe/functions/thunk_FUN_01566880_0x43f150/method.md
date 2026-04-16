# Function: `thunk_FUN_01566880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f150` |
| **Signature** | `undefined thunk_FUN_01566880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566880` @ `0x1566880` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43f150\n0x1566888"]
    BB1["Block 1\n0x1566888\n0x1566888"]
    BB2["Block 2\n0x1566890\n0x15668a0"]
    BB3["Block 3\n0x15668a3\n0x15668a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f150 | 0x1566888 | 0 | 1 |
| 1 | 0x1566888 | 0x1566888 | 2 | 2 |
| 2 | 0x1566890 | 0x15668a0 | 1 | 1 |
| 3 | 0x15668a3 | 0x15668a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43ea00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566880["thunk_FUN_01566880"]
    FUN_0056e400_caller["FUN_0056e400"]
    FUN_0056e400_caller --> thunk_FUN_01566880
    FUN_00571f20_caller["FUN_00571f20"]
    FUN_00571f20_caller --> thunk_FUN_01566880
    FUN_00571d90_caller["FUN_00571d90"]
    FUN_00571d90_caller --> thunk_FUN_01566880
    FUN_0043ea00_callee["FUN_0043ea00"]
    thunk_FUN_01566880 -->|"call"| FUN_0043ea00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e400` | `—` | `0x56e400` |
| `FUN_00571f20` | `—` | `0x571f20` |
| `FUN_00571d90` | `—` | `0x571d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x1566899` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e426` | FUN_0056e400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571f97` | FUN_00571f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e04` | FUN_00571d90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566880` | FUN_01566880 | thunk_FUN_01566880 | — | UNCONDITIONAL_JUMP | No | Yes |
