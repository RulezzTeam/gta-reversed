# Function: `FUN_00673c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673c80` |
| **Signature** | `undefined FUN_00673c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673c80\n0x673cb6"]
    BB1["Block 1\n0x673cb8\n0x673cdf"]
    BB2["Block 2\n0x673ce1\n0x673cf1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673c80 | 0x673cb6 | 0 | 2 |
| 1 | 0x673cb8 | 0x673cdf | 1 | 1 |
| 2 | 0x673ce1 | 0x673cf1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e4f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00673c80["FUN_00673c80"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673c80 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156b180_callee["thunk_FUN_0156b180"]
    FUN_00673c80 -->|"call"| thunk_FUN_0156b180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673c9c` | No | No |  |
| `thunk_FUN_0156b180` | `—` | `0x48e4f0` | `0x673ccd` | No | Yes | FUN_0156b180 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87014c` | — | — | DATA | No | Yes |
