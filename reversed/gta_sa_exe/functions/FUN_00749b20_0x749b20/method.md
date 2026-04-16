# Function: `FUN_00749b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749b20` |
| **Signature** | `undefined FUN_00749b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x749b20\n0x749b31"]
    BB1["Block 1\n0x749b31\n0x749b31"]
    BB2["Block 2\n0x749b34\n0x749b3c"]
    BB3["Block 3\n0x749b3e\n0x749b50"]
    BB4["Block 4\n0x749b52\n0x749b52"]
    BB5["Block 5\n0x749b54\n0x749b58"]
    BB6["Block 6\n0x749b5b\n0x749b60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749b20 | 0x749b31 | 0 | 1 |
| 1 | 0x749b31 | 0x749b31 | 2 | 2 |
| 2 | 0x749b34 | 0x749b3c | 1 | 2 |
| 3 | 0x749b3e | 0x749b50 | 1 | 2 |
| 4 | 0x749b52 | 0x749b52 | 1 | 1 |
| 5 | 0x749b54 | 0x749b58 | 3 | 1 |
| 6 | 0x749b5b | 0x749b60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749b20["FUN_00749b20"]
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_00749b20
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_00749b20
    FUN_00534310_caller["FUN_00534310"]
    FUN_00534310_caller --> FUN_00749b20
    FUN_00723240_caller["FUN_00723240"]
    FUN_00723240_caller --> FUN_00749b20
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_00749b20
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00749b20 -->|"call"| FUN_007f0990_callee
    None_callee[""]
    FUN_00749b20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_00534310` | `—` | `0x534310` |
| `FUN_00723240` | `—` | `0x723240` |
| `FUN_00732f30` | `—` | `0x732f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x749b42` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x749b48` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53439c` | FUN_00534310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721520` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215a1` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7919` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f8fa` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723336` | FUN_00723240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733087` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733119` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
