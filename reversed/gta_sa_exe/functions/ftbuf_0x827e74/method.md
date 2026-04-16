# Function: `__ftbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827e74` |
| **Signature** | `void __ftbuf(int _Flag, FILE * _File)` |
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
 __ftbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Flag | int | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x827e74\n0x827e79"]
    BB1["Block 1\n0x827e7b\n0x827e84"]
    BB2["Block 2\n0x827e86\n0x827e9b"]
    BB3["Block 3\n0x827e9d\n0x827e9d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827e74 | 0x827e79 | 0 | 2 |
| 1 | 0x827e7b | 0x827e84 | 1 | 2 |
| 2 | 0x827e86 | 0x827e9b | 1 | 1 |
| 3 | 0x827e9d | 0x827e9d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Flag` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Flag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823d26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000002e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ftbuf["__ftbuf"]
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> __ftbuf
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __ftbuf
    __flush_callee["__flush"]
    __ftbuf -->|"call"| __flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` |
| `_fwprintf` | `—` | `0x823a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x823d26` | `0x827e87` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8219be` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a6a` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8262fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
