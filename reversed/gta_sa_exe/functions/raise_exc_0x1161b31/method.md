# Function: `__raise_exc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161b31` |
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
    BB0["Block 0\n0x1161b31\n0x1161b54"]
    BB1["Block 1\n0x1161b56\n0x1161b5c"]
    BB2["Block 2\n0x1161b63\n0x1161b66"]
    BB3["Block 3\n0x1161b68\n0x1161b6f"]
    BB4["Block 4\n0x1161b76\n0x1161b78"]
    BB5["Block 5\n0x1161b7a\n0x1161b81"]
    BB6["Block 6\n0x1161b88\n0x1161b8b"]
    BB7["Block 7\n0x1161b8d\n0x1161b94"]
    BB8["Block 8\n0x1161b9b\n0x1161b9e"]
    BB9["Block 9\n0x1161ba0\n0x1161ba7"]
    BB10["Block 10\n0x1161bae\n0x1161c16"]
    BB11["Block 11\n0x1161c18\n0x1161c1b"]
    BB12["Block 12\n0x1161c1f\n0x1161c21"]
    BB13["Block 13\n0x1161c23\n0x1161c26"]
    BB14["Block 14\n0x1161c2a\n0x1161c2c"]
    BB15["Block 15\n0x1161c2e\n0x1161c31"]
    BB16["Block 16\n0x1161c35\n0x1161c37"]
    BB17["Block 17\n0x1161c39\n0x1161c3c"]
    BB18["Block 18\n0x1161c3f\n0x1161c41"]
    BB19["Block 19\n0x1161c43\n0x1161c46"]
    BB20["Block 20\n0x1161c49\n0x1161c52"]
    BB21["Block 21\n0x1161c88\n0x1161c8b"]
    BB22["Block 22\n0x1161c54\n0x1161c59"]
    BB23["Block 23\n0x1161c7a\n0x1161c82"]
    BB24["Block 24\n0x1161c5b\n0x1161c60"]
    BB25["Block 25\n0x1161c6e\n0x1161c78"]
    BB26["Block 26\n0x1161c84\n0x1161c86"]
    BB27["Block 27\n0x1161c62\n0x1161c64"]
    BB28["Block 28\n0x1161c66\n0x1161c6c"]
    BB29["Block 29\n0x1161c8e\n0x1161c97"]
    BB30["Block 30\n0x1161cb9\n0x1161cc1"]
    BB31["Block 31\n0x1161c99\n0x1161c9e"]
    BB32["Block 32\n0x1161cac\n0x1161cb7"]
    BB33["Block 33\n0x1161cc4\n0x1161cc4"]
    BB34["Block 34\n0x1161ca0\n0x1161ca2"]
    BB35["Block 35\n0x1161ca4\n0x1161caa"]
    BB36["Block 36\n0x1161cc6\n0x1161d33"]
    BB37["Block 37\n0x1161d35\n0x1161d35"]
    BB38["Block 38\n0x1161d38\n0x1161d3c"]
    BB39["Block 39\n0x1161d3e\n0x1161d3e"]
    BB40["Block 40\n0x1161d41\n0x1161d45"]
    BB41["Block 41\n0x1161d47\n0x1161d47"]
    BB42["Block 42\n0x1161d4a\n0x1161d4e"]
    BB43["Block 43\n0x1161d50\n0x1161d50"]
    BB44["Block 44\n0x1161d53\n0x1161d56"]
    BB45["Block 45\n0x1161d58\n0x1161d58"]
    BB46["Block 46\n0x1161d5b\n0x1161d68"]
    BB47["Block 47\n0x1161d9b\n0x1161d9b"]
    BB48["Block 48\n0x1161d6a\n0x1161d6b"]
    BB49["Block 49\n0x1161d89\n0x1161d91"]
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
| 0 | 0x1161b31 | 0x1161b54 | 0 | 2 |
| 1 | 0x1161b56 | 0x1161b5c | 1 | 1 |
| 2 | 0x1161b63 | 0x1161b66 | 2 | 2 |
| 3 | 0x1161b68 | 0x1161b6f | 1 | 1 |
| 4 | 0x1161b76 | 0x1161b78 | 2 | 2 |
| 5 | 0x1161b7a | 0x1161b81 | 1 | 1 |
| 6 | 0x1161b88 | 0x1161b8b | 2 | 2 |
| 7 | 0x1161b8d | 0x1161b94 | 1 | 1 |
| 8 | 0x1161b9b | 0x1161b9e | 2 | 2 |
| 9 | 0x1161ba0 | 0x1161ba7 | 1 | 1 |
| 10 | 0x1161bae | 0x1161c16 | 2 | 2 |
| 11 | 0x1161c18 | 0x1161c1b | 1 | 1 |
| 12 | 0x1161c1f | 0x1161c21 | 2 | 2 |
| 13 | 0x1161c23 | 0x1161c26 | 1 | 1 |
| 14 | 0x1161c2a | 0x1161c2c | 2 | 2 |
| 15 | 0x1161c2e | 0x1161c31 | 1 | 1 |
| 16 | 0x1161c35 | 0x1161c37 | 2 | 2 |
| 17 | 0x1161c39 | 0x1161c3c | 1 | 1 |
| 18 | 0x1161c3f | 0x1161c41 | 2 | 2 |
| 19 | 0x1161c43 | 0x1161c46 | 1 | 1 |
| 20 | 0x1161c49 | 0x1161c52 | 2 | 2 |
| 21 | 0x1161c88 | 0x1161c8b | 1 | 1 |
| 22 | 0x1161c54 | 0x1161c59 | 1 | 2 |
| 23 | 0x1161c7a | 0x1161c82 | 1 | 1 |
| 24 | 0x1161c5b | 0x1161c60 | 1 | 2 |
| 25 | 0x1161c6e | 0x1161c78 | 1 | 1 |
| 26 | 0x1161c84 | 0x1161c86 | 2 | 1 |
| 27 | 0x1161c62 | 0x1161c64 | 1 | 2 |
| 28 | 0x1161c66 | 0x1161c6c | 1 | 1 |
| 29 | 0x1161c8e | 0x1161c97 | 4 | 2 |
| 30 | 0x1161cb9 | 0x1161cc1 | 1 | 1 |
| 31 | 0x1161c99 | 0x1161c9e | 1 | 2 |
| 32 | 0x1161cac | 0x1161cb7 | 1 | 1 |
| 33 | 0x1161cc4 | 0x1161cc4 | 2 | 1 |
| 34 | 0x1161ca0 | 0x1161ca2 | 1 | 2 |
| 35 | 0x1161ca4 | 0x1161caa | 1 | 1 |
| 36 | 0x1161cc6 | 0x1161d33 | 3 | 2 |
| 37 | 0x1161d35 | 0x1161d35 | 1 | 1 |
| 38 | 0x1161d38 | 0x1161d3c | 2 | 2 |
| 39 | 0x1161d3e | 0x1161d3e | 1 | 1 |
| 40 | 0x1161d41 | 0x1161d45 | 2 | 2 |
| 41 | 0x1161d47 | 0x1161d47 | 1 | 1 |
| 42 | 0x1161d4a | 0x1161d4e | 2 | 2 |
| 43 | 0x1161d50 | 0x1161d50 | 1 | 1 |
| 44 | 0x1161d53 | 0x1161d56 | 2 | 2 |
| 45 | 0x1161d58 | 0x1161d58 | 1 | 1 |
| 46 | 0x1161d5b | 0x1161d68 | 2 | 2 |
| 47 | 0x1161d9b | 0x1161d9b | 1 | 1 |
| 48 | 0x1161d6a | 0x1161d6b | 1 | 2 |
| 49 | 0x1161d89 | 0x1161d91 | 1 | 1 |
| 50 | 0x1161d6d | 0x1161d6e | 1 | 2 |
| 51 | 0x1161d79 | 0x1161d87 | 1 | 1 |
| 52 | 0x1161d97 | 0x1161d99 | 2 | 1 |
| 53 | 0x1161d70 | 0x1161d71 | 1 | 2 |
| 54 | 0x1161d73 | 0x1161d77 | 1 | 1 |
| 55 | 0x1161d9d | 0x1161da8 | 4 | 2 |
| 56 | 0x1161dc0 | 0x1161dc4 | 1 | 1 |
| 57 | 0x1161daa | 0x1161dab | 1 | 2 |
| 58 | 0x1161db4 | 0x1161dbe | 1 | 1 |
| 59 | 0x1161dca | 0x1161dca | 2 | 1 |
| 60 | 0x1161dad | 0x1161dae | 1 | 2 |
| 61 | 0x1161db0 | 0x1161db2 | 1 | 1 |
| 62 | 0x1161dcc | 0x1161dd5 | 3 | 0 |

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
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |
| parameter | param_6 | undefined8 * |
| parameter | param_5 | undefined8 * |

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
| call_arg | callee: (ram, 0x1162338, 8) |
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
| global_write | addr: (unique, 0x10000169, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    __raise_exc["__raise_exc"]
    __87except_caller["__87except"]
    __87except_caller --> __raise_exc
    __except1_caller["__except1"]
    __except1_caller --> __raise_exc
    __statfp_callee["__statfp"]
    __raise_exc -->|"call"| __statfp_callee
    __clrfp_callee["__clrfp"]
    __raise_exc -->|"call"| __clrfp_callee
    None_callee[""]
    __raise_exc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__87except` | `—` | `0x11647b1` |
| `__except1` | `—` | `0x116213f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__statfp` | `—` | `0x1162338` | `0x1161c0f` | No | No |  |
| `__clrfp` | `—` | `0x1162343` | `0x1161d17` | No | No |  |
| `(ram, 0x15577ce, 4)` | `—` | `(ram, 0x15577ce, 4)` | `0x1161d26` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116485d` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162189` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
