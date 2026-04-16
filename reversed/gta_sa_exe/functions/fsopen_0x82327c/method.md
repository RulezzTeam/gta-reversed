# Function: `__fsopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82327c` |
| **Signature** | `FILE * __fsopen(char * _Filename, char * _Mode, int _ShFlag)` |
| **Return Type** | `FILE *` |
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
 __fsopen

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _Mode | char * | stack[8] |
| 2 | _ShFlag | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x82327c\n0x823292"]
    BB1["Block 1\n0x8232a3\n0x8232c5"]
    BB2["Block 2\n0x823294\n0x8232a1"]
    BB3["Block 3\n0x8232c8\n0x8232cd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82327c | 0x823292 | 0 | 2 |
| 1 | 0x8232a3 | 0x8232c5 | 1 | 1 |
| 2 | 0x823294 | 0x8232a1 | 1 | 1 |
| 3 | 0x8232c8 | 0x8232cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Filename` | param | 1 |
| `_Mode` | param | 1 |
| `_ShFlag` | param | 1 |
| `pFVar1` | local | 4 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _Mode | char * |
| parameter | _ShFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82b206, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b019, 8) |
| call_arg | callee: (ram, 0x8232ce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fsopen["__fsopen"]
    FUN_008232d8_caller["FUN_008232d8"]
    FUN_008232d8_caller --> __fsopen
    FUN_0082b206_callee["FUN_0082b206"]
    __fsopen -->|"call"| FUN_0082b206_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __fsopen -->|"call"| FUN_0082b181_callee
    __openfile_callee["__openfile"]
    __fsopen -->|"call"| __openfile_callee
    FUN_008232ce_callee["FUN_008232ce"]
    __fsopen -->|"call"| FUN_008232ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232d8` | `—` | `0x8232d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082b206` | `—` | `0x82b206` | `0x823288` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x823294` | No | No |  |
| `__openfile` | `—` | `0x82b019` | `0x8232b1` | No | No |  |
| `FUN_008232ce` | `—` | `0x8232ce` | `0x8232c0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8232e2` | FUN_008232d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
