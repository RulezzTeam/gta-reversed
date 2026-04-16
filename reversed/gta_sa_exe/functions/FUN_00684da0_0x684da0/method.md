# Function: `FUN_00684da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684da0` |
| **Signature** | `undefined FUN_00684da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x684da0\n0x684dd2"]
    BB1["Block 1\n0x684e1a\n0x684e2c"]
    BB2["Block 2\n0x684dd4\n0x684e19"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684da0 | 0x684dd2 | 0 | 2 |
| 1 | 0x684e1a | 0x684e2c | 1 | 0 |
| 2 | 0x684dd4 | 0x684e19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x684210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00684da0["FUN_00684da0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684da0 -->|"call"| FUN_0061a5a0_callee
    FUN_00684210_callee["FUN_00684210"]
    FUN_00684da0 -->|"call"| FUN_00684210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684dbc` | No | No |  |
| `FUN_00684210` | `—` | `0x684210` | `0x684e04` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870790` | — | — | DATA | No | Yes |
