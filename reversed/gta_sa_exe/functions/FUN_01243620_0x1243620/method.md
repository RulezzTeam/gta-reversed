# Function: `FUN_01243620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243620` |
| **Signature** | `undefined FUN_01243620(void)` |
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
    BB0["Block 0\n0x1243620\n0x12436fe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243620 | 0x12436fe | 0 | 0 |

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
| call_arg | callee: (ram, 0xe3d320, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1244380, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243620["FUN_01243620"]
    FUN_01242d30_caller["FUN_01242d30"]
    FUN_01242d30_caller --> FUN_01243620
    FUN_00e3d320_callee["FUN_00e3d320"]
    FUN_01243620 -->|"call"| FUN_00e3d320_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243620 -->|"call"| FUN_0113f1c0_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_01243620 -->|"call"| FUN_01244380_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243620 -->|"call"| FUN_0113f420_callee
    FUN_01244380_callee["FUN_01244380"]
    FUN_01243620 -->|"call"| FUN_01244380_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242d30` | `—` | `0x1242d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d320` | `—` | `0xe3d320` | `0x124364a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243664` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x124367d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124368f` | No | No |  |
| `FUN_01244380` | `—` | `0x1244380` | `0x12436a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242d4c` | FUN_01242d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
