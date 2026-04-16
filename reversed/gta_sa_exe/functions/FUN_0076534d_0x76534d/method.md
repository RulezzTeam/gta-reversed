# Function: `FUN_0076534d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76534d` |
| **Signature** | `undefined FUN_0076534d(void)` |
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
    BB0["Block 0\n0x76534d\n0x765360"]
    BB1["Block 1\n0x765362\n0x765362"]
    BB2["Block 2\n0x765364\n0x765369"]
    BB3["Block 3\n0x76536b\n0x76536b"]
    BB4["Block 4\n0x76536d\n0x765391"]
    BB5["Block 5\n0x765393\n0x7653c5"]
    BB6["Block 6\n0x7653c7\n0x7653d4"]
    BB7["Block 7\n0x7653d6\n0x7653d6"]
    BB8["Block 8\n0x7653db\n0x7653de"]
    BB9["Block 9\n0x7653e0\n0x7653e9"]
    BB10["Block 10\n0x7653ee\n0x7653ff"]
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
| 0 | 0x76534d | 0x765360 | 0 | 2 |
| 1 | 0x765362 | 0x765362 | 1 | 1 |
| 2 | 0x765364 | 0x765369 | 2 | 2 |
| 3 | 0x76536b | 0x76536b | 1 | 1 |
| 4 | 0x76536d | 0x765391 | 2 | 2 |
| 5 | 0x765393 | 0x7653c5 | 1 | 2 |
| 6 | 0x7653c7 | 0x7653d4 | 1 | 2 |
| 7 | 0x7653d6 | 0x7653d6 | 1 | 1 |
| 8 | 0x7653db | 0x7653de | 4 | 2 |
| 9 | 0x7653e0 | 0x7653e9 | 1 | 1 |
| 10 | 0x7653ee | 0x7653ff | 2 | 0 |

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
    FUN_0076534d["FUN_0076534d"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_0076534d -->|"call"| FUN_0076b89b_callee
    FUN_0076df03_callee["FUN_0076df03"]
    FUN_0076534d -->|"call"| FUN_0076df03_callee
    FUN_00773022_callee["FUN_00773022"]
    FUN_0076534d -->|"call"| FUN_00773022_callee
    FUN_0077ee77_callee["FUN_0077ee77"]
    FUN_0076534d -->|"call"| FUN_0077ee77_callee
    FUN_0077303b_callee["FUN_0077303b"]
    FUN_0076534d -->|"call"| FUN_0077303b_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_0076534d -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_0076534d -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_0076534d -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x765373` | No | No |  |
| `FUN_0076df03` | `—` | `0x76df03` | `0x765388` | No | No |  |
| `FUN_00773022` | `—` | `0x773022` | `0x765396` | No | No |  |
| `FUN_0077ee77` | `—` | `0x77ee77` | `0x7653b4` | No | No |  |
| `FUN_0077303b` | `—` | `0x77303b` | `0x7653be` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x7653cd` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x7653e9` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x7653f4` | No | No |  |
