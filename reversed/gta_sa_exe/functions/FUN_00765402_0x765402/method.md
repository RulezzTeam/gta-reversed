# Function: `FUN_00765402`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765402` |
| **Signature** | `undefined FUN_00765402(void)` |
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
    BB0["Block 0\n0x765402\n0x765415"]
    BB1["Block 1\n0x765417\n0x765417"]
    BB2["Block 2\n0x765419\n0x76541e"]
    BB3["Block 3\n0x765420\n0x765420"]
    BB4["Block 4\n0x765422\n0x765447"]
    BB5["Block 5\n0x765449\n0x76547b"]
    BB6["Block 6\n0x76547d\n0x76548a"]
    BB7["Block 7\n0x76548c\n0x76548c"]
    BB8["Block 8\n0x765491\n0x765494"]
    BB9["Block 9\n0x765496\n0x76549f"]
    BB10["Block 10\n0x7654a4\n0x7654b5"]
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
| 0 | 0x765402 | 0x765415 | 0 | 2 |
| 1 | 0x765417 | 0x765417 | 1 | 1 |
| 2 | 0x765419 | 0x76541e | 2 | 2 |
| 3 | 0x765420 | 0x765420 | 1 | 1 |
| 4 | 0x765422 | 0x765447 | 2 | 2 |
| 5 | 0x765449 | 0x76547b | 1 | 2 |
| 6 | 0x76547d | 0x76548a | 1 | 2 |
| 7 | 0x76548c | 0x76548c | 1 | 1 |
| 8 | 0x765491 | 0x765494 | 4 | 2 |
| 9 | 0x765496 | 0x76549f | 1 | 1 |
| 10 | 0x7654a4 | 0x7654b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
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
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 * |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | int |
| parameter | param_9 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x24, 4) |
| call_arg | callee: (ram, 0x76b89b, 8) |
| call_arg | callee: (ram, 0x76df03, 8) |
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
    FUN_00765402["FUN_00765402"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_00765402 -->|"call"| FUN_0076b89b_callee
    FUN_0076df03_callee["FUN_0076df03"]
    FUN_00765402 -->|"call"| FUN_0076df03_callee
    FUN_00773022_callee["FUN_00773022"]
    FUN_00765402 -->|"call"| FUN_00773022_callee
    FUN_0077ee77_callee["FUN_0077ee77"]
    FUN_00765402 -->|"call"| FUN_0077ee77_callee
    FUN_0077303b_callee["FUN_0077303b"]
    FUN_00765402 -->|"call"| FUN_0077303b_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_00765402 -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_00765402 -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_00765402 -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x765428` | No | No |  |
| `FUN_0076df03` | `—` | `0x76df03` | `0x76543e` | No | No |  |
| `FUN_00773022` | `—` | `0x773022` | `0x76544c` | No | No |  |
| `FUN_0077ee77` | `—` | `0x77ee77` | `0x76546a` | No | No |  |
| `FUN_0077303b` | `—` | `0x77303b` | `0x765474` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x765483` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x76549f` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x7654aa` | No | No |  |
