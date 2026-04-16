# Function: `__cfltcvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826e61` |
| **Signature** | `errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)` |
| **Return Type** | `typedef errno_t int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __cfltcvt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | arg | double * | stack[4] |
| 1 | buffer | char * | stack[8] |
| 2 | sizeInBytes | typedef size_t uint | stack[12] |
| 3 | format | int | stack[16] |
| 4 | precision | int | stack[20] |
| 5 | caps | int | stack[24] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x826e61\n0x826e68"]
    BB1["Block 1\n0x826e6a\n0x826e6e"]
    BB2["Block 2\n0x826e9c\n0x826ea8"]
    BB3["Block 3\n0x826e70\n0x826e74"]
    BB4["Block 4\n0x826e89\n0x826e9a"]
    BB5["Block 5\n0x826ead\n0x826eb1"]
    BB6["Block 6\n0x826e76\n0x826e88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826e61 | 0x826e68 | 0 | 2 |
| 1 | 0x826e6a | 0x826e6e | 1 | 2 |
| 2 | 0x826e9c | 0x826ea8 | 2 | 1 |
| 3 | 0x826e70 | 0x826e74 | 1 | 2 |
| 4 | 0x826e89 | 0x826e9a | 1 | 1 |
| 5 | 0x826ead | 0x826eb1 | 2 | 0 |
| 6 | 0x826e76 | 0x826e88 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `arg` | param | 1 |
| `buffer` | param | 1 |
| `caps` | param | 1 |
| `eVar1` | local | 4 |
| `format` | param | 1 |
| `precision` | param | 1 |
| `sizeInBytes` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arg | double * |
| parameter | buffer | char * |
| parameter | sizeInBytes | typedef size_t uint |
| parameter | format | int |
| parameter | precision | int |
| parameter | caps | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826d59, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x826dc1, 8) |
| call_arg | callee: (ram, 0x826c49, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __cfltcvt["__cfltcvt"]
    FUN_00826d59_callee["FUN_00826d59"]
    __cfltcvt -->|"call"| FUN_00826d59_callee
    FUN_00826dc1_callee["FUN_00826dc1"]
    __cfltcvt -->|"call"| FUN_00826dc1_callee
    FUN_00826c49_callee["FUN_00826c49"]
    __cfltcvt -->|"call"| FUN_00826c49_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00826d59` | `—` | `0x826d59` | `0x826e7f` | No | No |  |
| `FUN_00826dc1` | `—` | `0x826dc1` | `0x826e95` | No | No |  |
| `FUN_00826c49` | `—` | `0x826c49` | `0x826ea8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82134f` | FUN_0082134f | — | DATA | No | Yes |
