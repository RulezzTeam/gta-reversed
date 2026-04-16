# Function: `__fassign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826b40` |
| **Signature** | `void __fassign(int flag, char * argument, char * number)` |
| **Return Type** | `void` |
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
 __fassign

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | flag | int | stack[4] |
| 1 | argument | char * | stack[8] |
| 2 | number | char * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x826b40\n0x826b4c"]
    BB1["Block 1\n0x826b69\n0x826b7d"]
    BB2["Block 2\n0x826b4e\n0x826b68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826b40 | 0x826b4c | 0 | 2 |
| 1 | 0x826b69 | 0x826b7d | 1 | 0 |
| 2 | 0x826b4e | 0x826b68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `argument` | param | 3 |
| `flag` | param | 3 |
| `number` | param | 3 |
| `uStack_8` | local | 1 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | int |
| parameter | argument | char * |
| parameter | number | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832c21, 8) |
| global_write | addr: (unique, 0x1000003b, 4) |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x832ca8, 8) |
| global_write | addr: (unique, 0x10000037, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __fassign["__fassign"]
    FUN_00832c21_callee["FUN_00832c21"]
    __fassign -->|"call"| FUN_00832c21_callee
    FUN_00832ca8_callee["FUN_00832ca8"]
    __fassign -->|"call"| FUN_00832ca8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00832c21` | `—` | `0x832c21` | `0x826b52` | No | No |  |
| `FUN_00832ca8` | `—` | `0x832ca8` | `0x826b6d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821363` | FUN_0082134f | — | DATA | No | Yes |
