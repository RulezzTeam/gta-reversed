# Function: `FUN_0148bdfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bdfc` |
| **Signature** | `undefined FUN_0148bdfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x148bdfc\n0x148be44"]
    BB1["Block 1\n0x148be50\n0x148be77"]
    BB2["Block 2\n0x148be80\n0x148be96"]
    BB3["Block 3\n0x148bed1\n0x148bed1"]
    BB4["Block 4\n0x148be98\n0x148becf"]
    BB5["Block 5\n0x148bedb\n0x148bee8"]
    BB6["Block 6\n0x148be79\n0x148be7e"]
    BB7["Block 7\n0x148be46\n0x148be4b"]
    BB8["Block 8\n0x148beee\n0x148bef1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bdfc | 0x148be44 | 0 | 2 |
| 1 | 0x148be50 | 0x148be77 | 1 | 2 |
| 2 | 0x148be80 | 0x148be96 | 1 | 2 |
| 3 | 0x148bed1 | 0x148bed1 | 1 | 1 |
| 4 | 0x148be98 | 0x148becf | 1 | 1 |
| 5 | 0x148bedb | 0x148bee8 | 2 | 1 |
| 6 | 0x148be79 | 0x148be7e | 1 | 1 |
| 7 | 0x148be46 | 0x148be4b | 1 | 1 |
| 8 | 0x148beee | 0x148bef1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_120` | local | 7 |
| `iStack_124` | local | 13 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `uStack_110` | local | 7 |
| `uStack_114` | local | 7 |
| `uStack_118` | local | 7 |
| `uStack_11c` | local | 7 |
| `uStack_12c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1001118c, 4) |
| call_arg | callee: (ram, 0x1001118c, 4) |
| call_arg | callee: (ram, 0x148befc, 8) |
| call_arg | callee: (ram, 0x100111b0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bdfc["FUN_0148bdfc"]
    None_callee[""]
    FUN_0148bdfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bdfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bdfc --->|"indirect"| None_callee
    operator__callee["operator="]
    FUN_0148bdfc -->|"call"| operator__callee
    None_callee[""]
    FUN_0148bdfc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148be67` | Yes | No |  |
| `(ram, 0x1001118c, 4)` | `—` | `(ram, 0x1001118c, 4)` | `0x148be8d` | Yes | No |  |
| `(ram, 0x1001118c, 4)` | `—` | `(ram, 0x1001118c, 4)` | `0x148bead` | Yes | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x148befc` | `0x148bec0` | No | No |  |
| `(ram, 0x100111b0, 4)` | `—` | `(ram, 0x100111b0, 4)` | `0x148bee2` | Yes | No |  |
