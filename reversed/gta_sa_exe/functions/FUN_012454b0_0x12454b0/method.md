# Function: `FUN_012454b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12454b0` |
| **Signature** | `undefined FUN_012454b0(void)` |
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
    BB0["Block 0\n0x12454b0\n0x1245610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12454b0 | 0x1245610 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 11 |
| `puStack_c` | local | 10 |
| `puVar2` | local | 2 |
| `pvStack_10` | local | 10 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 7 |
| `uStack_28` | local | 5 |
| `uStack_8` | local | 12 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245620, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x1245720, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012454b0["FUN_012454b0"]
    FUN_01243da0_caller["FUN_01243da0"]
    FUN_01243da0_caller --> FUN_012454b0
    FUN_01245620_callee["FUN_01245620"]
    FUN_012454b0 -->|"call"| FUN_01245620_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012454b0 -->|"call"| FUN_0113f1c0_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_012454b0 -->|"call"| FUN_01244380_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012454b0 -->|"call"| FUN_0113f420_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_012454b0 -->|"call"| FUN_01244380_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_012454b0 -->|"call"| FUN_0113f660_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_012454b0 -->|"call"| FUN_01244380_callee
    FUN_01245720_callee["FUN_01245720"]
    FUN_012454b0 -->|"call"| FUN_01245720_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012454b0 -->|"call"| FUN_012446f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243da0` | `—` | `0x1243da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245620` | `—` | `0x1245620` | `0x12454dd` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12454fe` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x1245517` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245530` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x1245549` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245562` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x124557b` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12455e3` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12455f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243daa` | FUN_01243da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
