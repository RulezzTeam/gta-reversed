# Function: `FUN_00784cb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784cb1` |
| **Signature** | `undefined FUN_00784cb1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x784cb1\n0x784cc0"]
    BB1["Block 1\n0x784d51\n0x784d56"]
    BB2["Block 2\n0x784d5c\n0x784d68"]
    BB3["Block 3\n0x784d6e\n0x784d72"]
    BB4["Block 4\n0x784d78\n0x784d89"]
    BB5["Block 5\n0x784d8b\n0x784d95"]
    BB6["Block 6\n0x784d97\n0x784d9a"]
    BB7["Block 7\n0x784d9d\n0x784dbb"]
    BB8["Block 8\n0x784dbd\n0x784dbd"]
    BB9["Block 9\n0x784dc1\n0x784dcf"]
    BB10["Block 10\n0x784dd1\n0x784dd1"]
    BB11["Block 11\n0x784dd5\n0x784de3"]
    BB12["Block 12\n0x784de5\n0x784de5"]
    BB13["Block 13\n0x784de9\n0x784df9"]
    BB14["Block 14\n0x784dfb\n0x784dfb"]
    BB15["Block 15\n0x784dff\n0x784e0e"]
    BB16["Block 16\n0x784cc6\n0x784cc8"]
    BB17["Block 17\n0x784cd1\n0x784cd1"]
    BB18["Block 18\n0x784cca\n0x784ccf"]
    BB19["Block 19\n0x784cd8\n0x784cec"]
    BB20["Block 20\n0x784d04\n0x784d13"]
    BB21["Block 21\n0x784d15\n0x784d15"]
    BB22["Block 22\n0x784d17\n0x784d19"]
    BB23["Block 23\n0x784d1c\n0x784d1c"]
    BB24["Block 24\n0x784d1e\n0x784d33"]
    BB25["Block 25\n0x784d35\n0x784d35"]
    BB26["Block 26\n0x784d37\n0x784d39"]
    BB27["Block 27\n0x784d3c\n0x784d3c"]
    BB28["Block 28\n0x784d3e\n0x784d41"]
    BB29["Block 29\n0x784d3c\n0x784d3c"]
    BB30["Block 30\n0x784d35\n0x784d35"]
    BB31["Block 31\n0x784d1c\n0x784d1c"]
    BB32["Block 32\n0x784d15\n0x784d15"]
    BB33["Block 33\n0x784cee\n0x784cf3"]
    BB34["Block 34\n0x784cf5\n0x784cf7"]
    BB35["Block 35\n0x784cfc\n0x784cff"]
    BB36["Block 36\n0x784e11\n0x784e14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB36
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB32
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784cb1 | 0x784cc0 | 0 | 2 |
| 1 | 0x784d51 | 0x784d56 | 1 | 2 |
| 2 | 0x784d5c | 0x784d68 | 1 | 2 |
| 3 | 0x784d6e | 0x784d72 | 1 | 2 |
| 4 | 0x784d78 | 0x784d89 | 1 | 2 |
| 5 | 0x784d8b | 0x784d95 | 1 | 2 |
| 6 | 0x784d97 | 0x784d9a | 2 | 1 |
| 7 | 0x784d9d | 0x784dbb | 2 | 2 |
| 8 | 0x784dbd | 0x784dbd | 1 | 1 |
| 9 | 0x784dc1 | 0x784dcf | 2 | 2 |
| 10 | 0x784dd1 | 0x784dd1 | 1 | 1 |
| 11 | 0x784dd5 | 0x784de3 | 2 | 2 |
| 12 | 0x784de5 | 0x784de5 | 1 | 1 |
| 13 | 0x784de9 | 0x784df9 | 2 | 2 |
| 14 | 0x784dfb | 0x784dfb | 1 | 1 |
| 15 | 0x784dff | 0x784e0e | 5 | 1 |
| 16 | 0x784cc6 | 0x784cc8 | 1 | 2 |
| 17 | 0x784cd1 | 0x784cd1 | 1 | 1 |
| 18 | 0x784cca | 0x784ccf | 1 | 1 |
| 19 | 0x784cd8 | 0x784cec | 2 | 2 |
| 20 | 0x784d04 | 0x784d13 | 1 | 1 |
| 21 | 0x784d15 | 0x784d15 | 2 | 2 |
| 22 | 0x784d17 | 0x784d19 | 1 | 1 |
| 23 | 0x784d1c | 0x784d1c | 2 | 2 |
| 24 | 0x784d1e | 0x784d33 | 1 | 1 |
| 25 | 0x784d35 | 0x784d35 | 2 | 2 |
| 26 | 0x784d37 | 0x784d39 | 1 | 1 |
| 27 | 0x784d3c | 0x784d3c | 2 | 2 |
| 28 | 0x784d3e | 0x784d41 | 1 | 0 |
| 29 | 0x784d3c | 0x784d3c | 1 | 1 |
| 30 | 0x784d35 | 0x784d35 | 1 | 1 |
| 31 | 0x784d1c | 0x784d1c | 1 | 1 |
| 32 | 0x784d15 | 0x784d15 | 1 | 1 |
| 33 | 0x784cee | 0x784cf3 | 1 | 2 |
| 34 | 0x784cf5 | 0x784cf7 | 1 | 1 |
| 35 | 0x784cfc | 0x784cff | 2 | 1 |
| 36 | 0x784e11 | 0x784e14 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar2` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x784bb5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000224, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000020c, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784cb1["FUN_00784cb1"]
    FUN_00784f26_caller["FUN_00784f26"]
    FUN_00784f26_caller --> FUN_00784cb1
    operator_new_callee["operator_new"]
    FUN_00784cb1 -->|"call"| operator_new_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_00784cb1 -->|"call"| FUN_00784bb5_callee
    _free_callee["_free"]
    FUN_00784cb1 -->|"call"| _free_callee
    __ftol_callee["__ftol"]
    FUN_00784cb1 -->|"call"| __ftol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784cdf` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x784cf7` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784d41` | No | Yes | _free |
| `__ftol` | `—` | `0x824f34` | `0x784da0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f78` | FUN_00784f26 | — | UNCONDITIONAL_CALL | Yes | Yes |
