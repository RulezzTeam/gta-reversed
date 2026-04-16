# Function: `FUN_0059d100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d100` |
| **Signature** | `undefined FUN_0059d100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59d100\n0x59d123"]
    BB1["Block 1\n0x59d125\n0x59d143"]
    BB2["Block 2\n0x59d145\n0x59d157"]
    BB3["Block 3\n0x59d15d\n0x59d167"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d100 | 0x59d123 | 0 | 2 |
| 1 | 0x59d125 | 0x59d143 | 1 | 2 |
| 2 | 0x59d145 | 0x59d157 | 1 | 0 |
| 3 | 0x59d15d | 0x59d167 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059d100["FUN_0059d100"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_0059d100
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_0059d100 -->|"call"| FUN_0074cd70_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_0059d100 -->|"call"| FUN_0074cda0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x59d113` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x59d139` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8e4` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |
