# Function: `FUN_0068cd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68cd10` |
| **Signature** | `undefined FUN_0068cd10(void)` |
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
    BB0["Block 0\n0x68cd10\n0x68cd41"]
    BB1["Block 1\n0x68cd5e\n0x68cd6f"]
    BB2["Block 2\n0x68cd43\n0x68cd5d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68cd10 | 0x68cd41 | 0 | 2 |
| 1 | 0x68cd5e | 0x68cd6f | 1 | 0 |
| 2 | 0x68cd43 | 0x68cd5d | 1 | 0 |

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
| call_arg | callee: (ram, 0x68b620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068cd10["FUN_0068cd10"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cd10 -->|"call"| FUN_0061a5a0_callee
    FUN_0068b620_callee["FUN_0068b620"]
    FUN_0068cd10 -->|"call"| FUN_0068b620_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cd2b` | No | No |  |
| `FUN_0068b620` | `—` | `0x68b620` | `0x68cd49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870988` | — | — | DATA | No | Yes |
