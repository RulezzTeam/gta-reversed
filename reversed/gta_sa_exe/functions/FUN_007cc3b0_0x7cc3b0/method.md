# Function: `FUN_007cc3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc3b0` |
| **Signature** | `undefined FUN_007cc3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc3b0\n0x7cc3e6"]
    BB1["Block 1\n0x7cc3ed\n0x7cc3ff"]
    BB2["Block 2\n0x7cc415\n0x7cc425"]
    BB3["Block 3\n0x7cc401\n0x7cc414"]
    BB4["Block 4\n0x7cc3e8\n0x7cc3ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc3b0 | 0x7cc3e6 | 0 | 2 |
| 1 | 0x7cc3ed | 0x7cc3ff | 1 | 2 |
| 2 | 0x7cc415 | 0x7cc425 | 1 | 0 |
| 3 | 0x7cc401 | 0x7cc414 | 1 | 0 |
| 4 | 0x7cc3e8 | 0x7cc3ec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cd4f0, 8) |
| call_arg | callee: (ram, 0x7cd520, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7cd5a0, 8) |
| call_arg | callee: (ram, 0x7cbd80, 8) |
| call_arg | callee: (ram, 0x7cd590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc3b0["FUN_007cc3b0"]
    FUN_007cd4f0_callee["FUN_007cd4f0"]
    FUN_007cc3b0 -->|"call"| FUN_007cd4f0_callee
    FUN_007cd520_callee["FUN_007cd520"]
    FUN_007cc3b0 -->|"call"| FUN_007cd520_callee
    FUN_007cd5a0_callee["FUN_007cd5a0"]
    FUN_007cc3b0 -->|"call"| FUN_007cd5a0_callee
    FUN_007cbd80_callee["FUN_007cbd80"]
    FUN_007cc3b0 -->|"call"| FUN_007cbd80_callee
    FUN_007cd590_callee["FUN_007cd590"]
    FUN_007cc3b0 -->|"call"| FUN_007cd590_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cd4f0` | `—` | `0x7cd4f0` | `0x7cc3cf` | No | No |  |
| `FUN_007cd520` | `—` | `0x7cd520` | `0x7cc3d8` | No | No |  |
| `FUN_007cd5a0` | `—` | `0x7cd5a0` | `0x7cc3ef` | No | No |  |
| `FUN_007cbd80` | `—` | `0x7cbd80` | `0x7cc3f5` | No | No |  |
| `FUN_007cd590` | `—` | `0x7cd590` | `0x7cc406` | No | No |  |
