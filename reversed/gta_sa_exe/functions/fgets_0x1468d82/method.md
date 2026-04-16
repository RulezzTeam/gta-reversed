# Function: `_fgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468d82` |
| **Signature** | `char * _fgets(char * _Buf, int _MaxCount, FILE * _File)` |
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
 _fgets

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf | char * | stack[4] |
| 1 | _MaxCount | int | stack[8] |
| 2 | _File | FILE * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1468d82\n0x1468d90"]
    BB1["Block 1\n0x1468d96\n0x1468d9a"]
    BB2["Block 2\n0x1468d9f\n0x1468da2"]
    BB3["Block 3\n0x1468dae\n0x1468db4"]
    BB4["Block 4\n0x1468da4\n0x1468dac"]
    BB5["Block 5\n0x1468db5\n0x1468db8"]
    BB6["Block 6\n0x1468dd0\n0x1468dd3"]
    BB7["Block 7\n0x1468dcc\n0x1468dd7"]
    BB8["Block 8\n0x1468dba\n0x1468dbf"]
    BB9["Block 9\n0x1468dc1\n0x1468dc4"]
    BB10["Block 10\n0x1468dc6\n0x1468dc6"]
    BB11["Block 11\n0x1468d92\n0x1468d94"]
    BB12["Block 12\n0x1468dcc\n0x1468dcf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468d82 | 0x1468d90 | 0 | 2 |
| 1 | 0x1468d96 | 0x1468d9a | 1 | 2 |
| 2 | 0x1468d9f | 0x1468da2 | 2 | 2 |
| 3 | 0x1468dae | 0x1468db4 | 1 | 1 |
| 4 | 0x1468da4 | 0x1468dac | 1 | 1 |
| 5 | 0x1468db5 | 0x1468db8 | 2 | 2 |
| 6 | 0x1468dd0 | 0x1468dd3 | 1 | 2 |
| 7 | 0x1468dcc | 0x1468dd7 | 1 | 0 |
| 8 | 0x1468dba | 0x1468dbf | 1 | 2 |
| 9 | 0x1468dc1 | 0x1468dc4 | 1 | 2 |
| 10 | 0x1468dc6 | 0x1468dc6 | 4 | 1 |
| 11 | 0x1468d92 | 0x1468d94 | 1 | 1 |
| 12 | 0x1468dcc | 0x1468dcf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 3 |
| `_File` | param | 1 |
| `_MaxCount` | param | 4 |
| `pcVar3` | local | 5 |
| `piVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf | char * |
| parameter | _MaxCount | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| call_arg | callee: (ram, 0x146b07d, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fgets["_fgets"]
    FUN_0145974c_caller["FUN_0145974c"]
    FUN_0145974c_caller --> _fgets
    __filbuf_callee["__filbuf"]
    _fgets -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145974c` | `—` | `0x145974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__filbuf` | `—` | `0x146b07d` | `0x1468daf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14597aa` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
