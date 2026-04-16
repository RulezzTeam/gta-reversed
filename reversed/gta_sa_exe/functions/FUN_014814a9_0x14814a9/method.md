# Function: `FUN_014814a9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14814a9` |
| **Signature** | `undefined FUN_014814a9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14814a9\n0x14814fa"]
    BB1["Block 1\n0x14814fc\n0x1481525"]
    BB2["Block 2\n0x1481540\n0x1481555"]
    BB3["Block 3\n0x1481527\n0x148153e"]
    BB4["Block 4\n0x148155c\n0x148155f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14814a9 | 0x14814fa | 0 | 2 |
| 1 | 0x14814fc | 0x1481525 | 1 | 2 |
| 2 | 0x1481540 | 0x1481555 | 1 | 1 |
| 3 | 0x1481527 | 0x148153e | 1 | 1 |
| 4 | 0x148155c | 0x148155f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `pcVar2` | local | 1 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1480c88, 8) |
| call_arg | callee: (register, 0x18, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (register, 0x18, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014814a9["FUN_014814a9"]
    FUN_01480c88_callee["FUN_01480c88"]
    FUN_014814a9 -->|"call"| FUN_01480c88_callee
    None_callee[""]
    FUN_014814a9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014814a9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014814a9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014814a9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014814a9 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01480c88` | `—` | `0x1480c88` | `0x14814b1` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x14814d0` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x14814f6` | Yes | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x1481505` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x148151f` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x148153a` | Yes | No |  |
