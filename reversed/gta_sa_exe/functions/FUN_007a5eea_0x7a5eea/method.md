# Function: `FUN_007a5eea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5eea` |
| **Signature** | `undefined FUN_007a5eea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5eea\n0x7a5efe"]
    BB1["Block 1\n0x7a5f00\n0x7a5f0d"]
    BB2["Block 2\n0x7a5f18\n0x7a5f24"]
    BB3["Block 3\n0x7a5f26\n0x7a5f26"]
    BB4["Block 4\n0x7a5f2d\n0x7a5f30"]
    BB5["Block 5\n0x7a5f32\n0x7a5f42"]
    BB6["Block 6\n0x7a5f62\n0x7a5f62"]
    BB7["Block 7\n0x7a5f44\n0x7a5f45"]
    BB8["Block 8\n0x7a5f5b\n0x7a5f60"]
    BB9["Block 9\n0x7a5f47\n0x7a5f48"]
    BB10["Block 10\n0x7a5f54\n0x7a5f59"]
    BB11["Block 11\n0x7a5f4a\n0x7a5f4b"]
    BB12["Block 12\n0x7a5f4d\n0x7a5f52"]
    BB13["Block 13\n0x7a5f67\n0x7a5f6a"]
    BB14["Block 14\n0x7a5f6c\n0x7a5f88"]
    BB15["Block 15\n0x7a5f8b\n0x7a5f92"]
    BB16["Block 16\n0x7a5f0f\n0x7a5f16"]
    BB17["Block 17\n0x7a5f94\n0x7a5f99"]
    BB18["Block 18\n0x7a5f9b\n0x7a5fa8"]
    BB19["Block 19\n0x7a5faa\n0x7a5fb6"]
    BB20["Block 20\n0x7a5fb8\n0x7a5fbc"]
    BB21["Block 21\n0x7a5fbe\n0x7a5fc2"]
    BB22["Block 22\n0x7a5fc4\n0x7a5fc8"]
    BB23["Block 23\n0x7a5fca\n0x7a5fca"]
    BB24["Block 24\n0x7a5fcd\n0x7a5fcd"]
    BB25["Block 25\n0x7a5fcf\n0x7a5fcf"]
    BB26["Block 26\n0x7a5fd3\n0x7a5fd7"]
    BB27["Block 27\n0x7a5fd9\n0x7a5fe1"]
    BB28["Block 28\n0x7a5fe3\n0x7a5fe6"]
    BB29["Block 29\n0x7a5fe8\n0x7a6005"]
    BB30["Block 30\n0x7a6007\n0x7a6015"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB5
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5eea | 0x7a5efe | 0 | 2 |
| 1 | 0x7a5f00 | 0x7a5f0d | 1 | 2 |
| 2 | 0x7a5f18 | 0x7a5f24 | 2 | 2 |
| 3 | 0x7a5f26 | 0x7a5f26 | 1 | 1 |
| 4 | 0x7a5f2d | 0x7a5f30 | 2 | 2 |
| 5 | 0x7a5f32 | 0x7a5f42 | 2 | 2 |
| 6 | 0x7a5f62 | 0x7a5f62 | 1 | 1 |
| 7 | 0x7a5f44 | 0x7a5f45 | 1 | 2 |
| 8 | 0x7a5f5b | 0x7a5f60 | 1 | 1 |
| 9 | 0x7a5f47 | 0x7a5f48 | 1 | 2 |
| 10 | 0x7a5f54 | 0x7a5f59 | 1 | 1 |
| 11 | 0x7a5f4a | 0x7a5f4b | 1 | 2 |
| 12 | 0x7a5f4d | 0x7a5f52 | 1 | 1 |
| 13 | 0x7a5f67 | 0x7a5f6a | 5 | 2 |
| 14 | 0x7a5f6c | 0x7a5f88 | 1 | 1 |
| 15 | 0x7a5f8b | 0x7a5f92 | 2 | 2 |
| 16 | 0x7a5f0f | 0x7a5f16 | 1 | 1 |
| 17 | 0x7a5f94 | 0x7a5f99 | 3 | 2 |
| 18 | 0x7a5f9b | 0x7a5fa8 | 2 | 2 |
| 19 | 0x7a5faa | 0x7a5fb6 | 1 | 2 |
| 20 | 0x7a5fb8 | 0x7a5fbc | 1 | 2 |
| 21 | 0x7a5fbe | 0x7a5fc2 | 1 | 2 |
| 22 | 0x7a5fc4 | 0x7a5fc8 | 2 | 2 |
| 23 | 0x7a5fca | 0x7a5fca | 4 | 1 |
| 24 | 0x7a5fcd | 0x7a5fcd | 2 | 2 |
| 25 | 0x7a5fcf | 0x7a5fcf | 1 | 1 |
| 26 | 0x7a5fd3 | 0x7a5fd7 | 2 | 2 |
| 27 | 0x7a5fd9 | 0x7a5fe1 | 1 | 2 |
| 28 | 0x7a5fe3 | 0x7a5fe6 | 1 | 2 |
| 29 | 0x7a5fe8 | 0x7a6005 | 2 | 2 |
| 30 | 0x7a6007 | 0x7a6015 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 2 |
| `uStack_8` | local | 9 |
| `uVar3` | local | 6 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_2 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a5eea["FUN_007a5eea"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a5eea -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a5f80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816d8` | — | — | DATA | No | Yes |
