# Function: `__fassign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161575` |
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
    BB0["Block 0\n0x1161575\n0x1161581"]
    BB1["Block 1\n0x116159e\n0x11615b2"]
    BB2["Block 2\n0x1161583\n0x116159d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161575 | 0x1161581 | 0 | 2 |
| 1 | 0x116159e | 0x11615b2 | 1 | 0 |
| 2 | 0x1161583 | 0x116159d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Stack_c` | local | 1 |
| `argument` | param | 3 |
| `flag` | param | 3 |
| `number` | param | 3 |
| `uStack_8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | char * |
| parameter | number | char * |
| parameter | flag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116441e, 8) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x116445b, 8) |
| global_write | addr: (unique, 0x10000051, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __fassign["__fassign"]
    __input_caller["__input"]
    __input_caller --> __fassign
    FID_conflict___atodbl_callee["FID_conflict:__atodbl"]
    __fassign -->|"call"| FID_conflict___atodbl_callee
    FID_conflict___atodbl_callee["FID_conflict:__atodbl"]
    __fassign -->|"call"| FID_conflict___atodbl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__atodbl` | `—` | `0x116441e` | `0x1161587` | No | No |  |
| `FID_conflict:__atodbl` | `—` | `0x116445b` | `0x11615a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ac7a2` | __input | — | COMPUTED_CALL | Yes | Yes |
| `0x14cb0f8` | — | — | DATA | No | Yes |
