# Function: `FUN_007654b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7654b8` |
| **Signature** | `undefined FUN_007654b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7654b8\n0x7654cb"]
    BB1["Block 1\n0x7654cd\n0x7654cd"]
    BB2["Block 2\n0x7654cf\n0x7654d4"]
    BB3["Block 3\n0x7654d6\n0x7654d6"]
    BB4["Block 4\n0x7654d8\n0x7654ff"]
    BB5["Block 5\n0x765501\n0x765533"]
    BB6["Block 6\n0x765535\n0x765542"]
    BB7["Block 7\n0x765544\n0x765544"]
    BB8["Block 8\n0x765549\n0x76554c"]
    BB9["Block 9\n0x76554e\n0x765557"]
    BB10["Block 10\n0x76555c\n0x76556d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7654b8 | 0x7654cb | 0 | 2 |
| 1 | 0x7654cd | 0x7654cd | 1 | 1 |
| 2 | 0x7654cf | 0x7654d4 | 2 | 2 |
| 3 | 0x7654d6 | 0x7654d6 | 1 | 1 |
| 4 | 0x7654d8 | 0x7654ff | 2 | 2 |
| 5 | 0x765501 | 0x765533 | 1 | 2 |
| 6 | 0x765535 | 0x765542 | 1 | 2 |
| 7 | 0x765544 | 0x765544 | 1 | 1 |
| 8 | 0x765549 | 0x76554c | 4 | 2 |
| 9 | 0x76554e | 0x765557 | 1 | 1 |
| 10 | 0x76555c | 0x76556d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_9 | int |
| parameter | param_10 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x76b89b, 8) |
| call_arg | callee: (ram, 0x76df6c, 8) |
| call_arg | callee: (ram, 0x773022, 8) |
| call_arg | callee: (ram, 0x77ee77, 8) |
| call_arg | callee: (ram, 0x77303b, 8) |
| call_arg | callee: (ram, 0x76e664, 8) |
| call_arg | callee: (ram, 0x76e5fb, 8) |
| call_arg | callee: (ram, 0x76b940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007654b8["FUN_007654b8"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_007654b8 -->|"call"| FUN_0076b89b_callee
    FUN_0076df6c_callee["FUN_0076df6c"]
    FUN_007654b8 -->|"call"| FUN_0076df6c_callee
    FUN_00773022_callee["FUN_00773022"]
    FUN_007654b8 -->|"call"| FUN_00773022_callee
    FUN_0077ee77_callee["FUN_0077ee77"]
    FUN_007654b8 -->|"call"| FUN_0077ee77_callee
    FUN_0077303b_callee["FUN_0077303b"]
    FUN_007654b8 -->|"call"| FUN_0077303b_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_007654b8 -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_007654b8 -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_007654b8 -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x7654de` | No | No |  |
| `FUN_0076df6c` | `—` | `0x76df6c` | `0x7654f6` | No | No |  |
| `FUN_00773022` | `—` | `0x773022` | `0x765504` | No | No |  |
| `FUN_0077ee77` | `—` | `0x77ee77` | `0x765522` | No | No |  |
| `FUN_0077303b` | `—` | `0x77303b` | `0x76552c` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x76553b` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x765557` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x765562` | No | No |  |
