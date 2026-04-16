# Function: `FUN_014a958c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a958c` |
| **Signature** | `undefined FUN_014a958c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14a958c\n0x14a95b7"]
    BB1["Block 1\n0x14a95bd\n0x14a95df"]
    BB2["Block 2\n0x14a95e3\n0x14a95e7"]
    BB3["Block 3\n0x14a95e9\n0x14a95ed"]
    BB4["Block 4\n0x14a95f8\n0x14a95f8"]
    BB5["Block 5\n0x14a95ef\n0x14a95f6"]
    BB6["Block 6\n0x14a95ff\n0x14a9602"]
    BB7["Block 7\n0x14a9605\n0x14a960f"]
    BB8["Block 8\n0x14a95b9\n0x14a95bb"]
    BB9["Block 9\n0x14a9612\n0x14a9615"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a958c | 0x14a95b7 | 0 | 2 |
| 1 | 0x14a95bd | 0x14a95df | 1 | 2 |
| 2 | 0x14a95e3 | 0x14a95e7 | 1 | 2 |
| 3 | 0x14a95e9 | 0x14a95ed | 1 | 2 |
| 4 | 0x14a95f8 | 0x14a95f8 | 2 | 1 |
| 5 | 0x14a95ef | 0x14a95f6 | 1 | 1 |
| 6 | 0x14a95ff | 0x14a9602 | 2 | 1 |
| 7 | 0x14a9605 | 0x14a960f | 2 | 1 |
| 8 | 0x14a95b9 | 0x14a95bb | 1 | 1 |
| 9 | 0x14a9612 | 0x14a9615 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uStack_14` | local | 5 |
| `uStack_18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3824548d, 4) |
| call_arg | callee: (const, 0xf6e0df14, 4) |
| call_arg | callee: (const, 0xc4831824, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a958c["FUN_014a958c"]
    None_callee[""]
    FUN_014a958c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a958c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a958c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a958c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3824548d, 4)` | `—` | `(const, 0x3824548d, 4)` | `0x14a95aa` | Yes | No |  |
| `(const, 0xf6e0df14, 4)` | `—` | `(const, 0xf6e0df14, 4)` | `0x14a95c6` | Yes | No |  |
| `(const, 0xc4831824, 4)` | `—` | `(const, 0xc4831824, 4)` | `0x14a95d7` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a9609` | Yes | No |  |
