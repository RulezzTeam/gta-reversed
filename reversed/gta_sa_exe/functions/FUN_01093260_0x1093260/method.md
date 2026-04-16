# Function: `FUN_01093260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093260` |
| **Signature** | `undefined FUN_01093260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1093260\n0x1093270"]
    BB1["Block 1\n0x1093279\n0x1093294"]
    BB2["Block 2\n0x109329d\n0x10932a4"]
    BB3["Block 3\n0x10932bd\n0x10932c3"]
    BB4["Block 4\n0x10932e8\n0x10932e8"]
    BB5["Block 5\n0x10932a6\n0x10932e6"]
    BB6["Block 6\n0x1093296\n0x109329b"]
    BB7["Block 7\n0x1093272\n0x1093277"]
    BB8["Block 8\n0x10932ea\n0x10932ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093260 | 0x1093270 | 0 | 2 |
| 1 | 0x1093279 | 0x1093294 | 1 | 2 |
| 2 | 0x109329d | 0x10932a4 | 1 | 1 |
| 3 | 0x10932bd | 0x10932c3 | 2 | 2 |
| 4 | 0x10932e8 | 0x10932e8 | 1 | 1 |
| 5 | 0x10932a6 | 0x10932e6 | 1 | 1 |
| 6 | 0x1093296 | 0x109329b | 1 | 1 |
| 7 | 0x1093272 | 0x1093277 | 1 | 1 |
| 8 | 0x10932ea | 0x10932ed | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093260["FUN_01093260"]
    None_callee[""]
    FUN_01093260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093260 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1093287` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10932b4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10932e3` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154a78c` | — | — | DATA | No | Yes |
| `0x153d2d0` | — | — | DATA | No | Yes |
| `0x153d304` | — | — | DATA | No | Yes |
