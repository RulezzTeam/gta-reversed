# Function: `__set_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492efe` |
| **Signature** | `int __set_osfhnd(int param_1, intptr_t param_2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __set_osfhnd

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | typedef intptr_t int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x1492efe\n0x1492f0a"]
    BB1["Block 1\n0x1492f0c\n0x1492f26"]
    BB2["Block 2\n0x1492f28\n0x1492f34"]
    BB3["Block 3\n0x1492f36\n0x1492f39"]
    BB4["Block 4\n0x1492f4b\n0x1492f4c"]
    BB5["Block 5\n0x1492f3b\n0x1492f3c"]
    BB6["Block 6\n0x1492f46\n0x1492f49"]
    BB7["Block 7\n0x1492f3e\n0x1492f3f"]
    BB8["Block 8\n0x1492f41\n0x1492f44"]
    BB9["Block 9\n0x1492f4e\n0x1492f4e"]
    BB10["Block 10\n0x1492f54\n0x1492f74"]
    BB11["Block 11\n0x1492f5e\n0x1492f74"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492efe | 0x1492f0a | 0 | 2 |
| 1 | 0x1492f0c | 0x1492f26 | 1 | 2 |
| 2 | 0x1492f28 | 0x1492f34 | 1 | 2 |
| 3 | 0x1492f36 | 0x1492f39 | 1 | 2 |
| 4 | 0x1492f4b | 0x1492f4c | 1 | 1 |
| 5 | 0x1492f3b | 0x1492f3c | 1 | 2 |
| 6 | 0x1492f46 | 0x1492f49 | 1 | 1 |
| 7 | 0x1492f3e | 0x1492f3f | 1 | 2 |
| 8 | 0x1492f41 | 0x1492f44 | 1 | 1 |
| 9 | 0x1492f4e | 0x1492f4e | 3 | 1 |
| 10 | 0x1492f54 | 0x1492f74 | 3 | 0 |
| 11 | 0x1492f5e | 0x1492f74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | typedef intptr_t int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110c0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __set_osfhnd["__set_osfhnd"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __set_osfhnd
    None_callee[""]
    __set_osfhnd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x1493180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110c0, 4)` | `—` | `(ram, 0x100110c0, 4)` | `0x1492f4e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149338f` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
