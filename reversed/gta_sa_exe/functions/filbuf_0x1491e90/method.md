# Function: `__filbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491e90` |
| **Signature** | `int __filbuf(FILE * _File)` |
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
 __filbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x1491e90\n0x1491e9a"]
    BB1["Block 1\n0x1491ea0\n0x1491ea2"]
    BB2["Block 2\n0x1491ea8\n0x1491eaa"]
    BB3["Block 3\n0x1491eb7\n0x1491ec1"]
    BB4["Block 4\n0x1491ecc\n0x1491ecf"]
    BB5["Block 5\n0x1491ec3\n0x1491eca"]
    BB6["Block 6\n0x1491ed1\n0x1491ee7"]
    BB7["Block 7\n0x1491ee9\n0x1491eec"]
    BB8["Block 8\n0x1491f58\n0x1491f65"]
    BB9["Block 9\n0x1491eee\n0x1491ef4"]
    BB10["Block 10\n0x1491ef6\n0x1491efd"]
    BB11["Block 11\n0x1491f13\n0x1491f13"]
    BB12["Block 12\n0x1491eff\n0x1491f11"]
    BB13["Block 13\n0x1491f18\n0x1491f22"]
    BB14["Block 14\n0x1491f24\n0x1491f2a"]
    BB15["Block 15\n0x1491f2d\n0x1491f34"]
    BB16["Block 16\n0x1491f36\n0x1491f3c"]
    BB17["Block 17\n0x1491f3e\n0x1491f41"]
    BB18["Block 18\n0x1491f43\n0x1491f43"]
    BB19["Block 19\n0x1491f4a\n0x1491f57"]
    BB20["Block 20\n0x1491eac\n0x1491eb2"]
    BB21["Block 21\n0x1491f69\n0x1491f6d"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1491e90 | 0x1491e9a | 0 | 2 |
| 1 | 0x1491ea0 | 0x1491ea2 | 1 | 2 |
| 2 | 0x1491ea8 | 0x1491eaa | 1 | 2 |
| 3 | 0x1491eb7 | 0x1491ec1 | 1 | 2 |
| 4 | 0x1491ecc | 0x1491ecf | 1 | 1 |
| 5 | 0x1491ec3 | 0x1491eca | 1 | 1 |
| 6 | 0x1491ed1 | 0x1491ee7 | 2 | 2 |
| 7 | 0x1491ee9 | 0x1491eec | 1 | 2 |
| 8 | 0x1491f58 | 0x1491f65 | 2 | 1 |
| 9 | 0x1491eee | 0x1491ef4 | 1 | 2 |
| 10 | 0x1491ef6 | 0x1491efd | 1 | 2 |
| 11 | 0x1491f13 | 0x1491f13 | 1 | 1 |
| 12 | 0x1491eff | 0x1491f11 | 1 | 1 |
| 13 | 0x1491f18 | 0x1491f22 | 2 | 2 |
| 14 | 0x1491f24 | 0x1491f2a | 1 | 1 |
| 15 | 0x1491f2d | 0x1491f34 | 3 | 2 |
| 16 | 0x1491f36 | 0x1491f3c | 1 | 2 |
| 17 | 0x1491f3e | 0x1491f41 | 1 | 2 |
| 18 | 0x1491f43 | 0x1491f43 | 1 | 1 |
| 19 | 0x1491f4a | 0x1491f57 | 4 | 0 |
| 20 | 0x1491eac | 0x1491eb2 | 1 | 1 |
| 21 | 0x1491f69 | 0x1491f6d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x149313c, 8) |
| global_write | addr: (unique, 0x1000009e, 4) |
| call_arg | callee: (ram, 0x1491f6e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __filbuf["__filbuf"]
    FUN_0148f661_caller["FUN_0148f661"]
    FUN_0148f661_caller --> __filbuf
    __getbuf_callee["__getbuf"]
    __filbuf -->|"call"| __getbuf_callee
    __read_callee["__read"]
    __filbuf -->|"call"| __read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148f661` | `—` | `0x148f661` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x149313c` | `0x1491ec4` | No | No |  |
| `__read` | `—` | `0x1491f6e` | `0x1491eda` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f70b` | FUN_0148f661 | — | UNCONDITIONAL_CALL | Yes | Yes |
