# Function: `FUN_0063d920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d920` |
| **Signature** | `undefined FUN_0063d920(void)` |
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
    BB0["Block 0\n0x63d920\n0x63d951"]
    BB1["Block 1\n0x63d96e\n0x63d97f"]
    BB2["Block 2\n0x63d953\n0x63d96d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d920 | 0x63d951 | 0 | 2 |
| 1 | 0x63d96e | 0x63d97f | 1 | 0 |
| 2 | 0x63d953 | 0x63d96d | 1 | 0 |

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
| call_arg | callee: (ram, 0x63b5e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d920["FUN_0063d920"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063d920 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b5e0_callee["FUN_0063b5e0"]
    FUN_0063d920 -->|"call"| FUN_0063b5e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63d93b` | No | No |  |
| `FUN_0063b5e0` | `—` | `0x63b5e0` | `0x63d959` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7d4` | — | — | DATA | No | Yes |
