# Function: `FUN_00537290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537290` |
| **Signature** | `undefined FUN_00537290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x537290\n0x5372c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537290 | 0x5372c0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00537290["FUN_00537290"]
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_00537290 -->|"call"| FUN_00749e60_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_00537290 -->|"call"| FUN_0074bf20_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_00537290 -->|"call"| FUN_0074a490_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749e60` | `—` | `0x749e60` | `0x537297` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5372a9` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x5372b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537345` | FUN_005372d0 | — | DATA | No | Yes |
