# Function: `FUN_00446400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446400` |
| **Signature** | `undefined FUN_00446400(void)` |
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
    BB0["Block 0\n0x446400\n0x4464a2"]
    BB1["Block 1\n0x4464ab\n0x4464b7"]
    BB2["Block 2\n0x4464a4\n0x4464aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446400 | 0x4464a2 | 0 | 2 |
| 1 | 0x4464ab | 0x4464b7 | 1 | 0 |
| 2 | 0x4464a4 | 0x4464aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x445c30, 8) |
| call_arg | callee: (ram, 0x445e20, 8) |
| call_arg | callee: (ram, 0x444040, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| call_arg | callee: (ram, 0x444530, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x572440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00446400["FUN_00446400"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00446400
    thunk_FUN_015609c0_callee["thunk_FUN_015609c0"]
    FUN_00446400 -->|"call"| thunk_FUN_015609c0_callee
    FUN_00445e20_callee["FUN_00445e20"]
    FUN_00446400 -->|"call"| FUN_00445e20_callee
    FUN_00444040_callee["FUN_00444040"]
    FUN_00446400 -->|"call"| FUN_00444040_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446400 -->|"call"| FUN_006a0050_callee
    FUN_0069f0b0_callee["FUN_0069f0b0"]
    FUN_00446400 -->|"call"| FUN_0069f0b0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446400 -->|"call"| FUN_006a0050_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_00446400 -->|"call"| FUN_0069dd50_callee
    thunk_FUN_01568e00_callee["thunk_FUN_01568e00"]
    FUN_00446400 -->|"call"| thunk_FUN_01568e00_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00446400 -->|"call"| FUN_0055c180_callee
    FUN_00572440_callee["FUN_00572440"]
    FUN_00446400 -->|"call"| FUN_00572440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446404` | No | Yes | FUN_015609c0 |
| `FUN_00445e20` | `—` | `0x445e20` | `0x44640c` | No | No |  |
| `FUN_00444040` | `—` | `0x444040` | `0x446411` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446433` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446439` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446459` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x44645f` | No | No |  |
| `thunk_FUN_01568e00` | `—` | `0x444530` | `0x446470` | No | Yes | FUN_01568e00 |
| `FUN_0055c180` | `—` | `0x55c180` | `0x44647c` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x446483` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44690b` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
