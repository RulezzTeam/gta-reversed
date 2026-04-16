# Function: `FUN_0113f250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f250` |
| **Signature** | `undefined FUN_0113f250(void)` |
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
    BB0["Block 0\n0x113f250\n0x113f32e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f250 | 0x113f32e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 6 |
| `puStack_c` | local | 6 |
| `pvStack_10` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f610, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f250["FUN_0113f250"]
    FUN_0113f0b0_caller["FUN_0113f0b0"]
    FUN_0113f0b0_caller --> FUN_0113f250
    FUN_0113f610_callee["FUN_0113f610"]
    FUN_0113f250 -->|"call"| FUN_0113f610_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f250 -->|"call"| FUN_0113f1c0_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_0113f250 -->|"call"| FUN_01244380_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f250 -->|"call"| FUN_0113f420_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_0113f250 -->|"call"| FUN_01244380_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f0b0` | `—` | `0x113f0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f610` | `—` | `0x113f610` | `0x113f27a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f294` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x113f2ad` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f2bf` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x113f2d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f0cc` | FUN_0113f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
