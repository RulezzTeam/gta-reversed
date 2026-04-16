# Function: `__powhlp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164ba3` |
| **Signature** | `undefined __powhlp(void)` |
| **Return Type** | `undefined` |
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
 __powhlp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x1164ba3\n0x1164bbb"]
    BB1["Block 1\n0x1164bbd\n0x1164bbd"]
    BB2["Block 2\n0x1164bbf\n0x1164bcf"]
    BB3["Block 3\n0x1164c0f\n0x1164c12"]
    BB4["Block 4\n0x1164c14\n0x1164c17"]
    BB5["Block 5\n0x1164c19\n0x1164c27"]
    BB6["Block 6\n0x1164c29\n0x1164c2b"]
    BB7["Block 7\n0x1164c30\n0x1164c41"]
    BB8["Block 8\n0x1164bd1\n0x1164bd4"]
    BB9["Block 9\n0x1164c4e\n0x1164c51"]
    BB10["Block 10\n0x1164c92\n0x1164c95"]
    BB11["Block 11\n0x1164d00\n0x1164d04"]
    BB12["Block 12\n0x1164c97\n0x1164c9a"]
    BB13["Block 13\n0x1164d00\n0x1164d04"]
    BB14["Block 14\n0x1164c9c\n0x1164cbb"]
    BB15["Block 15\n0x1164cd2\n0x1164ce0"]
    BB16["Block 16\n0x1164cf9\n0x1164cf9"]
    BB17["Block 17\n0x1164ce2\n0x1164ce5"]
    BB18["Block 18\n0x1164cef\n0x1164cef"]
    BB19["Block 19\n0x1164cbd\n0x1164cc6"]
    BB20["Block 20\n0x1164cc8\n0x1164cc8"]
    BB21["Block 21\n0x1164c53\n0x1164c56"]
    BB22["Block 22\n0x1164d00\n0x1164d04"]
    BB23["Block 23\n0x1164c5c\n0x1164c6a"]
    BB24["Block 24\n0x1164c77\n0x1164c88"]
    BB25["Block 25\n0x1164c8e\n0x1164c90"]
    BB26["Block 26\n0x1164bd6\n0x1164be4"]
    BB27["Block 27\n0x1164bea\n0x1164bfb"]
    BB28["Block 28\n0x1164c01\n0x1164c0a"]
    BB29["Block 29\n0x1164c8a\n0x1164c8c"]
    BB30["Block 30\n0x1164cfe\n0x1164d04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164ba3 | 0x1164bbb | 0 | 2 |
| 1 | 0x1164bbd | 0x1164bbd | 1 | 1 |
| 2 | 0x1164bbf | 0x1164bcf | 2 | 2 |
| 3 | 0x1164c0f | 0x1164c12 | 1 | 2 |
| 4 | 0x1164c14 | 0x1164c17 | 1 | 2 |
| 5 | 0x1164c19 | 0x1164c27 | 1 | 2 |
| 6 | 0x1164c29 | 0x1164c2b | 1 | 1 |
| 7 | 0x1164c30 | 0x1164c41 | 1 | 2 |
| 8 | 0x1164bd1 | 0x1164bd4 | 1 | 2 |
| 9 | 0x1164c4e | 0x1164c51 | 3 | 2 |
| 10 | 0x1164c92 | 0x1164c95 | 1 | 2 |
| 11 | 0x1164d00 | 0x1164d04 | 1 | 0 |
| 12 | 0x1164c97 | 0x1164c9a | 1 | 2 |
| 13 | 0x1164d00 | 0x1164d04 | 1 | 0 |
| 14 | 0x1164c9c | 0x1164cbb | 1 | 2 |
| 15 | 0x1164cd2 | 0x1164ce0 | 1 | 2 |
| 16 | 0x1164cf9 | 0x1164cf9 | 1 | 1 |
| 17 | 0x1164ce2 | 0x1164ce5 | 1 | 2 |
| 18 | 0x1164cef | 0x1164cef | 1 | 1 |
| 19 | 0x1164cbd | 0x1164cc6 | 1 | 2 |
| 20 | 0x1164cc8 | 0x1164cc8 | 1 | 1 |
| 21 | 0x1164c53 | 0x1164c56 | 1 | 2 |
| 22 | 0x1164d00 | 0x1164d04 | 1 | 0 |
| 23 | 0x1164c5c | 0x1164c6a | 1 | 2 |
| 24 | 0x1164c77 | 0x1164c88 | 1 | 2 |
| 25 | 0x1164c8e | 0x1164c90 | 1 | 1 |
| 26 | 0x1164bd6 | 0x1164be4 | 1 | 2 |
| 27 | 0x1164bea | 0x1164bfb | 1 | 2 |
| 28 | 0x1164c01 | 0x1164c0a | 2 | 1 |
| 29 | 0x1164c8a | 0x1164c8c | 2 | 1 |
| 30 | 0x1164cfe | 0x1164d04 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 3 |
| `dVar2` | local | 11 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | double * |
| parameter | param_1 | int |
| parameter | param_3 | double |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1164b35, 8) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __powhlp["__powhlp"]
    __d_inttype_callee["__d_inttype"]
    __powhlp -->|"call"| __d_inttype_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__d_inttype` | `—` | `0x1164b35` | `0x1164ca4` | No | No |  |
