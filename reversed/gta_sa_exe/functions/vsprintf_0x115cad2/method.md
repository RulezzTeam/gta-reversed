# Function: `_vsprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cad2` |
| **Signature** | `int _vsprintf(char * _Dest, char * _Format, va_list _Args)` |
| **Return Type** | `int` |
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
 _vsprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Format | char * | stack[8] |
| 2 | _Args | typedef va_list char * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x115cad2\n0x115cb07"]
    BB1["Block 1\n0x115cb09\n0x115cb0c"]
    BB2["Block 2\n0x115cb16\n0x115cb22"]
    BB3["Block 3\n0x115cb0e\n0x115cb14"]
    BB4["Block 4\n0x115cb23\n0x115cb28"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cad2 | 0x115cb07 | 0 | 2 |
| 1 | 0x115cb09 | 0x115cb0c | 1 | 2 |
| 2 | 0x115cb16 | 0x115cb22 | 1 | 1 |
| 3 | 0x115cb0e | 0x115cb14 | 1 | 1 |
| 4 | 0x115cb23 | 0x115cb28 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `_Args` | param | 1 |
| `_Dest` | param | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Format | char * |
| parameter | _Args | typedef va_list char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115de75, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x115dcd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _vsprintf["_vsprintf"]
    FUN_00cc3450_caller["FUN_00cc3450"]
    FUN_00cc3450_caller --> _vsprintf
    __output_callee["__output"]
    _vsprintf -->|"call"| __output_callee
    __flsbuf_callee["__flsbuf"]
    _vsprintf -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3450` | `—` | `0xcc3450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__output` | `—` | `0x115de75` | `0x115cafb` | No | No |  |
| `__flsbuf` | `—` | `0x115dcd1` | `0x115cb1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc34ac` | FUN_00cc3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
