# Function: `__itoa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472fad` |
| **Signature** | `char * __itoa(int _Value, char * _Dest, int _Radix)` |
| **Return Type** | `char *` |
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
 __itoa

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | int | stack[4] |
| 1 | _Dest | char * | stack[8] |
| 2 | _Radix | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1472fad\n0x1472fb7"]
    BB1["Block 1\n0x1472fb9\n0x1472fbb"]
    BB2["Block 2\n0x1472fc3\n0x1472fc5"]
    BB3["Block 3\n0x1472fbd\n0x1472fc1"]
    BB4["Block 4\n0x1472fc8\n0x1472fd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472fad | 0x1472fb7 | 0 | 2 |
| 1 | 0x1472fb9 | 0x1472fbb | 1 | 2 |
| 2 | 0x1472fc3 | 0x1472fc5 | 2 | 1 |
| 3 | 0x1472fbd | 0x1472fc1 | 1 | 1 |
| 4 | 0x1472fc8 | 0x1472fd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 1 |
| `_Radix` | param | 3 |
| `_Value` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Radix | int |
| parameter | _Value | int |
| parameter | _Dest | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1472f6f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __itoa["__itoa"]
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> __itoa
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> __itoa
    xtoa_callee["xtoa"]
    __itoa -->|"call"| xtoa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `xtoa` | `—` | `0x1472f6f` | `0x1472fcb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146417b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467115` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
