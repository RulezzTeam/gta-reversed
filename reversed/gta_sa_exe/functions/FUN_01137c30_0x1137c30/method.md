# Function: `FUN_01137c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137c30` |
| **Signature** | `undefined FUN_01137c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1137c30\n0x1137c4e"]
    BB1["Block 1\n0x1137c50\n0x1137c86"]
    BB2["Block 2\n0x1137c88\n0x1137cc7"]
    BB3["Block 3\n0x1137c8c\n0x1137caf"]
    BB4["Block 4\n0x1137cb1\n0x1137cb5"]
    BB5["Block 5\n0x1137cb7\n0x1137cbb"]
    BB6["Block 6\n0x1137cc4\n0x1137cc7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137c30 | 0x1137c4e | 0 | 2 |
| 1 | 0x1137c50 | 0x1137c86 | 1 | 2 |
| 2 | 0x1137c88 | 0x1137cc7 | 1 | 0 |
| 3 | 0x1137c8c | 0x1137caf | 2 | 2 |
| 4 | 0x1137cb1 | 0x1137cb5 | 1 | 2 |
| 5 | 0x1137cb7 | 0x1137cbb | 1 | 1 |
| 6 | 0x1137cc4 | 0x1137cc7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 6 |
| `iStack_8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138b70, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x1137b00, 8) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01137c30["FUN_01137c30"]
    FUN_01138b70_callee["FUN_01138b70"]
    FUN_01137c30 -->|"call"| FUN_01138b70_callee
    _sprintf_callee["_sprintf"]
    FUN_01137c30 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01137c30 --->|"indirect"| None_callee
    FUN_01137b00_callee["FUN_01137b00"]
    FUN_01137c30 -->|"call"| FUN_01137b00_callee
    None_callee[""]
    FUN_01137c30 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138b70` | `—` | `0x1138b70` | `0x1137c38` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1137c5e` | No | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1137c79` | Yes | No |  |
| `FUN_01137b00` | `—` | `0x1137b00` | `0x1137ca0` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1137cbb` | Yes | No |  |
