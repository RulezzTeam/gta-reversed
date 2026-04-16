# Function: `__raise_exc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e073` |
| **Signature** | `undefined __raise_exc(void)` |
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
 __raise_exc

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x82e073\n0x82e096"]
    BB1["Block 1\n0x82e098\n0x82e09e"]
    BB2["Block 2\n0x82e0a5\n0x82e0a8"]
    BB3["Block 3\n0x82e0aa\n0x82e0b1"]
    BB4["Block 4\n0x82e0b8\n0x82e0ba"]
    BB5["Block 5\n0x82e0bc\n0x82e0c3"]
    BB6["Block 6\n0x82e0ca\n0x82e0cd"]
    BB7["Block 7\n0x82e0cf\n0x82e0d6"]
    BB8["Block 8\n0x82e0dd\n0x82e0e0"]
    BB9["Block 9\n0x82e0e2\n0x82e0e9"]
    BB10["Block 10\n0x82e0f0\n0x82e158"]
    BB11["Block 11\n0x82e15a\n0x82e15d"]
    BB12["Block 12\n0x82e161\n0x82e163"]
    BB13["Block 13\n0x82e165\n0x82e168"]
    BB14["Block 14\n0x82e16c\n0x82e16e"]
    BB15["Block 15\n0x82e170\n0x82e173"]
    BB16["Block 16\n0x82e177\n0x82e179"]
    BB17["Block 17\n0x82e17b\n0x82e17e"]
    BB18["Block 18\n0x82e181\n0x82e183"]
    BB19["Block 19\n0x82e185\n0x82e188"]
    BB20["Block 20\n0x82e18b\n0x82e194"]
    BB21["Block 21\n0x82e1ca\n0x82e1cd"]
    BB22["Block 22\n0x82e196\n0x82e19b"]
    BB23["Block 23\n0x82e1bc\n0x82e1c4"]
    BB24["Block 24\n0x82e19d\n0x82e1a2"]
    BB25["Block 25\n0x82e1b0\n0x82e1ba"]
    BB26["Block 26\n0x82e1c6\n0x82e1c8"]
    BB27["Block 27\n0x82e1a4\n0x82e1a6"]
    BB28["Block 28\n0x82e1a8\n0x82e1ae"]
    BB29["Block 29\n0x82e1d0\n0x82e1d9"]
    BB30["Block 30\n0x82e1fb\n0x82e203"]
    BB31["Block 31\n0x82e1db\n0x82e1e0"]
    BB32["Block 32\n0x82e1ee\n0x82e1f9"]
    BB33["Block 33\n0x82e206\n0x82e206"]
    BB34["Block 34\n0x82e1e2\n0x82e1e4"]
    BB35["Block 35\n0x82e1e6\n0x82e1ec"]
    BB36["Block 36\n0x82e208\n0x82e275"]
    BB37["Block 37\n0x82e277\n0x82e277"]
    BB38["Block 38\n0x82e27a\n0x82e27e"]
    BB39["Block 39\n0x82e280\n0x82e280"]
    BB40["Block 40\n0x82e283\n0x82e287"]
    BB41["Block 41\n0x82e289\n0x82e289"]
    BB42["Block 42\n0x82e28c\n0x82e290"]
    BB43["Block 43\n0x82e292\n0x82e292"]
    BB44["Block 44\n0x82e295\n0x82e298"]
    BB45["Block 45\n0x82e29a\n0x82e29a"]
    BB46["Block 46\n0x82e29d\n0x82e2aa"]
    BB47["Block 47\n0x82e2dd\n0x82e2dd"]
    BB48["Block 48\n0x82e2ac\n0x82e2ad"]
    BB49["Block 49\n0x82e2cb\n0x82e2d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e073 | 0x82e096 | 0 | 2 |
| 1 | 0x82e098 | 0x82e09e | 1 | 1 |
| 2 | 0x82e0a5 | 0x82e0a8 | 2 | 2 |
| 3 | 0x82e0aa | 0x82e0b1 | 1 | 1 |
| 4 | 0x82e0b8 | 0x82e0ba | 2 | 2 |
| 5 | 0x82e0bc | 0x82e0c3 | 1 | 1 |
| 6 | 0x82e0ca | 0x82e0cd | 2 | 2 |
| 7 | 0x82e0cf | 0x82e0d6 | 1 | 1 |
| 8 | 0x82e0dd | 0x82e0e0 | 2 | 2 |
| 9 | 0x82e0e2 | 0x82e0e9 | 1 | 1 |
| 10 | 0x82e0f0 | 0x82e158 | 2 | 2 |
| 11 | 0x82e15a | 0x82e15d | 1 | 1 |
| 12 | 0x82e161 | 0x82e163 | 2 | 2 |
| 13 | 0x82e165 | 0x82e168 | 1 | 1 |
| 14 | 0x82e16c | 0x82e16e | 2 | 2 |
| 15 | 0x82e170 | 0x82e173 | 1 | 1 |
| 16 | 0x82e177 | 0x82e179 | 2 | 2 |
| 17 | 0x82e17b | 0x82e17e | 1 | 1 |
| 18 | 0x82e181 | 0x82e183 | 2 | 2 |
| 19 | 0x82e185 | 0x82e188 | 1 | 1 |
| 20 | 0x82e18b | 0x82e194 | 2 | 2 |
| 21 | 0x82e1ca | 0x82e1cd | 1 | 1 |
| 22 | 0x82e196 | 0x82e19b | 1 | 2 |
| 23 | 0x82e1bc | 0x82e1c4 | 1 | 1 |
| 24 | 0x82e19d | 0x82e1a2 | 1 | 2 |
| 25 | 0x82e1b0 | 0x82e1ba | 1 | 1 |
| 26 | 0x82e1c6 | 0x82e1c8 | 2 | 1 |
| 27 | 0x82e1a4 | 0x82e1a6 | 1 | 2 |
| 28 | 0x82e1a8 | 0x82e1ae | 1 | 1 |
| 29 | 0x82e1d0 | 0x82e1d9 | 4 | 2 |
| 30 | 0x82e1fb | 0x82e203 | 1 | 1 |
| 31 | 0x82e1db | 0x82e1e0 | 1 | 2 |
| 32 | 0x82e1ee | 0x82e1f9 | 1 | 1 |
| 33 | 0x82e206 | 0x82e206 | 2 | 1 |
| 34 | 0x82e1e2 | 0x82e1e4 | 1 | 2 |
| 35 | 0x82e1e6 | 0x82e1ec | 1 | 1 |
| 36 | 0x82e208 | 0x82e275 | 3 | 2 |
| 37 | 0x82e277 | 0x82e277 | 1 | 1 |
| 38 | 0x82e27a | 0x82e27e | 2 | 2 |
| 39 | 0x82e280 | 0x82e280 | 1 | 1 |
| 40 | 0x82e283 | 0x82e287 | 2 | 2 |
| 41 | 0x82e289 | 0x82e289 | 1 | 1 |
| 42 | 0x82e28c | 0x82e290 | 2 | 2 |
| 43 | 0x82e292 | 0x82e292 | 1 | 1 |
| 44 | 0x82e295 | 0x82e298 | 2 | 2 |
| 45 | 0x82e29a | 0x82e29a | 1 | 1 |
| 46 | 0x82e29d | 0x82e2aa | 2 | 2 |
| 47 | 0x82e2dd | 0x82e2dd | 1 | 1 |
| 48 | 0x82e2ac | 0x82e2ad | 1 | 2 |
| 49 | 0x82e2cb | 0x82e2d3 | 1 | 1 |
| 50 | 0x82e2af | 0x82e2b0 | 1 | 2 |
| 51 | 0x82e2bb | 0x82e2c9 | 1 | 1 |
| 52 | 0x82e2d9 | 0x82e2db | 2 | 1 |
| 53 | 0x82e2b2 | 0x82e2b3 | 1 | 2 |
| 54 | 0x82e2b5 | 0x82e2b9 | 1 | 1 |
| 55 | 0x82e2df | 0x82e2ea | 4 | 2 |
| 56 | 0x82e302 | 0x82e306 | 1 | 1 |
| 57 | 0x82e2ec | 0x82e2ed | 1 | 2 |
| 58 | 0x82e2f6 | 0x82e300 | 1 | 1 |
| 59 | 0x82e30c | 0x82e30c | 2 | 1 |
| 60 | 0x82e2ef | 0x82e2f0 | 1 | 2 |
| 61 | 0x82e2f2 | 0x82e2f4 | 1 | 1 |
| 62 | 0x82e30e | 0x82e317 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 14 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar4` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined8 * |
| parameter | param_5 | undefined8 * |
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82e88c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000189, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    __raise_exc["__raise_exc"]
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> __raise_exc
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> __raise_exc
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> __raise_exc
    FUN_0082e88c_callee["FUN_0082e88c"]
    __raise_exc -->|"call"| FUN_0082e88c_callee
    FUN_0082e899_callee["FUN_0082e899"]
    __raise_exc -->|"call"| FUN_0082e899_callee
    None_callee[""]
    __raise_exc -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `FUN_0083365f` | `—` | `0x83365f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082e88c` | `—` | `0x82e88c` | `0x82e151` | No | No |  |
| `FUN_0082e899` | `—` | `0x82e899` | `0x82e259` | No | No |  |
| `0x858214` | `—` | `0x858214` | `0x82e268` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e74c` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83370e` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e81a` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
